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

// Function: FUN_0038f2a8
// Address: 0x38f2a8 - 0x38f330
void FUN_0038f2a8_0x38f2a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038f2a8_0x38f2a8");
#endif

    switch (ctx->pc) {
        case 0x38f2a8u: goto label_38f2a8;
        case 0x38f2acu: goto label_38f2ac;
        case 0x38f2b0u: goto label_38f2b0;
        case 0x38f2b4u: goto label_38f2b4;
        case 0x38f2b8u: goto label_38f2b8;
        case 0x38f2bcu: goto label_38f2bc;
        case 0x38f2c0u: goto label_38f2c0;
        case 0x38f2c4u: goto label_38f2c4;
        case 0x38f2c8u: goto label_38f2c8;
        case 0x38f2ccu: goto label_38f2cc;
        case 0x38f2d0u: goto label_38f2d0;
        case 0x38f2d4u: goto label_38f2d4;
        case 0x38f2d8u: goto label_38f2d8;
        case 0x38f2dcu: goto label_38f2dc;
        case 0x38f2e0u: goto label_38f2e0;
        case 0x38f2e4u: goto label_38f2e4;
        case 0x38f2e8u: goto label_38f2e8;
        case 0x38f2ecu: goto label_38f2ec;
        case 0x38f2f0u: goto label_38f2f0;
        case 0x38f2f4u: goto label_38f2f4;
        case 0x38f2f8u: goto label_38f2f8;
        case 0x38f2fcu: goto label_38f2fc;
        case 0x38f300u: goto label_38f300;
        case 0x38f304u: goto label_38f304;
        case 0x38f308u: goto label_38f308;
        case 0x38f30cu: goto label_38f30c;
        case 0x38f310u: goto label_38f310;
        case 0x38f314u: goto label_38f314;
        case 0x38f318u: goto label_38f318;
        case 0x38f31cu: goto label_38f31c;
        case 0x38f320u: goto label_38f320;
        case 0x38f324u: goto label_38f324;
        case 0x38f328u: goto label_38f328;
        case 0x38f32cu: goto label_38f32c;
        default: break;
    }

    ctx->pc = 0x38f2a8u;

label_38f2a8:
    // 0x38f2a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x38f2a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_38f2ac:
    // 0x38f2ac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x38f2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_38f2b0:
    // 0x38f2b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38f2b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38f2b4:
    // 0x38f2b4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x38f2b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_38f2b8:
    // 0x38f2b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x38f2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_38f2bc:
    // 0x38f2bc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x38f2bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_38f2c0:
    // 0x38f2c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38f2c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38f2c4:
    // 0x38f2c4: 0xc115cd0  jal         func_457340
label_38f2c8:
    if (ctx->pc == 0x38F2C8u) {
        ctx->pc = 0x38F2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F2C4u;
        // 0x38f2c8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F2CCu;
        goto label_38f2cc;
    }
    ctx->pc = 0x38F2C4u;
    SET_GPR_U32(ctx, 31, 0x38F2CCu);
    ctx->pc = 0x38F2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F2C4u;
    // 0x38f2c8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x38F2C4u, 0x38F2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F2CCu;
label_38f2cc:
    // 0x38f2cc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x38f2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_38f2d0:
    // 0x38f2d0: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x38f2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
label_38f2d4:
    // 0x38f2d4: 0x2463ec38  addiu       $v1, $v1, -0x13C8
    ctx->pc = 0x38f2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962232));
label_38f2d8:
    // 0x38f2d8: 0xae12000c  sw          $s2, 0xC($s0)
    ctx->pc = 0x38f2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 18));
label_38f2dc:
    // 0x38f2dc: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x38f2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_38f2e0:
    // 0x38f2e0: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x38f2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_38f2e4:
    // 0x38f2e4: 0xc11717c  jal         func_45C5F0
label_38f2e8:
    if (ctx->pc == 0x38F2E8u) {
        ctx->pc = 0x38F2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F2E4u;
        // 0x38f2e8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F2ECu;
        goto label_38f2ec;
    }
    ctx->pc = 0x38F2E4u;
    SET_GPR_U32(ctx, 31, 0x38F2ECu);
    ctx->pc = 0x38F2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F2E4u;
    // 0x38f2e8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5F0u, 0x38F2E4u, 0x38F2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F2ECu;
label_38f2ec:
    // 0x38f2ec: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x38f2ecu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38f2f0:
    // 0x38f2f0: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x38f2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_38f2f4:
    // 0x38f2f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x38f2f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38f2f8:
    // 0x38f2f8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x38f2f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38f2fc:
    // 0x38f2fc: 0x85240008  lh          $a0, 0x8($t1)
    ctx->pc = 0x38f2fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
label_38f300:
    // 0x38f300: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x38f300u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38f304:
    // 0x38f304: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x38f304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
label_38f308:
    // 0x38f308: 0x60f809  jalr        $v1
label_38f30c:
    if (ctx->pc == 0x38F30Cu) {
        ctx->pc = 0x38F30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F308u;
        // 0x38f30c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F310u;
        goto label_38f310;
    }
    ctx->pc = 0x38F308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38F310u);
        ctx->pc = 0x38F30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F308u;
        // 0x38f30c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F308u, 0x38F310u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F310u;
label_38f310:
    // 0x38f310: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x38f310u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_38f314:
    // 0x38f314: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x38f314u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38f318:
    // 0x38f318: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x38f318u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38f31c:
    // 0x38f31c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x38f31cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38f320:
    // 0x38f320: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x38f320u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38f324:
    // 0x38f324: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38f324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38f328:
    // 0x38f328: 0x3e00008  jr          $ra
label_38f32c:
    if (ctx->pc == 0x38F32Cu) {
        ctx->pc = 0x38F32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F328u;
        // 0x38f32c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F330u;
        goto label_fallthrough_0x38f328;
    }
    ctx->pc = 0x38F328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38F32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F328u;
        // 0x38f32c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38f328:
    ctx->pc = 0x38F330u;
}
