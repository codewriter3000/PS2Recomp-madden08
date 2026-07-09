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

// Function: FUN_004bf670
// Address: 0x4bf670 - 0x4bf760
void FUN_004bf670_0x4bf670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bf670_0x4bf670");
#endif

    switch (ctx->pc) {
        case 0x4bf694u: goto label_4bf694;
        case 0x4bf6acu: goto label_4bf6ac;
        case 0x4bf6c4u: goto label_4bf6c4;
        case 0x4bf6dcu: goto label_4bf6dc;
        case 0x4bf738u: goto label_4bf738;
        default: break;
    }

    ctx->pc = 0x4bf670u;

    // 0x4bf670: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4bf670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4bf674: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4bf674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4bf678: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4bf678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4bf67c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4bf67cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf680: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4bf680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4bf684: 0x24110005  addiu       $s1, $zero, 0x5
    ctx->pc = 0x4bf684u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4bf688: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bf688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bf68c: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4BF68Cu;
    SET_GPR_U32(ctx, 31, 0x4BF694u);
    ctx->pc = 0x4BF690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF68Cu;
    // 0x4bf690: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4BF68Cu, 0x4BF694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF694u;
label_4bf694:
    // 0x4bf694: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BF694u;
    {
        const bool branch_taken_0x4bf694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bf694) {
            ctx->pc = 0x4BF6A4u;
            goto label_4bf6a4;
        }
    }
    ctx->pc = 0x4BF69Cu;
    // 0x4bf69c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x4BF69Cu;
    {
        const bool branch_taken_0x4bf69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BF6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF69Cu;
        // 0x4bf6a0: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf69c) {
            ctx->pc = 0x4BF744u;
            goto label_4bf744;
        }
    }
    ctx->pc = 0x4BF6A4u;
label_4bf6a4:
    // 0x4bf6a4: 0xc12fc98  jal         func_4BF260
    ctx->pc = 0x4BF6A4u;
    SET_GPR_U32(ctx, 31, 0x4BF6ACu);
    ctx->pc = 0x4BF6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF6A4u;
    // 0x4bf6a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BF260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BF260u, 0x4BF6A4u, 0x4BF6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF6ACu;
label_4bf6ac:
    // 0x4bf6ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BF6ACu;
    {
        const bool branch_taken_0x4bf6ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bf6ac) {
            ctx->pc = 0x4BF6BCu;
            goto label_4bf6bc;
        }
    }
    ctx->pc = 0x4BF6B4u;
    // 0x4bf6b4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x4BF6B4u;
    {
        const bool branch_taken_0x4bf6b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BF6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF6B4u;
        // 0x4bf6b8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf6b4) {
            ctx->pc = 0x4BF744u;
            goto label_4bf744;
        }
    }
    ctx->pc = 0x4BF6BCu;
label_4bf6bc:
    // 0x4bf6bc: 0xc170df6  jal         func_5C37D8
    ctx->pc = 0x4BF6BCu;
    SET_GPR_U32(ctx, 31, 0x4BF6C4u);
    ctx->pc = 0x4BF6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF6BCu;
    // 0x4bf6c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C37D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C37D8u, 0x4BF6BCu, 0x4BF6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF6C4u;
label_4bf6c4:
    // 0x4bf6c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BF6C4u;
    {
        const bool branch_taken_0x4bf6c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BF6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF6C4u;
        // 0x4bf6c8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf6c4) {
            ctx->pc = 0x4BF6D4u;
            goto label_4bf6d4;
        }
    }
    ctx->pc = 0x4BF6CCu;
    // 0x4bf6cc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x4BF6CCu;
    {
        const bool branch_taken_0x4bf6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BF6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF6CCu;
        // 0x4bf6d0: 0x24110007  addiu       $s1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf6cc) {
            ctx->pc = 0x4BF744u;
            goto label_4bf744;
        }
    }
    ctx->pc = 0x4BF6D4u;
label_4bf6d4:
    // 0x4bf6d4: 0xc12fc84  jal         func_4BF210
    ctx->pc = 0x4BF6D4u;
    SET_GPR_U32(ctx, 31, 0x4BF6DCu);
    ctx->pc = 0x4BF6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF6D4u;
    // 0x4bf6d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BF210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BF210u, 0x4BF6D4u, 0x4BF6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF6DCu;
label_4bf6dc:
    // 0x4bf6dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BF6DCu;
    {
        const bool branch_taken_0x4bf6dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BF6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF6DCu;
        // 0x4bf6e0: 0xc783c884  lwc1        $f3, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf6dc) {
            ctx->pc = 0x4BF6ECu;
            goto label_4bf6ec;
        }
    }
    ctx->pc = 0x4BF6E4u;
    // 0x4bf6e4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4BF6E4u;
    {
        const bool branch_taken_0x4bf6e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BF6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF6E4u;
        // 0x4bf6e8: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf6e4) {
            ctx->pc = 0x4BF744u;
            goto label_4bf744;
        }
    }
    ctx->pc = 0x4BF6ECu;
label_4bf6ec:
    // 0x4bf6ec: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4bf6ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4bf6f0: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4bf6f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4bf6f4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4bf6f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4bf6f8: 0xc60201cc  lwc1        $f2, 0x1CC($s0)
    ctx->pc = 0x4bf6f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4bf6fc: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x4bf6fcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x4bf700: 0x3c013c55  lui         $at, 0x3C55
    ctx->pc = 0x4bf700u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15445 << 16));
    // 0x4bf704: 0x3421200c  ori         $at, $at, 0x200C
    ctx->pc = 0x4bf704u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8204);
    // 0x4bf708: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bf708u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bf70c: 0x0  nop
    ctx->pc = 0x4bf70cu;
    // NOP
    // 0x4bf710: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x4bf710u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x4bf714: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x4bf714u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[2] = ctx->f[2] / ctx->f[1];
    // 0x4bf718: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x4bf718u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bf71c: 0x0  nop
    ctx->pc = 0x4bf71cu;
    // NOP
    // 0x4bf720: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4BF720u;
    {
        const bool branch_taken_0x4bf720 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BF724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF720u;
        // 0x4bf724: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf720) {
            ctx->pc = 0x4BF730u;
            goto label_4bf730;
        }
    }
    ctx->pc = 0x4BF728u;
    // 0x4bf728: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4BF728u;
    {
        const bool branch_taken_0x4bf728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BF72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF728u;
        // 0x4bf72c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf728) {
            ctx->pc = 0x4BF744u;
            goto label_4bf744;
        }
    }
    ctx->pc = 0x4BF730u;
label_4bf730:
    // 0x4bf730: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4BF730u;
    SET_GPR_U32(ctx, 31, 0x4BF738u);
    ctx->pc = 0x4BF734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF730u;
    // 0x4bf734: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4BF730u, 0x4BF738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF738u;
label_4bf738:
    // 0x4bf738: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4bf738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4bf73c: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x4bf73cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4bf740: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x4bf740u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_4bf744:
    // 0x4bf744: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4bf744u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf748: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4bf748u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bf74c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4bf74cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bf750: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4bf750u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bf754: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bf754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bf758: 0x3e00008  jr          $ra
    ctx->pc = 0x4BF758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BF75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF758u;
        // 0x4bf75c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BF758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BF760u;
}
