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

// Function: FUN_0048e528
// Address: 0x48e528 - 0x48e610
void FUN_0048e528_0x48e528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048e528_0x48e528");
#endif

    switch (ctx->pc) {
        case 0x48e56cu: goto label_48e56c;
        default: break;
    }

    ctx->pc = 0x48e528u;

    // 0x48e528: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x48e528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x48e52c: 0x8f8389e4  lw          $v1, -0x761C($gp)
    ctx->pc = 0x48e52cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937060)));
    // 0x48e530: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x48e530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x48e534: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x48e534u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x48e538: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x48e538u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x48e53c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x48e53cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48e540: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48e540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48e544: 0x1060002c  beqz        $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x48E544u;
    {
        const bool branch_taken_0x48e544 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E544u;
        // 0x48e548: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e544) {
            ctx->pc = 0x48E5F8u;
            goto label_48e5f8;
        }
    }
    ctx->pc = 0x48E54Cu;
    // 0x48e54c: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x48e54cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x48e550: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x48E550u;
    {
        const bool branch_taken_0x48e550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E550u;
        // 0x48e554: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e550) {
            ctx->pc = 0x48E5FCu;
            goto label_48e5fc;
        }
    }
    ctx->pc = 0x48E558u;
    // 0x48e558: 0x9062001e  lbu         $v0, 0x1E($v1)
    ctx->pc = 0x48e558u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x48e55c: 0x50400028  beql        $v0, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x48E55Cu;
    {
        const bool branch_taken_0x48e55c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x48e55c) {
            ctx->pc = 0x48E560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48E55Cu;
            // 0x48e560: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48E600u;
            goto label_48e600;
        }
    }
    ctx->pc = 0x48E564u;
    // 0x48e564: 0xc1237d8  jal         func_48DF60
    ctx->pc = 0x48E564u;
    SET_GPR_U32(ctx, 31, 0x48E56Cu);
    ctx->pc = 0x48DF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48DF60u, 0x48E564u, 0x48E56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48E56Cu;
label_48e56c:
    // 0x48e56c: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x48e56cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x48e570: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x48e570u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48e574: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x48e574u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x48e578: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x48E578u;
    {
        const bool branch_taken_0x48e578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E578u;
        // 0x48e57c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e578) {
            ctx->pc = 0x48E5D8u;
            goto label_48e5d8;
        }
    }
    ctx->pc = 0x48E580u;
    // 0x48e580: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x48e580u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x48e584: 0x2442d360  addiu       $v0, $v0, -0x2CA0
    ctx->pc = 0x48e584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955872));
    // 0x48e588: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x48e588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x48e58c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x48e58cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x48e590: 0x800008  jr          $a0
    ctx->pc = 0x48E590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x48E598u: goto label_48e598;
            case 0x48E5A0u: goto label_48e5a0;
            case 0x48E5A8u: goto label_48e5a8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48E590u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x48E598u;
label_48e598:
    // 0x48e598: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x48E598u;
    {
        const bool branch_taken_0x48e598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E598u;
        // 0x48e59c: 0x90c2000e  lbu         $v0, 0xE($a2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e598) {
            ctx->pc = 0x48E5ACu;
            goto label_48e5ac;
        }
    }
    ctx->pc = 0x48E5A0u;
label_48e5a0:
    // 0x48e5a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x48E5A0u;
    {
        const bool branch_taken_0x48e5a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E5A0u;
        // 0x48e5a4: 0x90c2000a  lbu         $v0, 0xA($a2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e5a0) {
            ctx->pc = 0x48E5ACu;
            goto label_48e5ac;
        }
    }
    ctx->pc = 0x48E5A8u;
label_48e5a8:
    // 0x48e5a8: 0x90c2000c  lbu         $v0, 0xC($a2)
    ctx->pc = 0x48e5a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 12)));
label_48e5ac:
    // 0x48e5ac: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x48e5acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x48e5b0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x48e5b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x48e5b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x48e5b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48e5b8: 0x0  nop
    ctx->pc = 0x48e5b8u;
    // NOP
    // 0x48e5bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x48e5bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x48e5c0: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x48e5c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x48e5c4: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x48e5c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x48e5c8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x48e5c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48e5cc: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x48e5ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x48e5d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x48E5D0u;
    {
        const bool branch_taken_0x48e5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E5D0u;
        // 0x48e5d4: 0x46010042  mul.s       $f1, $f0, $f1 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e5d0) {
            ctx->pc = 0x48E5DCu;
            goto label_48e5dc;
        }
    }
    ctx->pc = 0x48E5D8u;
label_48e5d8:
    // 0x48e5d8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x48e5d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_48e5dc:
    // 0x48e5dc: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x48e5dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x48e5e0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x48e5e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x48e5e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48e5e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48e5e8: 0x0  nop
    ctx->pc = 0x48e5e8u;
    // NOP
    // 0x48e5ec: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x48e5ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x48e5f0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x48e5f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x48e5f4: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x48e5f4u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_48e5f8:
    // 0x48e5f8: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x48e5f8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_48e5fc:
    // 0x48e5fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x48e5fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_48e600:
    // 0x48e600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48e600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48e604: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x48e604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x48e608: 0x3e00008  jr          $ra
    ctx->pc = 0x48E608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48E60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E608u;
        // 0x48e60c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48E608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48E610u;
}
