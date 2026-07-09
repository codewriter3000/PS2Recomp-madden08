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

// Function: FUN_0076bfb0
// Address: 0x76bfb0 - 0x76c0b0
void FUN_0076bfb0_0x76bfb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076bfb0_0x76bfb0");
#endif

    switch (ctx->pc) {
        case 0x76bff0u: goto label_76bff0;
        case 0x76c044u: goto label_76c044;
        case 0x76c060u: goto label_76c060;
        case 0x76c070u: goto label_76c070;
        case 0x76c08cu: goto label_76c08c;
        default: break;
    }

    ctx->pc = 0x76bfb0u;

    // 0x76bfb0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x76bfb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x76bfb4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x76bfb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x76bfb8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x76bfb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x76bfbc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x76bfbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bfc0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x76bfc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x76bfc4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x76bfc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bfc8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x76bfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x76bfcc: 0x2492086c  addiu       $s2, $a0, 0x86C
    ctx->pc = 0x76bfccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 2156));
    // 0x76bfd0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x76bfd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x76bfd4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x76bfd4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bfd8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x76bfd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x76bfdc: 0x2414ffe6  addiu       $s4, $zero, -0x1A
    ctx->pc = 0x76bfdcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967270));
    // 0x76bfe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76bfe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76bfe4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x76bfe4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bfe8: 0xc1dda0c  jal         func_776830
    ctx->pc = 0x76BFE8u;
    SET_GPR_U32(ctx, 31, 0x76BFF0u);
    ctx->pc = 0x76BFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BFE8u;
    // 0x76bfec: 0x8c840028  lw          $a0, 0x28($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776830u, 0x76BFE8u, 0x76BFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BFF0u;
label_76bff0:
    // 0x76bff0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x76bff0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bff4: 0x2402fff8  addiu       $v0, $zero, -0x8
    ctx->pc = 0x76bff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x76bff8: 0x53a00b  movn        $s4, $v0, $s3
    ctx->pc = 0x76bff8u;
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
    // 0x76bffc: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x76bffcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x76c000: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x76C000u;
    {
        const bool branch_taken_0x76c000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76C004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C000u;
        // 0x76c004: 0x101082  srl         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76c000) {
            ctx->pc = 0x76C020u;
            goto label_76c020;
        }
    }
    ctx->pc = 0x76C008u;
    // 0x76c008: 0x24e80300  addiu       $t0, $a3, 0x300
    ctx->pc = 0x76c008u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 768));
    // 0x76c00c: 0x32030003  andi        $v1, $s0, 0x3
    ctx->pc = 0x76c00cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)3);
    // 0x76c010: 0x2a9c0  sll         $s5, $v0, 7
    ctx->pc = 0x76c010u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x76c014: 0x38180  sll         $s0, $v1, 6
    ctx->pc = 0x76c014u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x76c018: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x76C018u;
    {
        const bool branch_taken_0x76c018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76C01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C018u;
        // 0x76c01c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76c018) {
            ctx->pc = 0x76C030u;
            goto label_76c030;
        }
    }
    ctx->pc = 0x76C020u;
label_76c020:
    // 0x76c020: 0x2602fff8  addiu       $v0, $s0, -0x8
    ctx->pc = 0x76c020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
    // 0x76c024: 0x24e80300  addiu       $t0, $a3, 0x300
    ctx->pc = 0x76c024u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 768));
    // 0x76c028: 0x28180  sll         $s0, $v0, 6
    ctx->pc = 0x76c028u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x76c02c: 0x24e70380  addiu       $a3, $a3, 0x380
    ctx->pc = 0x76c02cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 896));
label_76c030:
    // 0x76c030: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x76c030u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c034: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76c034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c038: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x76c038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c03c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x76C03Cu;
    SET_GPR_U32(ctx, 31, 0x76C044u);
    ctx->pc = 0x76C040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C03Cu;
    // 0x76c040: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x76C03Cu, 0x76C044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C044u;
label_76c044:
    // 0x76c044: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x76c044u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c048: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x76c048u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c04c: 0x34c8003f  ori         $t0, $a2, 0x3F
    ctx->pc = 0x76c04cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)63);
    // 0x76c050: 0x34e9007f  ori         $t1, $a3, 0x7F
    ctx->pc = 0x76c050u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)127);
    // 0x76c054: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76c054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c058: 0xc205080  jal         func_814200
    ctx->pc = 0x76C058u;
    SET_GPR_U32(ctx, 31, 0x76C060u);
    ctx->pc = 0x76C05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C058u;
    // 0x76c05c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814200u, 0x76C058u, 0x76C060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C060u;
label_76c060:
    // 0x76c060: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76c060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c064: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x76c064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c068: 0xc2050a0  jal         func_814280
    ctx->pc = 0x76C068u;
    SET_GPR_U32(ctx, 31, 0x76C070u);
    ctx->pc = 0x76C06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C068u;
    // 0x76c06c: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814280u, 0x76C068u, 0x76C070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C070u;
label_76c070:
    // 0x76c070: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76c070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c074: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x76c074u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c078: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x76c078u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c07c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x76c07cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76c080: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x76c080u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x76c084: 0xc2050a8  jal         func_8142A0
    ctx->pc = 0x76C084u;
    SET_GPR_U32(ctx, 31, 0x76C08Cu);
    ctx->pc = 0x76C088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C084u;
    // 0x76c088: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8142A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8142A0u, 0x76C084u, 0x76C08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C08Cu;
label_76c08c:
    // 0x76c08c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x76c08cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x76c090: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x76c090u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x76c094: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x76c094u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76c098: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x76c098u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76c09c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x76c09cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76c0a0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x76c0a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76c0a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76c0a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76c0a8: 0x3e00008  jr          $ra
    ctx->pc = 0x76C0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76C0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C0A8u;
        // 0x76c0ac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76C0A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76C0B0u;
}
