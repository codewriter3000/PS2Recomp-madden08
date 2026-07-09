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

// Function: sub_0023EB80
// Address: 0x23eb80 - 0x23ec28
void sub_0023EB80_0x23eb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023EB80_0x23eb80");
#endif

    switch (ctx->pc) {
        case 0x23eb9cu: goto label_23eb9c;
        case 0x23ebc8u: goto label_23ebc8;
        case 0x23ebd4u: goto label_23ebd4;
        case 0x23ebf0u: goto label_23ebf0;
        default: break;
    }

    ctx->pc = 0x23eb80u;

    // 0x23eb80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23eb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23eb84: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x23eb84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x23eb88: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x23eb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x23eb8c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x23eb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x23eb90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23eb90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23eb94: 0xc08fa46  jal         func_23E918
    ctx->pc = 0x23EB94u;
    SET_GPR_U32(ctx, 31, 0x23EB9Cu);
    ctx->pc = 0x23EB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EB94u;
    // 0x23eb98: 0x30b0ffff  andi        $s0, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x23E918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E918u, 0x23EB94u, 0x23EB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EB9Cu;
label_23eb9c:
    // 0x23eb9c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x23eb9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23eba0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23eba0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23eba4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x23eba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x23eba8: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x23eba8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x23ebac: 0x244249f8  addiu       $v0, $v0, 0x49F8
    ctx->pc = 0x23ebacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18936));
    // 0x23ebb0: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x23ebb0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x23ebb4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x23ebb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ebb8: 0x24a5ce00  addiu       $a1, $a1, -0x3200
    ctx->pc = 0x23ebb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954496));
    // 0x23ebbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23ebbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ebc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23EBC0u;
    SET_GPR_U32(ctx, 31, 0x23EBC8u);
    ctx->pc = 0x23EBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EBC0u;
    // 0x23ebc4: 0xa4500004  sh          $s0, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23EBC0u, 0x23EBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EBC8u;
label_23ebc8:
    // 0x23ebc8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x23ebc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x23ebcc: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x23EBCCu;
    SET_GPR_U32(ctx, 31, 0x23EBD4u);
    ctx->pc = 0x23EBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EBCCu;
    // 0x23ebd0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x23EBCCu, 0x23EBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EBD4u;
label_23ebd4:
    // 0x23ebd4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x23ebd4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ebd8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23ebd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ebdc: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x23EBDCu;
    {
        const bool branch_taken_0x23ebdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x23EBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EBDCu;
        // 0x23ebe0: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ebdc) {
            ctx->pc = 0x23EC04u;
            goto label_23ec04;
        }
    }
    ctx->pc = 0x23EBE4u;
    // 0x23ebe4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23ebe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ebe8: 0xc073130  jal         func_1CC4C0
    ctx->pc = 0x23EBE8u;
    SET_GPR_U32(ctx, 31, 0x23EBF0u);
    ctx->pc = 0x23EBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EBE8u;
    // 0x23ebec: 0x37a50001  ori         $a1, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC4C0u, 0x23EBE8u, 0x23EBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EBF0u;
label_23ebf0:
    // 0x23ebf0: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x23ebf0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x23ebf4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23ebf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23ebf8: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x23ebf8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x23ebfc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23EBFCu;
    {
        const bool branch_taken_0x23ebfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EBFCu;
        // 0x23ec00: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ebfc) {
            ctx->pc = 0x23EC0Cu;
            goto label_23ec0c;
        }
    }
    ctx->pc = 0x23EC04u;
label_23ec04:
    // 0x23ec04: 0x384203ff  xori        $v0, $v0, 0x3FF
    ctx->pc = 0x23ec04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1023);
    // 0x23ec08: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x23ec08u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_23ec0c:
    // 0x23ec0c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23ec0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23ec10: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x23ec10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ec14: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x23ec14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23ec18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23ec18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23ec1c: 0x3e00008  jr          $ra
    ctx->pc = 0x23EC1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23EC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EC1Cu;
        // 0x23ec20: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23EC1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23EC24u;
    // 0x23ec24: 0x0  nop
    ctx->pc = 0x23ec24u;
    // NOP
}
