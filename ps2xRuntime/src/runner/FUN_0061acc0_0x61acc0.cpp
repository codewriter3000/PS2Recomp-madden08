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

// Function: FUN_0061acc0
// Address: 0x61acc0 - 0x61ad60
void FUN_0061acc0_0x61acc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061acc0_0x61acc0");
#endif

    switch (ctx->pc) {
        case 0x61acd8u: goto label_61acd8;
        default: break;
    }

    ctx->pc = 0x61acc0u;

    // 0x61acc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x61acc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x61acc4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x61acc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x61acc8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x61acc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x61accc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61acccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61acd0: 0xc186736  jal         func_619CD8
    ctx->pc = 0x61ACD0u;
    SET_GPR_U32(ctx, 31, 0x61ACD8u);
    ctx->pc = 0x61ACD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61ACD0u;
    // 0x61acd4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x61ACD0u, 0x61ACD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61ACD8u;
label_61acd8:
    // 0x61acd8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x61acd8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61acdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x61acdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61ace0: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x61ACE0u;
    {
        const bool branch_taken_0x61ace0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x61ace0) {
            ctx->pc = 0x61AD14u;
            goto label_61ad14;
        }
    }
    ctx->pc = 0x61ACE8u;
    // 0x61ace8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x61ACE8u;
    {
        const bool branch_taken_0x61ace8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x61ACECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61ACE8u;
        // 0x61acec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ace8) {
            ctx->pc = 0x61AD08u;
            goto label_61ad08;
        }
    }
    ctx->pc = 0x61ACF0u;
    // 0x61acf0: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x61ACF0u;
    {
        const bool branch_taken_0x61acf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61ACF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61ACF0u;
        // 0x61acf4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61acf0) {
            ctx->pc = 0x61AD28u;
            goto label_61ad28;
        }
    }
    ctx->pc = 0x61ACF8u;
    // 0x61acf8: 0x5062000f  beql        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x61ACF8u;
    {
        const bool branch_taken_0x61acf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x61acf8) {
            ctx->pc = 0x61ACFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61ACF8u;
            // 0x61acfc: 0xc6000000  lwc1        $f0, 0x0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x61AD38u;
            goto label_61ad38;
        }
    }
    ctx->pc = 0x61AD00u;
    // 0x61ad00: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x61AD00u;
    {
        const bool branch_taken_0x61ad00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61AD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AD00u;
        // 0x61ad04: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ad00) {
            ctx->pc = 0x61AD54u;
            goto label_61ad54;
        }
    }
    ctx->pc = 0x61AD08u;
label_61ad08:
    // 0x61ad08: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x61ad08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61ad0c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x61AD0Cu;
    {
        const bool branch_taken_0x61ad0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61AD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AD0Cu;
        // 0x61ad10: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ad0c) {
            ctx->pc = 0x61AD4Cu;
            goto label_61ad4c;
        }
    }
    ctx->pc = 0x61AD14u;
label_61ad14:
    // 0x61ad14: 0x3c013faa  lui         $at, 0x3FAA
    ctx->pc = 0x61ad14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16298 << 16));
    // 0x61ad18: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x61ad18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x61ad1c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61ad1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61ad20: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x61AD20u;
    {
        const bool branch_taken_0x61ad20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61AD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AD20u;
        // 0x61ad24: 0xc6000000  lwc1        $f0, 0x0($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ad20) {
            ctx->pc = 0x61AD48u;
            goto label_61ad48;
        }
    }
    ctx->pc = 0x61AD28u;
label_61ad28:
    // 0x61ad28: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x61ad28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x61ad2c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61ad2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61ad30: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x61AD30u;
    {
        const bool branch_taken_0x61ad30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61AD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AD30u;
        // 0x61ad34: 0xc6000000  lwc1        $f0, 0x0($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ad30) {
            ctx->pc = 0x61AD48u;
            goto label_61ad48;
        }
    }
    ctx->pc = 0x61AD38u;
label_61ad38:
    // 0x61ad38: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x61ad38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x61ad3c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x61ad3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x61ad40: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61ad40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61ad44: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x61ad44u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_61ad48:
    // 0x61ad48: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x61ad48u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_61ad4c:
    // 0x61ad4c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x61ad4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x61ad50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x61ad50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_61ad54:
    // 0x61ad54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61ad54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61ad58: 0x3e00008  jr          $ra
    ctx->pc = 0x61AD58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61AD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AD58u;
        // 0x61ad5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61AD58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61AD60u;
}
