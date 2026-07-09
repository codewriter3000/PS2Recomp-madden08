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

// Function: FUN_0061be60
// Address: 0x61be60 - 0x61bf30
void FUN_0061be60_0x61be60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061be60_0x61be60");
#endif

    switch (ctx->pc) {
        case 0x61bee4u: goto label_61bee4;
        case 0x61bef4u: goto label_61bef4;
        case 0x61bf08u: goto label_61bf08;
        case 0x61bf18u: goto label_61bf18;
        default: break;
    }

    ctx->pc = 0x61be60u;

    // 0x61be60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x61be60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x61be64: 0x2c820007  sltiu       $v0, $a0, 0x7
    ctx->pc = 0x61be64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x61be68: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x61be68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x61be6c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x61be6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61be70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x61be70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x61be74: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x61BE74u;
    {
        const bool branch_taken_0x61be74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61BE74u;
        // 0x61be78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61be74) {
            ctx->pc = 0x61BEF8u;
            goto label_61bef8;
        }
    }
    ctx->pc = 0x61BE7Cu;
    // 0x61be7c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x61be7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x61be80: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x61be80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x61be84: 0x24421290  addiu       $v0, $v0, 0x1290
    ctx->pc = 0x61be84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4752));
    // 0x61be88: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x61be88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x61be8c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x61be8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x61be90: 0x800008  jr          $a0
    ctx->pc = 0x61BE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x61BE98u: goto label_61be98;
            case 0x61BEC0u: goto label_61bec0;
            case 0x61BEF8u: goto label_61bef8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61BE90u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x61BE98u;
label_61be98:
    // 0x61be98: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x61be98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61be9c: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x61be9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x61bea0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61bea0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61bea4: 0xc6030000  lwc1        $f3, 0x0($s0)
    ctx->pc = 0x61bea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x61bea8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x61bea8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x61beac: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x61beacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x61beb0: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x61beb0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x61beb4: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x61beb4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x61beb8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x61BEB8u;
    {
        const bool branch_taken_0x61beb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61BEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61BEB8u;
        // 0x61bebc: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61beb8) {
            ctx->pc = 0x61BEDCu;
            goto label_61bedc;
        }
    }
    ctx->pc = 0x61BEC0u;
label_61bec0:
    // 0x61bec0: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x61bec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61bec4: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x61bec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61bec8: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x61bec8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x61becc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61beccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61bed0: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x61bed0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x61bed4: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x61bed4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x61bed8: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x61bed8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_61bedc:
    // 0x61bedc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x61BEDCu;
    SET_GPR_U32(ctx, 31, 0x61BEE4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x61BEDCu, 0x61BEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61BEE4u;
label_61bee4:
    // 0x61bee4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x61bee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61bee8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x61bee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61beec: 0xc14fcda  jal         func_53F368
    ctx->pc = 0x61BEECu;
    SET_GPR_U32(ctx, 31, 0x61BEF4u);
    ctx->pc = 0x61BEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61BEECu;
    // 0x61bef0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F368u, 0x61BEECu, 0x61BEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61BEF4u;
label_61bef4:
    // 0x61bef4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x61bef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_61bef8:
    // 0x61bef8: 0x54a00009  bnel        $a1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x61BEF8u;
    {
        const bool branch_taken_0x61bef8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x61bef8) {
            ctx->pc = 0x61BEFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61BEF8u;
            // 0x61befc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61BF20u;
            goto label_61bf20;
        }
    }
    ctx->pc = 0x61BF00u;
    // 0x61bf00: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x61BF00u;
    SET_GPR_U32(ctx, 31, 0x61BF08u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x61BF00u, 0x61BF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61BF08u;
label_61bf08:
    // 0x61bf08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x61bf08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61bf0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x61bf0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61bf10: 0xc14fcda  jal         func_53F368
    ctx->pc = 0x61BF10u;
    SET_GPR_U32(ctx, 31, 0x61BF18u);
    ctx->pc = 0x61BF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61BF10u;
    // 0x61bf14: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F368u, 0x61BF10u, 0x61BF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61BF18u;
label_61bf18:
    // 0x61bf18: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x61bf18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61bf1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x61bf1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_61bf20:
    // 0x61bf20: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x61bf20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61bf24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x61bf24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61bf28: 0x3e00008  jr          $ra
    ctx->pc = 0x61BF28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61BF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61BF28u;
        // 0x61bf2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61BF28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61BF30u;
}
