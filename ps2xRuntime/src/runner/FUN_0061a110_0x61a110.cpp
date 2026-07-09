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

// Function: FUN_0061a110
// Address: 0x61a110 - 0x61a1c0
void FUN_0061a110_0x61a110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061a110_0x61a110");
#endif

    switch (ctx->pc) {
        case 0x61a128u: goto label_61a128;
        case 0x61a134u: goto label_61a134;
        default: break;
    }

    ctx->pc = 0x61a110u;

    // 0x61a110: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x61a110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x61a114: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x61a114u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x61a118: 0xe7b50018  swc1        $f21, 0x18($sp)
    ctx->pc = 0x61a118u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x61a11c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61a11cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61a120: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x61A120u;
    SET_GPR_U32(ctx, 31, 0x61A128u);
    ctx->pc = 0x61A124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A120u;
    // 0x61a124: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x61A120u, 0x61A128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A128u;
label_61a128:
    // 0x61a128: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x61a128u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x61a12c: 0xc186728  jal         func_619CA0
    ctx->pc = 0x61A12Cu;
    SET_GPR_U32(ctx, 31, 0x61A134u);
    ctx->pc = 0x61A130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A12Cu;
    // 0x61a130: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x61A12Cu, 0x61A134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A134u;
label_61a134:
    // 0x61a134: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x61a134u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61a138: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x61a138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61a13c: 0x5062000e  beql        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x61A13Cu;
    {
        const bool branch_taken_0x61a13c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x61a13c) {
            ctx->pc = 0x61A140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61A13Cu;
            // 0x61a140: 0x4614a040  add.s       $f1, $f20, $f20 (Delay Slot)
            ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x61A178u;
            goto label_61a178;
        }
    }
    ctx->pc = 0x61A144u;
    // 0x61a144: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x61A144u;
    {
        const bool branch_taken_0x61a144 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A144u;
        // 0x61a148: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a144) {
            ctx->pc = 0x61A164u;
            goto label_61a164;
        }
    }
    ctx->pc = 0x61A14Cu;
    // 0x61a14c: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x61A14Cu;
    {
        const bool branch_taken_0x61a14c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A14Cu;
        // 0x61a150: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a14c) {
            ctx->pc = 0x61A18Cu;
            goto label_61a18c;
        }
    }
    ctx->pc = 0x61A154u;
    // 0x61a154: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x61A154u;
    {
        const bool branch_taken_0x61a154 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A154u;
        // 0x61a158: 0x4600a806  mov.s       $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a154) {
            ctx->pc = 0x61A194u;
            goto label_61a194;
        }
    }
    ctx->pc = 0x61A15Cu;
    // 0x61a15c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x61A15Cu;
    {
        const bool branch_taken_0x61a15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A15Cu;
        // 0x61a160: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a15c) {
            ctx->pc = 0x61A1B0u;
            goto label_61a1b0;
        }
    }
    ctx->pc = 0x61A164u;
label_61a164:
    // 0x61a164: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x61a164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x61a168: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x61a168u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x61a16c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61a16cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a170: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x61A170u;
    {
        const bool branch_taken_0x61a170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A170u;
        // 0x61a174: 0x4600a542  mul.s       $f21, $f20, $f0 (Delay Slot)
        ctx->f[21] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a170) {
            ctx->pc = 0x61A1A8u;
            goto label_61a1a8;
        }
    }
    ctx->pc = 0x61A178u;
label_61a178:
    // 0x61a178: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x61a178u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x61a17c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x61a17cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x61a180: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61a180u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a184: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x61A184u;
    {
        const bool branch_taken_0x61a184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A184u;
        // 0x61a188: 0x46000d42  mul.s       $f21, $f1, $f0 (Delay Slot)
        ctx->f[21] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a184) {
            ctx->pc = 0x61A1A8u;
            goto label_61a1a8;
        }
    }
    ctx->pc = 0x61A18Cu;
label_61a18c:
    // 0x61a18c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x61A18Cu;
    {
        const bool branch_taken_0x61a18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A18Cu;
        // 0x61a190: 0x4600a546  mov.s       $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a18c) {
            ctx->pc = 0x61A1A8u;
            goto label_61a1a8;
        }
    }
    ctx->pc = 0x61A194u;
label_61a194:
    // 0x61a194: 0x3c013faa  lui         $at, 0x3FAA
    ctx->pc = 0x61a194u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16298 << 16));
    // 0x61a198: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x61a198u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x61a19c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61a19cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a1a0: 0x0  nop
    ctx->pc = 0x61a1a0u;
    // NOP
    // 0x61a1a4: 0x4600a542  mul.s       $f21, $f20, $f0
    ctx->pc = 0x61a1a4u;
    ctx->f[21] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_61a1a8:
    // 0x61a1a8: 0x4600a806  mov.s       $f0, $f21
    ctx->pc = 0x61a1a8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[21]);
    // 0x61a1ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61a1acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_61a1b0:
    // 0x61a1b0: 0xc7b50018  lwc1        $f21, 0x18($sp)
    ctx->pc = 0x61a1b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x61a1b4: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x61a1b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61a1b8: 0x3e00008  jr          $ra
    ctx->pc = 0x61A1B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61A1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A1B8u;
        // 0x61a1bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61A1B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61A1C0u;
}
