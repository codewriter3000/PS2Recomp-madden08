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

// Function: sub_0051CD80
// Address: 0x51cd80 - 0x51ce40
void sub_0051CD80_0x51cd80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051CD80_0x51cd80");
#endif

    switch (ctx->pc) {
        case 0x51cdb0u: goto label_51cdb0;
        case 0x51cdb8u: goto label_51cdb8;
        case 0x51cdccu: goto label_51cdcc;
        case 0x51cdf8u: goto label_51cdf8;
        case 0x51ce0cu: goto label_51ce0c;
        default: break;
    }

    ctx->pc = 0x51cd80u;

    // 0x51cd80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x51cd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x51cd84: 0x8f848d10  lw          $a0, -0x72F0($gp)
    ctx->pc = 0x51cd84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51cd88: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x51cd88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x51cd8c: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x51cd8cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x51cd90: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x51cd90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51cd94: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x51cd94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x51cd98: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x51cd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x51cd9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51cd9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51cda0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x51cda0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x51cda4: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x51CDA4u;
    {
        const bool branch_taken_0x51cda4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51CDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CDA4u;
        // 0x51cda8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x51cda4) {
            ctx->pc = 0x51CE20u;
            goto label_51ce20;
        }
    }
    ctx->pc = 0x51CDACu;
    // 0x51cdac: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x51cdacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_51cdb0:
    // 0x51cdb0: 0xc147460  jal         func_51D180
    ctx->pc = 0x51CDB0u;
    SET_GPR_U32(ctx, 31, 0x51CDB8u);
    ctx->pc = 0x51CDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51CDB0u;
    // 0x51cdb4: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x51CDB0u, 0x51CDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51CDB8u;
label_51cdb8:
    // 0x51cdb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x51cdb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51cdbc: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x51CDBCu;
    {
        const bool branch_taken_0x51cdbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x51CDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CDBCu;
        // 0x51cdc0: 0x8f848d10  lw          $a0, -0x72F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51cdbc) {
            ctx->pc = 0x51CDFCu;
            goto label_51cdfc;
        }
    }
    ctx->pc = 0x51CDC4u;
    // 0x51cdc4: 0xc1c0f02  jal         func_703C08
    ctx->pc = 0x51CDC4u;
    SET_GPR_U32(ctx, 31, 0x51CDCCu);
    ctx->pc = 0x703C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C08u, 0x51CDC4u, 0x51CDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51CDCCu;
label_51cdcc:
    // 0x51cdcc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x51CDCCu;
    {
        const bool branch_taken_0x51cdcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51CDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CDCCu;
        // 0x51cdd0: 0x8f848d10  lw          $a0, -0x72F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51cdcc) {
            ctx->pc = 0x51CDFCu;
            goto label_51cdfc;
        }
    }
    ctx->pc = 0x51CDD4u;
    // 0x51cdd4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x51cdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x51cdd8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x51cdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x51cddc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x51cddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x51cde0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x51CDE0u;
    {
        const bool branch_taken_0x51cde0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51CDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CDE0u;
        // 0x51cde4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x51cde0) {
            ctx->pc = 0x51CE00u;
            goto label_51ce00;
        }
    }
    ctx->pc = 0x51CDE8u;
    // 0x51cde8: 0x8f848d10  lw          $a0, -0x72F0($gp)
    ctx->pc = 0x51cde8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51cdec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x51cdecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51cdf0: 0xc1476b8  jal         func_51DAE0
    ctx->pc = 0x51CDF0u;
    SET_GPR_U32(ctx, 31, 0x51CDF8u);
    ctx->pc = 0x51CDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51CDF0u;
    // 0x51cdf4: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DAE0u, 0x51CDF0u, 0x51CDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51CDF8u;
label_51cdf8:
    // 0x51cdf8: 0x8f848d10  lw          $a0, -0x72F0($gp)
    ctx->pc = 0x51cdf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
label_51cdfc:
    // 0x51cdfc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x51cdfcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_51ce00:
    // 0x51ce00: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x51ce00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x51ce04: 0xc1487a8  jal         func_521EA0
    ctx->pc = 0x51CE04u;
    SET_GPR_U32(ctx, 31, 0x51CE0Cu);
    ctx->pc = 0x51CE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51CE04u;
    // 0x51ce08: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521EA0u, 0x51CE04u, 0x51CE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51CE0Cu;
label_51ce0c:
    // 0x51ce0c: 0x8f848d10  lw          $a0, -0x72F0($gp)
    ctx->pc = 0x51ce0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51ce10: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x51ce10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x51ce14: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x51ce14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x51ce18: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x51CE18u;
    {
        const bool branch_taken_0x51ce18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51CE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CE18u;
        // 0x51ce1c: 0x263100f4  addiu       $s1, $s1, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ce18) {
            ctx->pc = 0x51CDB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51cdb0;
        }
    }
    ctx->pc = 0x51CE20u;
label_51ce20:
    // 0x51ce20: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x51ce20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51ce24: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x51ce24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51ce28: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x51ce28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51ce2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51ce2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51ce30: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x51ce30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51ce34: 0x3e00008  jr          $ra
    ctx->pc = 0x51CE34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51CE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CE34u;
        // 0x51ce38: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51CE34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51CE3Cu;
    // 0x51ce3c: 0x0  nop
    ctx->pc = 0x51ce3cu;
    // NOP
}
