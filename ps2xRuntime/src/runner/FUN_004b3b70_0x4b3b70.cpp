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

// Function: FUN_004b3b70
// Address: 0x4b3b70 - 0x4b3c30
void FUN_004b3b70_0x4b3b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b3b70_0x4b3b70");
#endif

    switch (ctx->pc) {
        case 0x4b3b9cu: goto label_4b3b9c;
        default: break;
    }

    ctx->pc = 0x4b3b70u;

    // 0x4b3b70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4b3b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4b3b74: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4b3b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4b3b78: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4b3b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4b3b7c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4b3b7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3b80: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4b3b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4b3b84: 0x26300208  addiu       $s0, $s1, 0x208
    ctx->pc = 0x4b3b84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 520));
    // 0x4b3b88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b3b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b3b8c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4b3b8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3b90: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x4b3b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4b3b94: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4B3B94u;
    SET_GPR_U32(ctx, 31, 0x4B3B9Cu);
    ctx->pc = 0x4B3B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3B94u;
    // 0x4b3b98: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4B3B94u, 0x4B3B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3B9Cu;
label_4b3b9c:
    // 0x4b3b9c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4b3b9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3ba0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x4b3ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x4b3ba4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4b3ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4b3ba8: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4b3ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4b3bac: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4b3bacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4b3bb0: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4b3bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4b3bb4: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x4b3bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4b3bb8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4b3bb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4b3bbc: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x4b3bbcu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4b3bc0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B3BC0u;
    {
        const bool branch_taken_0x4b3bc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3BC0u;
        // 0x4b3bc4: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3bc0) {
            ctx->pc = 0x4B3BD8u;
            goto label_4b3bd8;
        }
    }
    ctx->pc = 0x4B3BC8u;
    // 0x4b3bc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4b3bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b3bcc: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x4b3bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4b3bd0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4B3BD0u;
    {
        const bool branch_taken_0x4b3bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3BD0u;
        // 0x4b3bd4: 0x463023  subu        $a2, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3bd0) {
            ctx->pc = 0x4B3BE8u;
            goto label_4b3be8;
        }
    }
    ctx->pc = 0x4B3BD8u;
label_4b3bd8:
    // 0x4b3bd8: 0x3c02ffc0  lui         $v0, 0xFFC0
    ctx->pc = 0x4b3bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
    // 0x4b3bdc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4b3bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4b3be0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x4b3be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4b3be4: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x4b3be4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_4b3be8:
    // 0x4b3be8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x4b3be8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x4b3bec: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4b3becu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4b3bf0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4b3bf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4b3bf4: 0x2405007c  addiu       $a1, $zero, 0x7C
    ctx->pc = 0x4b3bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b3bf8: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x4b3bf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x4b3bfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b3bfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b3c00: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x4b3c00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    // 0x4b3c04: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x4b3c04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3c08: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4b3c08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b3c0c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x4b3c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b3c10: 0x8e24032c  lw          $a0, 0x32C($s1)
    ctx->pc = 0x4b3c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4b3c14: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x4b3c14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b3c18: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4b3c18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b3c1c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4b3c1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b3c20: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x4b3c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4b3c24: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x4b3c24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 6));
    // 0x4b3c28: 0x3e00008  jr          $ra
    ctx->pc = 0x4B3C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B3C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3C28u;
        // 0x4b3c2c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B3C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B3C30u;
}
