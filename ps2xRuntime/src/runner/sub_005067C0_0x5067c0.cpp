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

// Function: sub_005067C0
// Address: 0x5067c0 - 0x506888
void sub_005067C0_0x5067c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005067C0_0x5067c0");
#endif

    switch (ctx->pc) {
        case 0x5067d0u: goto label_5067d0;
        case 0x506860u: goto label_506860;
        default: break;
    }

    ctx->pc = 0x5067c0u;

    // 0x5067c0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5067c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5067c4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x5067c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x5067c8: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x5067C8u;
    SET_GPR_U32(ctx, 31, 0x5067D0u);
    ctx->pc = 0x5067CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5067C8u;
    // 0x5067cc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x5067C8u, 0x5067D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5067D0u;
label_5067d0:
    // 0x5067d0: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5067d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5067d4: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5067d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5067d8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5067d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5067dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5067dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5067e0: 0x0  nop
    ctx->pc = 0x5067e0u;
    // NOP
    // 0x5067e4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5067e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5067e8: 0x0  nop
    ctx->pc = 0x5067e8u;
    // NOP
    // 0x5067ec: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x5067ECu;
    {
        const bool branch_taken_0x5067ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5067ec) {
            ctx->pc = 0x506814u;
            goto label_506814;
        }
    }
    ctx->pc = 0x5067F4u;
    // 0x5067f4: 0x3c01bdcc  lui         $at, 0xBDCC
    ctx->pc = 0x5067f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48588 << 16));
    // 0x5067f8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5067f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5067fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5067fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x506800: 0x0  nop
    ctx->pc = 0x506800u;
    // NOP
    // 0x506804: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x506804u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x506808: 0x0  nop
    ctx->pc = 0x506808u;
    // NOP
    // 0x50680c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x50680Cu;
    {
        const bool branch_taken_0x50680c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x506810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50680Cu;
        // 0x506810: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50680c) {
            ctx->pc = 0x506834u;
            goto label_506834;
        }
    }
    ctx->pc = 0x506814u;
label_506814:
    // 0x506814: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x506814u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x506818: 0x0  nop
    ctx->pc = 0x506818u;
    // NOP
    // 0x50681c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x50681cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x506820: 0x0  nop
    ctx->pc = 0x506820u;
    // NOP
    // 0x506824: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x506824u;
    {
        const bool branch_taken_0x506824 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x506828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506824u;
        // 0x506828: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506824) {
            ctx->pc = 0x506870u;
            goto label_506870;
        }
    }
    ctx->pc = 0x50682Cu;
    // 0x50682c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x50682Cu;
    {
        const bool branch_taken_0x50682c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50682Cu;
        // 0x506830: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50682c) {
            ctx->pc = 0x506870u;
            goto label_506870;
        }
    }
    ctx->pc = 0x506834u;
label_506834:
    // 0x506834: 0x3062000c  andi        $v0, $v1, 0xC
    ctx->pc = 0x506834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)12);
    // 0x506838: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x506838u;
    {
        const bool branch_taken_0x506838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50683Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506838u;
        // 0x50683c: 0x30630004  andi        $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x506838) {
            ctx->pc = 0x506850u;
            goto label_506850;
        }
    }
    ctx->pc = 0x506840u;
    // 0x506840: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x506840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x506844: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x506844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x506848: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x506848u;
    {
        const bool branch_taken_0x506848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50684Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506848u;
        // 0x50684c: 0x43200b  movn        $a0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506848) {
            ctx->pc = 0x506870u;
            goto label_506870;
        }
    }
    ctx->pc = 0x506850u;
label_506850:
    // 0x506850: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x506850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506854: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x506854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506858: 0xc1d0816  jal         func_742058
    ctx->pc = 0x506858u;
    SET_GPR_U32(ctx, 31, 0x506860u);
    ctx->pc = 0x50685Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506858u;
    // 0x50685c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742058u, 0x506858u, 0x506860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506860u;
label_506860:
    // 0x506860: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x506860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x506864: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x506864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x506868: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x506868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x50686c: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x50686cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_506870:
    // 0x506870: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x506870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x506874: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x506874u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506878: 0x3e00008  jr          $ra
    ctx->pc = 0x506878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50687Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506878u;
        // 0x50687c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x506878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x506880u;
    // 0x506880: 0xe4a10000  swc1        $f1, 0x0($a1)
    ctx->pc = 0x506880u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x506884: 0x0  nop
    ctx->pc = 0x506884u;
    // NOP
}
