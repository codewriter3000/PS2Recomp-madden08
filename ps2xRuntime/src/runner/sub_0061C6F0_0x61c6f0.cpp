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

// Function: sub_0061C6F0
// Address: 0x61c6f0 - 0x61c820
void sub_0061C6F0_0x61c6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061C6F0_0x61c6f0");
#endif

    switch (ctx->pc) {
        case 0x61c710u: goto label_61c710;
        case 0x61c7c0u: goto label_61c7c0;
        case 0x61c7c8u: goto label_61c7c8;
        default: break;
    }

    ctx->pc = 0x61c6f0u;

    // 0x61c6f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x61c6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x61c6f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x61c6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x61c6f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61c6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61c6fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x61c6fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61c700: 0xe7b60030  swc1        $f22, 0x30($sp)
    ctx->pc = 0x61c700u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x61c704: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x61c704u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x61c708: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x61C708u;
    SET_GPR_U32(ctx, 31, 0x61C710u);
    ctx->pc = 0x61C70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C708u;
    // 0x61c70c: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x61C708u, 0x61C710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C710u;
label_61c710:
    // 0x61c710: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x61c710u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x61c714: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x61c714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x61c718: 0x16020010  bne         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x61C718u;
    {
        const bool branch_taken_0x61c718 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x61C71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C718u;
        // 0x61c71c: 0x28630021  slti        $v1, $v1, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61c718) {
            ctx->pc = 0x61C75Cu;
            goto label_61c75c;
        }
    }
    ctx->pc = 0x61C720u;
    // 0x61c720: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x61c720u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x61c724: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61c724u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61c728: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x61c728u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x61c72c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x61C72Cu;
    {
        const bool branch_taken_0x61c72c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x61c72c) {
            ctx->pc = 0x61C740u;
            goto label_61c740;
        }
    }
    ctx->pc = 0x61C734u;
    // 0x61c734: 0x3c013e0f  lui         $at, 0x3E0F
    ctx->pc = 0x61c734u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15887 << 16));
    // 0x61c738: 0x34215c29  ori         $at, $at, 0x5C29
    ctx->pc = 0x61c738u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23593);
    // 0x61c73c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x61c73cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_61c740:
    // 0x61c740: 0x3c013f86  lui         $at, 0x3F86
    ctx->pc = 0x61c740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16262 << 16));
    // 0x61c744: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x61c744u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x61c748: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x61c748u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x61c74c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x61c74cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x61c750: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x61c750u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x61c754: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x61C754u;
    {
        const bool branch_taken_0x61c754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x61c754) {
            ctx->pc = 0x61C7B8u;
            goto label_61c7b8;
        }
    }
    ctx->pc = 0x61C75Cu;
label_61c75c:
    // 0x61c75c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x61c75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x61c760: 0x16020011  bne         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x61C760u;
    {
        const bool branch_taken_0x61c760 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x61c760) {
            ctx->pc = 0x61C7A8u;
            goto label_61c7a8;
        }
    }
    ctx->pc = 0x61C768u;
    // 0x61c768: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x61C768u;
    {
        const bool branch_taken_0x61c768 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x61c768) {
            ctx->pc = 0x61C78Cu;
            goto label_61c78c;
        }
    }
    ctx->pc = 0x61C770u;
    // 0x61c770: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x61c770u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x61c774: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x61c774u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x61c778: 0x3c013e0f  lui         $at, 0x3E0F
    ctx->pc = 0x61c778u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15887 << 16));
    // 0x61c77c: 0x34215c29  ori         $at, $at, 0x5C29
    ctx->pc = 0x61c77cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23593);
    // 0x61c780: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x61c780u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x61c784: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x61C784u;
    {
        const bool branch_taken_0x61c784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61C788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C784u;
        // 0x61c788: 0x4600b546  mov.s       $f21, $f22 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61c784) {
            ctx->pc = 0x61C7B8u;
            goto label_61c7b8;
        }
    }
    ctx->pc = 0x61C78Cu;
label_61c78c:
    // 0x61c78c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x61c78cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x61c790: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x61c790u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x61c794: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x61c794u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x61c798: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61c798u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61c79c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x61c79cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x61c7a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x61C7A0u;
    {
        const bool branch_taken_0x61c7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61C7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C7A0u;
        // 0x61c7a4: 0x4600b546  mov.s       $f21, $f22 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61c7a0) {
            ctx->pc = 0x61C7B8u;
            goto label_61c7b8;
        }
    }
    ctx->pc = 0x61C7A8u;
label_61c7a8:
    // 0x61c7a8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61c7a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61c7ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61c7acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61c7b0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x61C7B0u;
    {
        const bool branch_taken_0x61c7b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61C7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C7B0u;
        // 0x61c7b4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61c7b0) {
            ctx->pc = 0x61C804u;
            goto label_61c804;
        }
    }
    ctx->pc = 0x61C7B8u;
label_61c7b8:
    // 0x61c7b8: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x61C7B8u;
    SET_GPR_U32(ctx, 31, 0x61C7C0u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x61C7B8u, 0x61C7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C7C0u;
label_61c7c0:
    // 0x61c7c0: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x61C7C0u;
    SET_GPR_U32(ctx, 31, 0x61C7C8u);
    ctx->pc = 0x61C7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C7C0u;
    // 0x61c7c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x61C7C0u, 0x61C7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C7C8u;
label_61c7c8:
    // 0x61c7c8: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x61c7c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61c7cc: 0xc4420028  lwc1        $f2, 0x28($v0)
    ctx->pc = 0x61c7ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x61c7d0: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x61c7d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x61c7d4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61c7d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61c7d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61c7d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61c7dc: 0x4602a082  mul.s       $f2, $f20, $f2
    ctx->pc = 0x61c7dcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
    // 0x61c7e0: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x61c7e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x61c7e4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61c7e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61c7e8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x61c7e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x61c7ec: 0x46150842  mul.s       $f1, $f1, $f21
    ctx->pc = 0x61c7ecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[21]);
    // 0x61c7f0: 0x46161082  mul.s       $f2, $f2, $f22
    ctx->pc = 0x61c7f0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[22]);
    // 0x61c7f4: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x61c7f4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x61c7f8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x61c7f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x61c7fc: 0x46030028  max.s       $f0, $f0, $f3
    ctx->pc = 0x61c7fcu;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[3]);
    // 0x61c800: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x61c800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_61c804:
    // 0x61c804: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61c804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61c808: 0xc7b60030  lwc1        $f22, 0x30($sp)
    ctx->pc = 0x61c808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x61c80c: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x61c80cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x61c810: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x61c810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61c814: 0x3e00008  jr          $ra
    ctx->pc = 0x61C814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61C818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C814u;
        // 0x61c818: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61C814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61C81Cu;
    // 0x61c81c: 0x0  nop
    ctx->pc = 0x61c81cu;
    // NOP
}
