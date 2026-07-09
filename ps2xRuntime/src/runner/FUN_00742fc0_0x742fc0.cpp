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

// Function: FUN_00742fc0
// Address: 0x742fc0 - 0x743050
void FUN_00742fc0_0x742fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00742fc0_0x742fc0");
#endif

    switch (ctx->pc) {
        case 0x742fc0u: goto label_742fc0;
        case 0x742fc4u: goto label_742fc4;
        case 0x742fc8u: goto label_742fc8;
        case 0x742fccu: goto label_742fcc;
        case 0x742fd0u: goto label_742fd0;
        case 0x742fd4u: goto label_742fd4;
        case 0x742fd8u: goto label_742fd8;
        case 0x742fdcu: goto label_742fdc;
        case 0x742fe0u: goto label_742fe0;
        case 0x742fe4u: goto label_742fe4;
        case 0x742fe8u: goto label_742fe8;
        case 0x742fecu: goto label_742fec;
        case 0x742ff0u: goto label_742ff0;
        case 0x742ff4u: goto label_742ff4;
        case 0x742ff8u: goto label_742ff8;
        case 0x742ffcu: goto label_742ffc;
        case 0x743000u: goto label_743000;
        case 0x743004u: goto label_743004;
        case 0x743008u: goto label_743008;
        case 0x74300cu: goto label_74300c;
        case 0x743010u: goto label_743010;
        case 0x743014u: goto label_743014;
        case 0x743018u: goto label_743018;
        case 0x74301cu: goto label_74301c;
        case 0x743020u: goto label_743020;
        case 0x743024u: goto label_743024;
        case 0x743028u: goto label_743028;
        case 0x74302cu: goto label_74302c;
        case 0x743030u: goto label_743030;
        case 0x743034u: goto label_743034;
        case 0x743038u: goto label_743038;
        case 0x74303cu: goto label_74303c;
        case 0x743040u: goto label_743040;
        case 0x743044u: goto label_743044;
        case 0x743048u: goto label_743048;
        case 0x74304cu: goto label_74304c;
        default: break;
    }

    ctx->pc = 0x742fc0u;

label_742fc0:
    // 0x742fc0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x742fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_742fc4:
    // 0x742fc4: 0x3c025053  lui         $v0, 0x5053
    ctx->pc = 0x742fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20563 << 16));
label_742fc8:
    // 0x742fc8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x742fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_742fcc:
    // 0x742fcc: 0x3442504e  ori         $v0, $v0, 0x504E
    ctx->pc = 0x742fccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20558);
label_742fd0:
    // 0x742fd0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x742fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_742fd4:
    // 0x742fd4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x742fd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_742fd8:
    // 0x742fd8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x742fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_742fdc:
    // 0x742fdc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x742fdcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_742fe0:
    // 0x742fe0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x742fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_742fe4:
    // 0x742fe4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x742fe4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_742fe8:
    // 0x742fe8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x742fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_742fec:
    // 0x742fec: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
label_742ff0:
    if (ctx->pc == 0x742FF0u) {
        ctx->pc = 0x742FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742FECu;
        // 0x742ff0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742FF4u;
        goto label_742ff4;
    }
    ctx->pc = 0x742FECu;
    {
        const bool branch_taken_0x742fec = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x742FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742FECu;
        // 0x742ff0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742fec) {
            ctx->pc = 0x742FFCu;
            goto label_742ffc;
        }
    }
    ctx->pc = 0x742FF4u;
label_742ff4:
    // 0x742ff4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x742ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_742ff8:
    // 0x742ff8: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x742ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_742ffc:
    // 0x742ffc: 0x249000c8  addiu       $s0, $a0, 0xC8
    ctx->pc = 0x742ffcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 200));
label_743000:
    // 0x743000: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x743000u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_743004:
    // 0x743004: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x743004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_743008:
    // 0x743008: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x743008u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_74300c:
    // 0x74300c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x74300cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_743010:
    // 0x743010: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_743014:
    if (ctx->pc == 0x743014u) {
        ctx->pc = 0x743014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743010u;
        // 0x743014: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x743018u;
        goto label_743018;
    }
    ctx->pc = 0x743010u;
    {
        const bool branch_taken_0x743010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x743014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743010u;
        // 0x743014: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743010) {
            ctx->pc = 0x743024u;
            goto label_743024;
        }
    }
    ctx->pc = 0x743018u;
label_743018:
    // 0x743018: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x743018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_74301c:
    // 0x74301c: 0x40f809  jalr        $v0
label_743020:
    if (ctx->pc == 0x743020u) {
        ctx->pc = 0x743020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74301Cu;
        // 0x743020: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x743024u;
        goto label_743024;
    }
    ctx->pc = 0x74301Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x743024u);
        ctx->pc = 0x743020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74301Cu;
        // 0x743020: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74301Cu, 0x743024u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x743024u;
label_743024:
    // 0x743024: 0x2e22000a  sltiu       $v0, $s1, 0xA
    ctx->pc = 0x743024u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_743028:
    // 0x743028: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
label_74302c:
    if (ctx->pc == 0x74302Cu) {
        ctx->pc = 0x74302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743028u;
        // 0x74302c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x743030u;
        goto label_743030;
    }
    ctx->pc = 0x743028u;
    {
        const bool branch_taken_0x743028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x743028) {
            ctx->pc = 0x74302Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x743028u;
            // 0x74302c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x743008u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_743008;
        }
    }
    ctx->pc = 0x743030u;
label_743030:
    // 0x743030: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x743030u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_743034:
    // 0x743034: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x743034u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_743038:
    // 0x743038: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x743038u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_74303c:
    // 0x74303c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x74303cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_743040:
    // 0x743040: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x743040u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_743044:
    // 0x743044: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x743044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_743048:
    // 0x743048: 0x3e00008  jr          $ra
label_74304c:
    if (ctx->pc == 0x74304Cu) {
        ctx->pc = 0x74304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743048u;
        // 0x74304c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x743050u;
        goto label_fallthrough_0x743048;
    }
    ctx->pc = 0x743048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743048u;
        // 0x74304c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x743048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x743048:
    ctx->pc = 0x743050u;
}
