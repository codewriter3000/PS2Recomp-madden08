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

// Function: FUN_0055bd70
// Address: 0x55bd70 - 0x55bdf8
void FUN_0055bd70_0x55bd70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055bd70_0x55bd70");
#endif

    switch (ctx->pc) {
        case 0x55bd8cu: goto label_55bd8c;
        case 0x55bdc4u: goto label_55bdc4;
        case 0x55bdccu: goto label_55bdcc;
        case 0x55bde4u: goto label_55bde4;
        default: break;
    }

    ctx->pc = 0x55bd70u;

    // 0x55bd70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x55bd70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x55bd74: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x55bd74u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x55bd78: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x55bd78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x55bd7c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x55bd7cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x55bd80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55bd80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55bd84: 0xc15709a  jal         func_55C268
    ctx->pc = 0x55BD84u;
    SET_GPR_U32(ctx, 31, 0x55BD8Cu);
    ctx->pc = 0x55BD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BD84u;
    // 0x55bd88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x55BD84u, 0x55BD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BD8Cu;
label_55bd8c:
    // 0x55bd8c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x55bd8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55bd90: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x55bd90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x55bd94: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x55BD94u;
    {
        const bool branch_taken_0x55bd94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x55BD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55BD94u;
        // 0x55bd98: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55bd94) {
            ctx->pc = 0x55BDB4u;
            goto label_55bdb4;
        }
    }
    ctx->pc = 0x55BD9Cu;
    // 0x55bd9c: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55BD9Cu;
    {
        const bool branch_taken_0x55bd9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x55BDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55BD9Cu;
        // 0x55bda0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55bd9c) {
            ctx->pc = 0x55BDB4u;
            goto label_55bdb4;
        }
    }
    ctx->pc = 0x55BDA4u;
    // 0x55bda4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55BDA4u;
    {
        const bool branch_taken_0x55bda4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x55BDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55BDA4u;
        // 0x55bda8: 0x38620007  xori        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55bda4) {
            ctx->pc = 0x55BDB4u;
            goto label_55bdb4;
        }
    }
    ctx->pc = 0x55BDACu;
    // 0x55bdac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x55bdacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55bdb0: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x55bdb0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_55bdb4:
    // 0x55bdb4: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55BDB4u;
    {
        const bool branch_taken_0x55bdb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x55bdb4) {
            ctx->pc = 0x55BDC4u;
            goto label_55bdc4;
        }
    }
    ctx->pc = 0x55BDBCu;
    // 0x55bdbc: 0xc14fb3a  jal         func_53ECE8
    ctx->pc = 0x55BDBCu;
    SET_GPR_U32(ctx, 31, 0x55BDC4u);
    ctx->pc = 0x53ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53ECE8u, 0x55BDBCu, 0x55BDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BDC4u;
label_55bdc4:
    // 0x55bdc4: 0xc1473ac  jal         func_51CEB0
    ctx->pc = 0x55BDC4u;
    SET_GPR_U32(ctx, 31, 0x55BDCCu);
    ctx->pc = 0x55BDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BDC4u;
    // 0x55bdc8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CEB0u, 0x55BDC4u, 0x55BDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BDCCu;
label_55bdcc:
    // 0x55bdcc: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55BDCCu;
    {
        const bool branch_taken_0x55bdcc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x55BDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55BDCCu;
        // 0x55bdd0: 0x93828ff0  lbu         $v0, -0x7010($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55bdcc) {
            ctx->pc = 0x55BDE4u;
            goto label_55bde4;
        }
    }
    ctx->pc = 0x55BDD4u;
    // 0x55bdd4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x55BDD4u;
    {
        const bool branch_taken_0x55bdd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55BDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55BDD4u;
        // 0x55bdd8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55bdd4) {
            ctx->pc = 0x55BDE8u;
            goto label_55bde8;
        }
    }
    ctx->pc = 0x55BDDCu;
    // 0x55bddc: 0xc1531ce  jal         func_54C738
    ctx->pc = 0x55BDDCu;
    SET_GPR_U32(ctx, 31, 0x55BDE4u);
    ctx->pc = 0x54C738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54C738u, 0x55BDDCu, 0x55BDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BDE4u;
label_55bde4:
    // 0x55bde4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x55bde4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_55bde8:
    // 0x55bde8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55bde8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55bdec: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x55bdecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x55bdf0: 0x3e00008  jr          $ra
    ctx->pc = 0x55BDF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55BDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55BDF0u;
        // 0x55bdf4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55BDF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55BDF8u;
}
