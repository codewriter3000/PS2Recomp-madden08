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

// Function: sub_0075C308
// Address: 0x75c308 - 0x75c3d8
void sub_0075C308_0x75c308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075C308_0x75c308");
#endif

    switch (ctx->pc) {
        case 0x75c324u: goto label_75c324;
        case 0x75c348u: goto label_75c348;
        default: break;
    }

    ctx->pc = 0x75c308u;

    // 0x75c308: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x75c308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x75c30c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x75c30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x75c310: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75c310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75c314: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x75c314u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75c318: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x75c318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x75c31c: 0xc1d70b0  jal         func_75C2C0
    ctx->pc = 0x75C31Cu;
    SET_GPR_U32(ctx, 31, 0x75C324u);
    ctx->pc = 0x75C320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C31Cu;
    // 0x75c320: 0x8cb00028  lw          $s0, 0x28($a1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75C2C0u, 0x75C31Cu, 0x75C324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C324u;
label_75c324:
    // 0x75c324: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x75c324u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x75c328: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x75C328u;
    {
        const bool branch_taken_0x75c328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75C32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C328u;
        // 0x75c32c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75c328) {
            ctx->pc = 0x75C3C0u;
            goto label_75c3c0;
        }
    }
    ctx->pc = 0x75C330u;
    // 0x75c330: 0x3c013a80  lui         $at, 0x3A80
    ctx->pc = 0x75c330u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14976 << 16));
    // 0x75c334: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x75c334u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x75c338: 0x26060002  addiu       $a2, $s0, 0x2
    ctx->pc = 0x75c338u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x75c33c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x75c33cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x75c340: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x75c340u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75c344: 0x0  nop
    ctx->pc = 0x75c344u;
    // NOP
label_75c348:
    // 0x75c348: 0x94c20000  lhu         $v0, 0x0($a2)
    ctx->pc = 0x75c348u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x75c34c: 0x3043003f  andi        $v1, $v0, 0x3F
    ctx->pc = 0x75c34cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x75c350: 0x22182  srl         $a0, $v0, 6
    ctx->pc = 0x75c350u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 6));
    // 0x75c354: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x75c354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x75c358: 0x2c620040  sltiu       $v0, $v1, 0x40
    ctx->pc = 0x75c358u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x75c35c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x75C35Cu;
    {
        const bool branch_taken_0x75c35c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75C360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C35Cu;
        // 0x75c360: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75c35c) {
            ctx->pc = 0x75C3ACu;
            goto label_75c3ac;
        }
    }
    ctx->pc = 0x75C364u;
    // 0x75c364: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x75C364u;
    {
        const bool branch_taken_0x75c364 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x75C368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C364u;
        // 0x75c368: 0x512821  addu        $a1, $v0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75c364) {
            ctx->pc = 0x75C380u;
            goto label_75c380;
        }
    }
    ctx->pc = 0x75C36Cu;
    // 0x75c36c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x75c36cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75c370: 0x0  nop
    ctx->pc = 0x75c370u;
    // NOP
    // 0x75c374: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x75c374u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x75c378: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x75C378u;
    {
        const bool branch_taken_0x75c378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75C37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C378u;
        // 0x75c37c: 0x46020002  mul.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x75c378) {
            ctx->pc = 0x75C3A0u;
            goto label_75c3a0;
        }
    }
    ctx->pc = 0x75C380u;
label_75c380:
    // 0x75c380: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x75c380u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x75c384: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x75c384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x75c388: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x75c388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x75c38c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x75c38cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75c390: 0x0  nop
    ctx->pc = 0x75c390u;
    // NOP
    // 0x75c394: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x75c394u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x75c398: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x75c398u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x75c39c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x75c39cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_75c3a0:
    // 0x75c3a0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x75c3a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x75c3a4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x75c3a4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x75c3a8: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x75c3a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_75c3ac:
    // 0x75c3ac: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x75c3acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x75c3b0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x75c3b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x75c3b4: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x75c3b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x75c3b8: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x75C3B8u;
    {
        const bool branch_taken_0x75c3b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x75C3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C3B8u;
        // 0x75c3bc: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75c3b8) {
            ctx->pc = 0x75C348u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75c348;
        }
    }
    ctx->pc = 0x75C3C0u;
label_75c3c0:
    // 0x75c3c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x75c3c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75c3c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x75c3c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75c3c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75c3c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75c3cc: 0x3e00008  jr          $ra
    ctx->pc = 0x75C3CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75C3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C3CCu;
        // 0x75c3d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75C3CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75C3D4u;
    // 0x75c3d4: 0x0  nop
    ctx->pc = 0x75c3d4u;
    // NOP
}
