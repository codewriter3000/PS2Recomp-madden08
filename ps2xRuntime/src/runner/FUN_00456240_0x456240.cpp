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

// Function: FUN_00456240
// Address: 0x456240 - 0x456284
void FUN_00456240_0x456240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00456240_0x456240");
#endif

    switch (ctx->pc) {
        case 0x456240u: goto label_456240;
        case 0x456244u: goto label_456244;
        case 0x456248u: goto label_456248;
        case 0x45624cu: goto label_45624c;
        case 0x456250u: goto label_456250;
        case 0x456254u: goto label_456254;
        case 0x456258u: goto label_456258;
        case 0x45625cu: goto label_45625c;
        case 0x456260u: goto label_456260;
        case 0x456264u: goto label_456264;
        case 0x456268u: goto label_456268;
        case 0x45626cu: goto label_45626c;
        case 0x456270u: goto label_456270;
        case 0x456274u: goto label_456274;
        case 0x456278u: goto label_456278;
        case 0x45627cu: goto label_45627c;
        case 0x456280u: goto label_456280;
        default: break;
    }

    ctx->pc = 0x456240u;

label_456240:
    // 0x456240: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x456240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_456244:
    // 0x456244: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x456244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_456248:
    // 0x456248: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x456248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_45624c:
    // 0x45624c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45624cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_456250:
    // 0x456250: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x456250u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_456254:
    // 0x456254: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x456254u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_456258:
    // 0x456258: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x456258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_45625c:
    // 0x45625c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x45625cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_456260:
    // 0x456260: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x456260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_456264:
    // 0x456264: 0x60f809  jalr        $v1
label_456268:
    if (ctx->pc == 0x456268u) {
        ctx->pc = 0x456268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456264u;
        // 0x456268: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45626Cu;
        goto label_45626c;
    }
    ctx->pc = 0x456264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45626Cu);
        ctx->pc = 0x456268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456264u;
        // 0x456268: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456264u, 0x45626Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45626Cu;
label_45626c:
    // 0x45626c: 0xc115d3c  jal         func_4574F0
label_456270:
    if (ctx->pc == 0x456270u) {
        ctx->pc = 0x456270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45626Cu;
        // 0x456270: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456274u;
        goto label_456274;
    }
    ctx->pc = 0x45626Cu;
    SET_GPR_U32(ctx, 31, 0x456274u);
    ctx->pc = 0x456270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45626Cu;
    // 0x456270: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45626Cu, 0x456274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456274u;
label_456274:
    // 0x456274: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x456274u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_456278:
    // 0x456278: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x456278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45627c:
    // 0x45627c: 0x3e00008  jr          $ra
label_456280:
    if (ctx->pc == 0x456280u) {
        ctx->pc = 0x456280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45627Cu;
        // 0x456280: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456284u;
        goto label_fallthrough_0x45627c;
    }
    ctx->pc = 0x45627Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45627Cu;
        // 0x456280: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45627Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45627c:
    ctx->pc = 0x456284u;
}
