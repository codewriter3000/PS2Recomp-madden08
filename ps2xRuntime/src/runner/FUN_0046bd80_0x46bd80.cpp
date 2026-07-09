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

// Function: FUN_0046bd80
// Address: 0x46bd80 - 0x46be08
void FUN_0046bd80_0x46bd80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046bd80_0x46bd80");
#endif

    switch (ctx->pc) {
        case 0x46bd94u: goto label_46bd94;
        case 0x46bd9cu: goto label_46bd9c;
        case 0x46bdd0u: goto label_46bdd0;
        default: break;
    }

    ctx->pc = 0x46bd80u;

    // 0x46bd80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46bd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46bd84: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x46bd84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x46bd88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46bd88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46bd8c: 0xc11af3c  jal         func_46BCF0
    ctx->pc = 0x46BD8Cu;
    SET_GPR_U32(ctx, 31, 0x46BD94u);
    ctx->pc = 0x46BD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46BD8Cu;
    // 0x46bd90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BCF0u, 0x46BD8Cu, 0x46BD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46BD94u;
label_46bd94:
    // 0x46bd94: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x46BD94u;
    SET_GPR_U32(ctx, 31, 0x46BD9Cu);
    ctx->pc = 0x46BD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46BD94u;
    // 0x46bd98: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x46BD94u, 0x46BD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46BD9Cu;
label_46bd9c:
    // 0x46bd9c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x46bd9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x46bda0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x46bda0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46bda4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x46bda4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x46bda8: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x46bda8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x46bdac: 0x2444fcd9  addiu       $a0, $v0, -0x327
    ctx->pc = 0x46bdacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
    // 0x46bdb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x46bdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x46bdb4: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x46bdb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x46bdb8: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x46bdb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x46bdbc: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x46BDBCu;
    {
        const bool branch_taken_0x46bdbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x46bdbc) {
            ctx->pc = 0x46BDC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46BDBCu;
            // 0x46bdc0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46BDF8u;
            goto label_46bdf8;
        }
    }
    ctx->pc = 0x46BDC4u;
    // 0x46bdc4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x46bdc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46bdc8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x46bdc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46bdcc: 0x0  nop
    ctx->pc = 0x46bdccu;
    // NOP
label_46bdd0:
    // 0x46bdd0: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x46bdd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x46bdd4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x46bdd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x46bdd8: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x46bdd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46bddc: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x46bddcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x46bde0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x46bde0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x46bde4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x46bde4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x46bde8: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x46bde8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x46bdec: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x46BDECu;
    {
        const bool branch_taken_0x46bdec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x46BDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BDECu;
        // 0x46bdf0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bdec) {
            ctx->pc = 0x46BDD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46bdd0;
        }
    }
    ctx->pc = 0x46BDF4u;
    // 0x46bdf4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x46bdf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_46bdf8:
    // 0x46bdf8: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x46bdf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46bdfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46bdfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46be00: 0x3e00008  jr          $ra
    ctx->pc = 0x46BE00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46BE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BE00u;
        // 0x46be04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46BE00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46BE08u;
}
