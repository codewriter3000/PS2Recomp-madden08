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

// Function: FUN_0046cb28
// Address: 0x46cb28 - 0x46cc50
void FUN_0046cb28_0x46cb28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046cb28_0x46cb28");
#endif

    switch (ctx->pc) {
        case 0x46cba8u: goto label_46cba8;
        case 0x46cbbcu: goto label_46cbbc;
        case 0x46cbe0u: goto label_46cbe0;
        case 0x46cbf8u: goto label_46cbf8;
        case 0x46cc08u: goto label_46cc08;
        case 0x46cc10u: goto label_46cc10;
        case 0x46cc20u: goto label_46cc20;
        default: break;
    }

    ctx->pc = 0x46cb28u;

    // 0x46cb28: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x46cb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x46cb2c: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x46cb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x46cb30: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x46cb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x46cb34: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x46cb34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x46cb38: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x46cb38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46cb3c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x46cb3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x46cb40: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x46cb40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x46cb44: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x46cb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x46cb48: 0xe7b80070  swc1        $f24, 0x70($sp)
    ctx->pc = 0x46cb48u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x46cb4c: 0x24513590  addiu       $s1, $v0, 0x3590
    ctx->pc = 0x46cb4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 13712));
    // 0x46cb50: 0xe7b70068  swc1        $f23, 0x68($sp)
    ctx->pc = 0x46cb50u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x46cb54: 0x46008606  mov.s       $f24, $f16
    ctx->pc = 0x46cb54u;
    ctx->f[24] = FPU_MOV_S(ctx->f[16]);
    // 0x46cb58: 0xe7b60060  swc1        $f22, 0x60($sp)
    ctx->pc = 0x46cb58u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x46cb5c: 0x46006dc6  mov.s       $f23, $f13
    ctx->pc = 0x46cb5cu;
    ctx->f[23] = FPU_MOV_S(ctx->f[13]);
    // 0x46cb60: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x46cb60u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x46cb64: 0x719021  addu        $s2, $v1, $s1
    ctx->pc = 0x46cb64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x46cb68: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x46cb68u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x46cb6c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x46cb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x46cb70: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x46cb70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x46cb74: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x46cb74u;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x46cb78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46cb78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46cb7c: 0x46007506  mov.s       $f20, $f14
    ctx->pc = 0x46cb7cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[14]);
    // 0x46cb80: 0x46007d46  mov.s       $f21, $f15
    ctx->pc = 0x46cb80u;
    ctx->f[21] = FPU_MOV_S(ctx->f[15]);
    // 0x46cb84: 0x92420038  lbu         $v0, 0x38($s2)
    ctx->pc = 0x46cb84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x46cb88: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x46CB88u;
    {
        const bool branch_taken_0x46cb88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46CB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46CB88u;
        // 0x46cb8c: 0x8c70000c  lw          $s0, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46cb88) {
            ctx->pc = 0x46CBD0u;
            goto label_46cbd0;
        }
    }
    ctx->pc = 0x46CB90u;
    // 0x46cb90: 0x3c060047  lui         $a2, 0x47
    ctx->pc = 0x46cb90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)71 << 16));
    // 0x46cb94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x46cb94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46cb98: 0x24c6c388  addiu       $a2, $a2, -0x3C78
    ctx->pc = 0x46cb98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951816));
    // 0x46cb9c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x46cb9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46cba0: 0xc1fd1fc  jal         func_7F47F0
    ctx->pc = 0x46CBA0u;
    SET_GPR_U32(ctx, 31, 0x46CBA8u);
    ctx->pc = 0x46CBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46CBA0u;
    // 0x46cba4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F47F0u, 0x46CBA0u, 0x46CBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CBA8u;
label_46cba8:
    // 0x46cba8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x46cba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x46cbac: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x46CBACu;
    {
        const bool branch_taken_0x46cbac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x46CBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46CBACu;
        // 0x46cbb0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46cbac) {
            ctx->pc = 0x46CBC0u;
            goto label_46cbc0;
        }
    }
    ctx->pc = 0x46CBB4u;
    // 0x46cbb4: 0xc1d32c2  jal         func_74CB08
    ctx->pc = 0x46CBB4u;
    SET_GPR_U32(ctx, 31, 0x46CBBCu);
    ctx->pc = 0x74CB08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CB08u, 0x46CBB4u, 0x46CBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CBBCu;
label_46cbbc:
    // 0x46cbbc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x46cbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_46cbc0:
    // 0x46cbc0: 0xa2430038  sb          $v1, 0x38($s2)
    ctx->pc = 0x46cbc0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 56), (uint8_t)GPR_U32(ctx, 3));
    // 0x46cbc4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x46cbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x46cbc8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x46cbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x46cbcc: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x46cbccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_46cbd0:
    // 0x46cbd0: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x46cbd0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x46cbd4: 0x4600bb46  mov.s       $f13, $f23
    ctx->pc = 0x46cbd4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[23]);
    // 0x46cbd8: 0xc1fd276  jal         func_7F49D8
    ctx->pc = 0x46CBD8u;
    SET_GPR_U32(ctx, 31, 0x46CBE0u);
    ctx->pc = 0x46CBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46CBD8u;
    // 0x46cbdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F49D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F49D8u, 0x46CBD8u, 0x46CBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CBE0u;
label_46cbe0:
    // 0x46cbe0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x46cbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x46cbe4: 0x16620005  bne         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x46CBE4u;
    {
        const bool branch_taken_0x46cbe4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x46CBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46CBE4u;
        // 0x46cbe8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46cbe4) {
            ctx->pc = 0x46CBFCu;
            goto label_46cbfc;
        }
    }
    ctx->pc = 0x46CBECu;
    // 0x46cbec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x46cbecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46cbf0: 0xc1fd27a  jal         func_7F49E8
    ctx->pc = 0x46CBF0u;
    SET_GPR_U32(ctx, 31, 0x46CBF8u);
    ctx->pc = 0x46CBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46CBF0u;
    // 0x46cbf4: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F49E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F49E8u, 0x46CBF0u, 0x46CBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CBF8u;
label_46cbf8:
    // 0x46cbf8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x46cbf8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_46cbfc:
    // 0x46cbfc: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x46cbfcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x46cc00: 0xc1fd292  jal         func_7F4A48
    ctx->pc = 0x46CC00u;
    SET_GPR_U32(ctx, 31, 0x46CC08u);
    ctx->pc = 0x46CC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46CC00u;
    // 0x46cc04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A48u, 0x46CC00u, 0x46CC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CC08u;
label_46cc08:
    // 0x46cc08: 0xc11b6d8  jal         func_46DB60
    ctx->pc = 0x46CC08u;
    SET_GPR_U32(ctx, 31, 0x46CC10u);
    ctx->pc = 0x46CC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46CC08u;
    // 0x46cc0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DB60u, 0x46CC08u, 0x46CC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CC10u;
label_46cc10:
    // 0x46cc10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46cc10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46cc14: 0x4600c346  mov.s       $f13, $f24
    ctx->pc = 0x46cc14u;
    ctx->f[13] = FPU_MOV_S(ctx->f[24]);
    // 0x46cc18: 0xc1ebce0  jal         func_7AF380
    ctx->pc = 0x46CC18u;
    SET_GPR_U32(ctx, 31, 0x46CC20u);
    ctx->pc = 0x46CC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46CC18u;
    // 0x46cc1c: 0xc48c0020  lwc1        $f12, 0x20($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF380u, 0x46CC18u, 0x46CC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CC20u;
label_46cc20:
    // 0x46cc20: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x46cc20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46cc24: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x46cc24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46cc28: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x46cc28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46cc2c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x46cc2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46cc30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46cc30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46cc34: 0xc7b80070  lwc1        $f24, 0x70($sp)
    ctx->pc = 0x46cc34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x46cc38: 0xc7b70068  lwc1        $f23, 0x68($sp)
    ctx->pc = 0x46cc38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x46cc3c: 0xc7b60060  lwc1        $f22, 0x60($sp)
    ctx->pc = 0x46cc3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x46cc40: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x46cc40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x46cc44: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x46cc44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x46cc48: 0x3e00008  jr          $ra
    ctx->pc = 0x46CC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46CC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46CC48u;
        // 0x46cc4c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46CC48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46CC50u;
}
