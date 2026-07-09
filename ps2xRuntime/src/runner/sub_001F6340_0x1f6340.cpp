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

// Function: sub_001F6340
// Address: 0x1f6340 - 0x1f63c8
void sub_001F6340_0x1f6340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F6340_0x1f6340");
#endif

    switch (ctx->pc) {
        case 0x1f6398u: goto label_1f6398;
        default: break;
    }

    ctx->pc = 0x1f6340u;

    // 0x1f6340: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f6340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f6344: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1f6344u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f6348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f6348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f634c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x1f634cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1f6350: 0xa31023  subu        $v0, $a1, $v1
    ctx->pc = 0x1f6350u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1f6354: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F6354u;
    {
        const bool branch_taken_0x1f6354 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F6358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6354u;
        // 0x1f6358: 0x28420006  slti        $v0, $v0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6354) {
            ctx->pc = 0x1F636Cu;
            goto label_1f636c;
        }
    }
    ctx->pc = 0x1F635Cu;
    // 0x1f635c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F635Cu;
    {
        const bool branch_taken_0x1f635c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f635c) {
            ctx->pc = 0x1F6360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F635Cu;
            // 0x1f6360: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6380u;
            goto label_1f6380;
        }
    }
    ctx->pc = 0x1F6364u;
    // 0x1f6364: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1F6364u;
    {
        const bool branch_taken_0x1f6364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6364) {
            ctx->pc = 0x1F6390u;
            goto label_1f6390;
        }
    }
    ctx->pc = 0x1F636Cu;
label_1f636c:
    // 0x1f636c: 0x651023  subu        $v0, $v1, $a1
    ctx->pc = 0x1f636cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1f6370: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x1f6370u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1f6374: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6374u;
    {
        const bool branch_taken_0x1f6374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f6374) {
            ctx->pc = 0x1F6390u;
            goto label_1f6390;
        }
    }
    ctx->pc = 0x1F637Cu;
    // 0x1f637c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1f637cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1f6380:
    // 0x1f6380: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1f6380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f6384: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1f6384u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1f6388: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1F6388u;
    {
        const bool branch_taken_0x1f6388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6388u;
        // 0x1f638c: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6388) {
            ctx->pc = 0x1F63B8u;
            goto label_1f63b8;
        }
    }
    ctx->pc = 0x1F6390u;
label_1f6390:
    // 0x1f6390: 0xc19b6e2  jal         func_66DB88
    ctx->pc = 0x1F6390u;
    SET_GPR_U32(ctx, 31, 0x1F6398u);
    ctx->pc = 0x66DB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB88u, 0x1F6390u, 0x1F6398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6398u;
label_1f6398:
    // 0x1f6398: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1f6398u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1f639c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1f639cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f63a0: 0x0  nop
    ctx->pc = 0x1f63a0u;
    // NOP
    // 0x1f63a4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1f63a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f63a8: 0x0  nop
    ctx->pc = 0x1f63a8u;
    // NOP
    // 0x1f63ac: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1F63ACu;
    {
        const bool branch_taken_0x1f63ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1F63B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F63ACu;
        // 0x1f63b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f63ac) {
            ctx->pc = 0x1F63B8u;
            goto label_1f63b8;
        }
    }
    ctx->pc = 0x1F63B4u;
    // 0x1f63b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f63b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f63b8:
    // 0x1f63b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f63b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f63bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1F63BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F63C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F63BCu;
        // 0x1f63c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F63BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F63C4u;
    // 0x1f63c4: 0x0  nop
    ctx->pc = 0x1f63c4u;
    // NOP
}
