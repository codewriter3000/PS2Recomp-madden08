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

// Function: FUN_004ba9f0
// Address: 0x4ba9f0 - 0x4baac4
void FUN_004ba9f0_0x4ba9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ba9f0_0x4ba9f0");
#endif

    switch (ctx->pc) {
        case 0x4baa3cu: goto label_4baa3c;
        case 0x4baa5cu: goto label_4baa5c;
        case 0x4baa7cu: goto label_4baa7c;
        case 0x4baa90u: goto label_4baa90;
        default: break;
    }

    ctx->pc = 0x4ba9f0u;

    // 0x4ba9f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4ba9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4ba9f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ba9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ba9f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4ba9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4ba9fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ba9fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4baa00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4baa00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4baa04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4baa04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4baa08: 0x96110152  lhu         $s1, 0x152($s0)
    ctx->pc = 0x4baa08u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 338)));
    // 0x4baa0c: 0x16220028  bne         $s1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x4BAA0Cu;
    {
        const bool branch_taken_0x4baa0c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BAA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAA0Cu;
        // 0x4baa10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4baa0c) {
            ctx->pc = 0x4BAAB0u;
            goto label_4baab0;
        }
    }
    ctx->pc = 0x4BAA14u;
    // 0x4baa14: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4baa14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4baa18: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x4baa18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x4baa1c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4BAA1Cu;
    {
        const bool branch_taken_0x4baa1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BAA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAA1Cu;
        // 0x4baa20: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4baa1c) {
            ctx->pc = 0x4BAA6Cu;
            goto label_4baa6c;
        }
    }
    ctx->pc = 0x4BAA24u;
    // 0x4baa24: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4baa24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4baa28: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4BAA28u;
    {
        const bool branch_taken_0x4baa28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BAA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAA28u;
        // 0x4baa2c: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4baa28) {
            ctx->pc = 0x4BAAACu;
            goto label_4baaac;
        }
    }
    ctx->pc = 0x4BAA30u;
    // 0x4baa30: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4baa30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4baa34: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BAA34u;
    SET_GPR_U32(ctx, 31, 0x4BAA3Cu);
    ctx->pc = 0x4BAA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAA34u;
    // 0x4baa38: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BAA34u, 0x4BAA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAA3Cu;
label_4baa3c:
    // 0x4baa3c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4baa3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4baa40: 0x2407001e  addiu       $a3, $zero, 0x1E
    ctx->pc = 0x4baa40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x4baa44: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4baa44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4baa48: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4baa48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4baa4c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4baa4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4baa50: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4baa50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4baa54: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BAA54u;
    SET_GPR_U32(ctx, 31, 0x4BAA5Cu);
    ctx->pc = 0x4BAA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAA54u;
    // 0x4baa58: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BAA54u, 0x4BAA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAA5Cu;
label_4baa5c:
    // 0x4baa5c: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4baa5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4baa60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4baa60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4baa64: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4BAA64u;
    {
        const bool branch_taken_0x4baa64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BAA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAA64u;
        // 0x4baa68: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4baa64) {
            ctx->pc = 0x4BAAB0u;
            goto label_4baab0;
        }
    }
    ctx->pc = 0x4BAA6Cu;
label_4baa6c:
    // 0x4baa6c: 0x8e040a98  lw          $a0, 0xA98($s0)
    ctx->pc = 0x4baa6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4baa70: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4baa70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4baa74: 0xc1243c6  jal         func_490F18
    ctx->pc = 0x4BAA74u;
    SET_GPR_U32(ctx, 31, 0x4BAA7Cu);
    ctx->pc = 0x4BAA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAA74u;
    // 0x4baa78: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490F18u, 0x4BAA74u, 0x4BAA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAA7Cu;
label_4baa7c:
    // 0x4baa7c: 0x1451000c  bne         $v0, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x4BAA7Cu;
    {
        const bool branch_taken_0x4baa7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x4BAA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAA7Cu;
        // 0x4baa80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4baa7c) {
            ctx->pc = 0x4BAAB0u;
            goto label_4baab0;
        }
    }
    ctx->pc = 0x4BAA84u;
    // 0x4baa84: 0x8e040a98  lw          $a0, 0xA98($s0)
    ctx->pc = 0x4baa84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4baa88: 0xc1243cc  jal         func_490F30
    ctx->pc = 0x4BAA88u;
    SET_GPR_U32(ctx, 31, 0x4BAA90u);
    ctx->pc = 0x4BAA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAA88u;
    // 0x4baa8c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490F30u, 0x4BAA88u, 0x4BAA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAA90u;
label_4baa90:
    // 0x4baa90: 0x8e020a98  lw          $v0, 0xA98($s0)
    ctx->pc = 0x4baa90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4baa94: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x4baa94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x4baa98: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4baa98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4baa9c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4baa9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4baaa0: 0xc4400048  lwc1        $f0, 0x48($v0)
    ctx->pc = 0x4baaa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4baaa4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4baaa4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4baaa8: 0xe4400048  swc1        $f0, 0x48($v0)
    ctx->pc = 0x4baaa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
label_4baaac:
    // 0x4baaac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4baaacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4baab0:
    // 0x4baab0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4baab0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4baab4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4baab4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4baab8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4baab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4baabc: 0x3e00008  jr          $ra
    ctx->pc = 0x4BAABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BAAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAABCu;
        // 0x4baac0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BAABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BAAC4u;
}
