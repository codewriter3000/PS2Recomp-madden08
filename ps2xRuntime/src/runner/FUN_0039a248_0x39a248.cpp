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

// Function: FUN_0039a248
// Address: 0x39a248 - 0x39a2c0
void FUN_0039a248_0x39a248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039a248_0x39a248");
#endif

    switch (ctx->pc) {
        case 0x39a248u: goto label_39a248;
        case 0x39a24cu: goto label_39a24c;
        case 0x39a250u: goto label_39a250;
        case 0x39a254u: goto label_39a254;
        case 0x39a258u: goto label_39a258;
        case 0x39a25cu: goto label_39a25c;
        case 0x39a260u: goto label_39a260;
        case 0x39a264u: goto label_39a264;
        case 0x39a268u: goto label_39a268;
        case 0x39a26cu: goto label_39a26c;
        case 0x39a270u: goto label_39a270;
        case 0x39a274u: goto label_39a274;
        case 0x39a278u: goto label_39a278;
        case 0x39a27cu: goto label_39a27c;
        case 0x39a280u: goto label_39a280;
        case 0x39a284u: goto label_39a284;
        case 0x39a288u: goto label_39a288;
        case 0x39a28cu: goto label_39a28c;
        case 0x39a290u: goto label_39a290;
        case 0x39a294u: goto label_39a294;
        case 0x39a298u: goto label_39a298;
        case 0x39a29cu: goto label_39a29c;
        case 0x39a2a0u: goto label_39a2a0;
        case 0x39a2a4u: goto label_39a2a4;
        case 0x39a2a8u: goto label_39a2a8;
        case 0x39a2acu: goto label_39a2ac;
        case 0x39a2b0u: goto label_39a2b0;
        case 0x39a2b4u: goto label_39a2b4;
        case 0x39a2b8u: goto label_39a2b8;
        case 0x39a2bcu: goto label_39a2bc;
        default: break;
    }

    ctx->pc = 0x39a248u;

label_39a248:
    // 0x39a248: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39a248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39a24c:
    // 0x39a24c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a250:
    // 0x39a250: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39a250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39a254:
    // 0x39a254: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_39a258:
    if (ctx->pc == 0x39A258u) {
        ctx->pc = 0x39A258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A254u;
        // 0x39a258: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A25Cu;
        goto label_39a25c;
    }
    ctx->pc = 0x39A254u;
    {
        const bool branch_taken_0x39a254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A254u;
        // 0x39a258: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a254) {
            ctx->pc = 0x39A2A8u;
            goto label_39a2a8;
        }
    }
    ctx->pc = 0x39A25Cu;
label_39a25c:
    // 0x39a25c: 0xc0e94b8  jal         func_3A52E0
label_39a260:
    if (ctx->pc == 0x39A260u) {
        ctx->pc = 0x39A260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A25Cu;
        // 0x39a260: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A264u;
        goto label_39a264;
    }
    ctx->pc = 0x39A25Cu;
    SET_GPR_U32(ctx, 31, 0x39A264u);
    ctx->pc = 0x39A260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A25Cu;
    // 0x39a260: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39A25Cu, 0x39A264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A264u;
label_39a264:
    // 0x39a264: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x39a264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_39a268:
    // 0x39a268: 0xc0e94b8  jal         func_3A52E0
label_39a26c:
    if (ctx->pc == 0x39A26Cu) {
        ctx->pc = 0x39A26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A268u;
        // 0x39a26c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A270u;
        goto label_39a270;
    }
    ctx->pc = 0x39A268u;
    SET_GPR_U32(ctx, 31, 0x39A270u);
    ctx->pc = 0x39A26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A268u;
    // 0x39a26c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39A268u, 0x39A270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A270u;
label_39a270:
    // 0x39a270: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x39a270u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39a274:
    // 0x39a274: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39a274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39a278:
    // 0x39a278: 0x8f823788  lw          $v0, 0x3788($gp)
    ctx->pc = 0x39a278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_39a27c:
    // 0x39a27c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x39a27cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_39a280:
    // 0x39a280: 0x8c68001c  lw          $t0, 0x1C($v1)
    ctx->pc = 0x39a280u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39a284:
    // 0x39a284: 0x8d070004  lw          $a3, 0x4($t0)
    ctx->pc = 0x39a284u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_39a288:
    // 0x39a288: 0x84e40010  lh          $a0, 0x10($a3)
    ctx->pc = 0x39a288u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 16)));
label_39a28c:
    // 0x39a28c: 0x8ce20014  lw          $v0, 0x14($a3)
    ctx->pc = 0x39a28cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_39a290:
    // 0x39a290: 0x40f809  jalr        $v0
label_39a294:
    if (ctx->pc == 0x39A294u) {
        ctx->pc = 0x39A294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A290u;
        // 0x39a294: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A298u;
        goto label_39a298;
    }
    ctx->pc = 0x39A290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A298u);
        ctx->pc = 0x39A294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A290u;
        // 0x39a294: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A290u, 0x39A298u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A298u;
label_39a298:
    // 0x39a298: 0xc0e9520  jal         func_3A5480
label_39a29c:
    if (ctx->pc == 0x39A29Cu) {
        ctx->pc = 0x39A29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A298u;
        // 0x39a29c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A2A0u;
        goto label_39a2a0;
    }
    ctx->pc = 0x39A298u;
    SET_GPR_U32(ctx, 31, 0x39A2A0u);
    ctx->pc = 0x39A29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A298u;
    // 0x39a29c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39A298u, 0x39A2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A2A0u;
label_39a2a0:
    // 0x39a2a0: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a2a4:
    if (ctx->pc == 0x39A2A4u) {
        ctx->pc = 0x39A2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A2A0u;
        // 0x39a2a4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A2A8u;
        goto label_39a2a8;
    }
    ctx->pc = 0x39A2A0u;
    {
        const bool branch_taken_0x39a2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A2A0u;
        // 0x39a2a4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a2a0) {
            ctx->pc = 0x39A2B4u;
            goto label_39a2b4;
        }
    }
    ctx->pc = 0x39A2A8u;
label_39a2a8:
    // 0x39a2a8: 0xc0e94f0  jal         func_3A53C0
label_39a2ac:
    if (ctx->pc == 0x39A2ACu) {
        ctx->pc = 0x39A2B0u;
        goto label_39a2b0;
    }
    ctx->pc = 0x39A2A8u;
    SET_GPR_U32(ctx, 31, 0x39A2B0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A2A8u, 0x39A2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A2B0u;
label_39a2b0:
    // 0x39a2b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39a2b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39a2b4:
    // 0x39a2b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a2b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a2b8:
    // 0x39a2b8: 0x3e00008  jr          $ra
label_39a2bc:
    if (ctx->pc == 0x39A2BCu) {
        ctx->pc = 0x39A2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A2B8u;
        // 0x39a2bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A2C0u;
        goto label_fallthrough_0x39a2b8;
    }
    ctx->pc = 0x39A2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A2B8u;
        // 0x39a2bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39a2b8:
    ctx->pc = 0x39A2C0u;
}
