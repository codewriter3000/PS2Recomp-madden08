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

// Function: sub_00816980
// Address: 0x816980 - 0x816a40
void sub_00816980_0x816980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00816980_0x816980");
#endif

    switch (ctx->pc) {
        case 0x8169a8u: goto label_8169a8;
        case 0x8169c0u: goto label_8169c0;
        case 0x8169d4u: goto label_8169d4;
        case 0x8169ecu: goto label_8169ec;
        case 0x816a14u: goto label_816a14;
        case 0x816a20u: goto label_816a20;
        default: break;
    }

    ctx->pc = 0x816980u;

    // 0x816980: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x816980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x816984: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x816984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x816988: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x816988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x81698c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x81698cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816990: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x816990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x816994: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x816994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x816998: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x816998u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81699c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81699cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8169a0: 0xc1ecc50  jal         func_7B3140
    ctx->pc = 0x8169A0u;
    SET_GPR_U32(ctx, 31, 0x8169A8u);
    ctx->pc = 0x8169A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8169A0u;
    // 0x8169a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3140u, 0x8169A0u, 0x8169A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8169A8u;
label_8169a8:
    // 0x8169a8: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x8169a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x8169ac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x8169acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8169b0: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x8169b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x8169b4: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x8169b4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8169b8: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x8169B8u;
    {
        const bool branch_taken_0x8169b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x8169b8) {
            ctx->pc = 0x816A0Cu;
            goto label_816a0c;
        }
    }
    ctx->pc = 0x8169C0u;
label_8169c0:
    // 0x8169c0: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x8169c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x8169c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8169c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8169c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8169c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8169cc: 0xc205a22  jal         func_816888
    ctx->pc = 0x8169CCu;
    SET_GPR_U32(ctx, 31, 0x8169D4u);
    ctx->pc = 0x8169D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8169CCu;
    // 0x8169d0: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816888u, 0x8169CCu, 0x8169D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8169D4u;
label_8169d4:
    // 0x8169d4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8169D4u;
    {
        const bool branch_taken_0x8169d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8169D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8169D4u;
        // 0x8169d8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8169d4) {
            ctx->pc = 0x8169F0u;
            goto label_8169f0;
        }
    }
    ctx->pc = 0x8169DCu;
    // 0x8169dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8169dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8169e0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x8169e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8169e4: 0xc2059bc  jal         func_8166F0
    ctx->pc = 0x8169E4u;
    SET_GPR_U32(ctx, 31, 0x8169ECu);
    ctx->pc = 0x8169E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8169E4u;
    // 0x8169e8: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8166F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8166F0u, 0x8169E4u, 0x8169ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8169ECu;
label_8169ec:
    // 0x8169ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x8169ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8169f0:
    // 0x8169f0: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x8169f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x8169f4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x8169f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x8169f8: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x8169f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x8169fc: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x8169fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x816a00: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x816a00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x816a04: 0x5440ffee  bnel        $v0, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x816A04u;
    {
        const bool branch_taken_0x816a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x816a04) {
            ctx->pc = 0x816A08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x816A04u;
            // 0x816a08: 0x8c820024  lw          $v0, 0x24($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8169C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8169c0;
        }
    }
    ctx->pc = 0x816A0Cu;
label_816a0c:
    // 0x816a0c: 0xc1ecc82  jal         func_7B3208
    ctx->pc = 0x816A0Cu;
    SET_GPR_U32(ctx, 31, 0x816A14u);
    ctx->pc = 0x816A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816A0Cu;
    // 0x816a10: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3208u, 0x816A0Cu, 0x816A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816A14u;
label_816a14:
    // 0x816a14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x816a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816a18: 0xc1ecc56  jal         func_7B3158
    ctx->pc = 0x816A18u;
    SET_GPR_U32(ctx, 31, 0x816A20u);
    ctx->pc = 0x816A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816A18u;
    // 0x816a1c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3158u, 0x816A18u, 0x816A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816A20u;
label_816a20:
    // 0x816a20: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x816a20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x816a24: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x816a24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x816a28: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x816a28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x816a2c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x816a2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x816a30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x816a30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x816a34: 0x3e00008  jr          $ra
    ctx->pc = 0x816A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x816A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816A34u;
        // 0x816a38: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x816A34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x816A3Cu;
    // 0x816a3c: 0x0  nop
    ctx->pc = 0x816a3cu;
    // NOP
}
