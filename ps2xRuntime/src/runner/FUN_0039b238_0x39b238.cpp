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

// Function: FUN_0039b238
// Address: 0x39b238 - 0x39b28c
void FUN_0039b238_0x39b238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039b238_0x39b238");
#endif

    switch (ctx->pc) {
        case 0x39b238u: goto label_39b238;
        case 0x39b23cu: goto label_39b23c;
        case 0x39b240u: goto label_39b240;
        case 0x39b244u: goto label_39b244;
        case 0x39b248u: goto label_39b248;
        case 0x39b24cu: goto label_39b24c;
        case 0x39b250u: goto label_39b250;
        case 0x39b254u: goto label_39b254;
        case 0x39b258u: goto label_39b258;
        case 0x39b25cu: goto label_39b25c;
        case 0x39b260u: goto label_39b260;
        case 0x39b264u: goto label_39b264;
        case 0x39b268u: goto label_39b268;
        case 0x39b26cu: goto label_39b26c;
        case 0x39b270u: goto label_39b270;
        case 0x39b274u: goto label_39b274;
        case 0x39b278u: goto label_39b278;
        case 0x39b27cu: goto label_39b27c;
        case 0x39b280u: goto label_39b280;
        case 0x39b284u: goto label_39b284;
        case 0x39b288u: goto label_39b288;
        default: break;
    }

    ctx->pc = 0x39b238u;

label_39b238:
    // 0x39b238: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39b23c:
    // 0x39b23c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b23cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b240:
    // 0x39b240: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_39b244:
    if (ctx->pc == 0x39B244u) {
        ctx->pc = 0x39B244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B240u;
        // 0x39b244: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B248u;
        goto label_39b248;
    }
    ctx->pc = 0x39B240u;
    {
        const bool branch_taken_0x39b240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B240u;
        // 0x39b244: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b240) {
            ctx->pc = 0x39B278u;
            goto label_39b278;
        }
    }
    ctx->pc = 0x39B248u;
label_39b248:
    // 0x39b248: 0x8f823888  lw          $v0, 0x3888($gp)
    ctx->pc = 0x39b248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14472)));
label_39b24c:
    // 0x39b24c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39b24cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39b250:
    // 0x39b250: 0x8c660044  lw          $a2, 0x44($v1)
    ctx->pc = 0x39b250u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_39b254:
    // 0x39b254: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39b254u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39b258:
    // 0x39b258: 0x84a40050  lh          $a0, 0x50($a1)
    ctx->pc = 0x39b258u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 80)));
label_39b25c:
    // 0x39b25c: 0x8ca20054  lw          $v0, 0x54($a1)
    ctx->pc = 0x39b25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 84)));
label_39b260:
    // 0x39b260: 0x40f809  jalr        $v0
label_39b264:
    if (ctx->pc == 0x39B264u) {
        ctx->pc = 0x39B264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B260u;
        // 0x39b264: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B268u;
        goto label_39b268;
    }
    ctx->pc = 0x39B260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39B268u);
        ctx->pc = 0x39B264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B260u;
        // 0x39b264: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B260u, 0x39B268u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39B268u;
label_39b268:
    // 0x39b268: 0xc0e9516  jal         func_3A5458
label_39b26c:
    if (ctx->pc == 0x39B26Cu) {
        ctx->pc = 0x39B26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B268u;
        // 0x39b26c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B270u;
        goto label_39b270;
    }
    ctx->pc = 0x39B268u;
    SET_GPR_U32(ctx, 31, 0x39B270u);
    ctx->pc = 0x39B26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B268u;
    // 0x39b26c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39B268u, 0x39B270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B270u;
label_39b270:
    // 0x39b270: 0x10000004  b           . + 4 + (0x4 << 2)
label_39b274:
    if (ctx->pc == 0x39B274u) {
        ctx->pc = 0x39B274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B270u;
        // 0x39b274: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B278u;
        goto label_39b278;
    }
    ctx->pc = 0x39B270u;
    {
        const bool branch_taken_0x39b270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B270u;
        // 0x39b274: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b270) {
            ctx->pc = 0x39B284u;
            goto label_39b284;
        }
    }
    ctx->pc = 0x39B278u;
label_39b278:
    // 0x39b278: 0xc0e94f0  jal         func_3A53C0
label_39b27c:
    if (ctx->pc == 0x39B27Cu) {
        ctx->pc = 0x39B280u;
        goto label_39b280;
    }
    ctx->pc = 0x39B278u;
    SET_GPR_U32(ctx, 31, 0x39B280u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B278u, 0x39B280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B280u;
label_39b280:
    // 0x39b280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b284:
    // 0x39b284: 0x3e00008  jr          $ra
label_39b288:
    if (ctx->pc == 0x39B288u) {
        ctx->pc = 0x39B288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B284u;
        // 0x39b288: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B28Cu;
        goto label_fallthrough_0x39b284;
    }
    ctx->pc = 0x39B284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B284u;
        // 0x39b288: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39b284:
    ctx->pc = 0x39B28Cu;
}
