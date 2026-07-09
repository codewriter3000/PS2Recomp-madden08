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

// Function: FUN_00521838
// Address: 0x521838 - 0x52192c
void FUN_00521838_0x521838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00521838_0x521838");
#endif

    switch (ctx->pc) {
        case 0x521860u: goto label_521860;
        case 0x52186cu: goto label_52186c;
        case 0x52187cu: goto label_52187c;
        case 0x5218acu: goto label_5218ac;
        case 0x5218d4u: goto label_5218d4;
        case 0x5218fcu: goto label_5218fc;
        case 0x52190cu: goto label_52190c;
        default: break;
    }

    ctx->pc = 0x521838u;

    // 0x521838: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x521838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x52183c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x52183cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x521840: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x521840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x521844: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x521844u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521848: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x521848u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52184c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x52184cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x521850: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x521850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x521854: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x521854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x521858: 0xc147552  jal         func_51D548
    ctx->pc = 0x521858u;
    SET_GPR_U32(ctx, 31, 0x521860u);
    ctx->pc = 0x52185Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521858u;
    // 0x52185c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x521858u, 0x521860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521860u;
label_521860:
    // 0x521860: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x521860u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521864: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x521864u;
    SET_GPR_U32(ctx, 31, 0x52186Cu);
    ctx->pc = 0x521868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521864u;
    // 0x521868: 0x92500001  lbu         $s0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x521864u, 0x52186Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52186Cu;
label_52186c:
    // 0x52186c: 0x1602001b  bne         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x52186Cu;
    {
        const bool branch_taken_0x52186c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x521870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52186Cu;
        // 0x521870: 0xc7a10008  lwc1        $f1, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52186c) {
            ctx->pc = 0x5218DCu;
            goto label_5218dc;
        }
    }
    ctx->pc = 0x521874u;
    // 0x521874: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x521874u;
    SET_GPR_U32(ctx, 31, 0x52187Cu);
    ctx->pc = 0x521878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521874u;
    // 0x521878: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x521874u, 0x52187Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52187Cu;
label_52187c:
    // 0x52187c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x52187Cu;
    {
        const bool branch_taken_0x52187c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x521880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52187Cu;
        // 0x521880: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52187c) {
            ctx->pc = 0x5218A4u;
            goto label_5218a4;
        }
    }
    ctx->pc = 0x521884u;
    // 0x521884: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x521884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x521888: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x521888u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52188c: 0x0  nop
    ctx->pc = 0x52188cu;
    // NOP
    // 0x521890: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x521890u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x521894: 0x0  nop
    ctx->pc = 0x521894u;
    // NOP
    // 0x521898: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
    ctx->pc = 0x521898u;
    {
        const bool branch_taken_0x521898 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x521898) {
            ctx->pc = 0x52189Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x521898u;
            // 0x52189c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5218A4u;
            goto label_5218a4;
        }
    }
    ctx->pc = 0x5218A0u;
    // 0x5218a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5218a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5218a4:
    // 0x5218a4: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5218A4u;
    SET_GPR_U32(ctx, 31, 0x5218ACu);
    ctx->pc = 0x5218A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5218A4u;
    // 0x5218a8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5218A4u, 0x5218ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5218ACu;
label_5218ac:
    // 0x5218ac: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x5218acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5218b0: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5218b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5218b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5218b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5218b8: 0x0  nop
    ctx->pc = 0x5218b8u;
    // NOP
    // 0x5218bc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5218bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5218c0: 0x0  nop
    ctx->pc = 0x5218c0u;
    // NOP
    // 0x5218c4: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x5218C4u;
    {
        const bool branch_taken_0x5218c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5218C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5218C4u;
        // 0x5218c8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5218c4) {
            ctx->pc = 0x521910u;
            goto label_521910;
        }
    }
    ctx->pc = 0x5218CCu;
    // 0x5218cc: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x5218CCu;
    SET_GPR_U32(ctx, 31, 0x5218D4u);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x5218CCu, 0x5218D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5218D4u;
label_5218d4:
    // 0x5218d4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5218D4u;
    {
        const bool branch_taken_0x5218d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5218D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5218D4u;
        // 0x5218d8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5218d4) {
            ctx->pc = 0x521910u;
            goto label_521910;
        }
    }
    ctx->pc = 0x5218DCu;
label_5218dc:
    // 0x5218dc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5218dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5218e0: 0x0  nop
    ctx->pc = 0x5218e0u;
    // NOP
    // 0x5218e4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5218e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5218e8: 0x0  nop
    ctx->pc = 0x5218e8u;
    // NOP
    // 0x5218ec: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x5218ECu;
    {
        const bool branch_taken_0x5218ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5218F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5218ECu;
        // 0x5218f0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5218ec) {
            ctx->pc = 0x521910u;
            goto label_521910;
        }
    }
    ctx->pc = 0x5218F4u;
    // 0x5218f4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5218F4u;
    SET_GPR_U32(ctx, 31, 0x5218FCu);
    ctx->pc = 0x5218F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5218F4u;
    // 0x5218f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5218F4u, 0x5218FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5218FCu;
label_5218fc:
    // 0x5218fc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5218FCu;
    {
        const bool branch_taken_0x5218fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x521900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5218FCu;
        // 0x521900: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5218fc) {
            ctx->pc = 0x521910u;
            goto label_521910;
        }
    }
    ctx->pc = 0x521904u;
    // 0x521904: 0xc174efa  jal         func_5D3BE8
    ctx->pc = 0x521904u;
    SET_GPR_U32(ctx, 31, 0x52190Cu);
    ctx->pc = 0x521908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521904u;
    // 0x521908: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D3BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3BE8u, 0x521904u, 0x52190Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52190Cu;
label_52190c:
    // 0x52190c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x52190cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_521910:
    // 0x521910: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x521910u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x521914: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x521914u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x521918: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x521918u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x52191c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x52191cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x521920: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x521920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x521924: 0x3e00008  jr          $ra
    ctx->pc = 0x521924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x521928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521924u;
        // 0x521928: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52192Cu;
}
