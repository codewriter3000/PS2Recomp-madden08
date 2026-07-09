#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_00745238
// Address: 0x745238 - 0x745288
void FUN_00745238_0x745238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00745238_0x745238");
#endif

    switch (ctx->pc) {
        case 0x745238u: goto label_745238;
        case 0x74523cu: goto label_74523c;
        case 0x745240u: goto label_745240;
        case 0x745244u: goto label_745244;
        case 0x745248u: goto label_745248;
        case 0x74524cu: goto label_74524c;
        case 0x745250u: goto label_745250;
        case 0x745254u: goto label_745254;
        case 0x745258u: goto label_745258;
        case 0x74525cu: goto label_74525c;
        case 0x745260u: goto label_745260;
        case 0x745264u: goto label_745264;
        case 0x745268u: goto label_745268;
        case 0x74526cu: goto label_74526c;
        case 0x745270u: goto label_745270;
        case 0x745274u: goto label_745274;
        case 0x745278u: goto label_745278;
        case 0x74527cu: goto label_74527c;
        case 0x745280u: goto label_745280;
        case 0x745284u: goto label_745284;
        default: break;
    }

    ctx->pc = 0x745238u;

label_745238:
    // 0x745238: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x745238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_74523c:
    // 0x74523c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x74523cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_745240:
    // 0x745240: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x745240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_745244:
    // 0x745244: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x745244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_745248:
    // 0x745248: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x745248u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_74524c:
    // 0x74524c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_745250:
    if (ctx->pc == 0x745250u) {
        ctx->pc = 0x745250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74524Cu;
        // 0x745250: 0xae060e54  sw          $a2, 0xE54($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3668), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745254u;
        goto label_745254;
    }
    ctx->pc = 0x74524Cu;
    {
        const bool branch_taken_0x74524c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x745250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74524Cu;
        // 0x745250: 0xae060e54  sw          $a2, 0xE54($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3668), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74524c) {
            ctx->pc = 0x745274u;
            goto label_745274;
        }
    }
    ctx->pc = 0x745254u;
label_745254:
    // 0x745254: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x745254u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_745258:
    // 0x745258: 0x8cc6a51c  lw          $a2, -0x5AE4($a2)
    ctx->pc = 0x745258u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294944028)));
label_74525c:
    // 0x74525c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x74525cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_745260:
    // 0x745260: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x745260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_745264:
    // 0x745264: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x745264u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_745268:
    // 0x745268: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x745268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_74526c:
    // 0x74526c: 0x40f809  jalr        $v0
label_745270:
    if (ctx->pc == 0x745270u) {
        ctx->pc = 0x745270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74526Cu;
        // 0x745270: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745274u;
        goto label_745274;
    }
    ctx->pc = 0x74526Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x745274u);
        ctx->pc = 0x745270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74526Cu;
        // 0x745270: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74526Cu, 0x745274u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x745274u;
label_745274:
    // 0x745274: 0xae020e58  sw          $v0, 0xE58($s0)
    ctx->pc = 0x745274u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3672), GPR_U32(ctx, 2));
label_745278:
    // 0x745278: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x745278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_74527c:
    // 0x74527c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74527cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_745280:
    // 0x745280: 0x3e00008  jr          $ra
label_745284:
    if (ctx->pc == 0x745284u) {
        ctx->pc = 0x745284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745280u;
        // 0x745284: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745288u;
        goto label_fallthrough_0x745280;
    }
    ctx->pc = 0x745280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x745284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745280u;
        // 0x745284: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x745280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x745280:
    ctx->pc = 0x745288u;
}
