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

// Function: FUN_00617328
// Address: 0x617328 - 0x6173c0
void FUN_00617328_0x617328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00617328_0x617328");
#endif

    switch (ctx->pc) {
        case 0x61737cu: goto label_61737c;
        default: break;
    }

    ctx->pc = 0x617328u;

    // 0x617328: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x617328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x61732c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x61732cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x617330: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x617330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x617334: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x617334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x617338: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x617338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x61733c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x61733cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617340: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x617340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x617344: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x617344u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x617348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61734c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x61734cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x617350: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x617350u;
    {
        const bool branch_taken_0x617350 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x617354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617350u;
        // 0x617354: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617350) {
            ctx->pc = 0x617380u;
            goto label_617380;
        }
    }
    ctx->pc = 0x617358u;
    // 0x617358: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x617358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x61735c: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x61735cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x617360: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x617360u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x617364: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x617364u;
    {
        const bool branch_taken_0x617364 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x617368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617364u;
        // 0x617368: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617364) {
            ctx->pc = 0x617374u;
            goto label_617374;
        }
    }
    ctx->pc = 0x61736Cu;
    // 0x61736c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x61736Cu;
    {
        const bool branch_taken_0x61736c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x617370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61736Cu;
        // 0x617370: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61736c) {
            ctx->pc = 0x617380u;
            goto label_617380;
        }
    }
    ctx->pc = 0x617374u;
label_617374:
    // 0x617374: 0xc1853a4  jal         func_614E90
    ctx->pc = 0x617374u;
    SET_GPR_U32(ctx, 31, 0x61737Cu);
    ctx->pc = 0x617378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617374u;
    // 0x617378: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x614E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x614E90u, 0x617374u, 0x61737Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61737Cu;
label_61737c:
    // 0x61737c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x61737cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_617380:
    // 0x617380: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x617380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x617384: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x617384u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x617388: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x617388u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61738c: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x61738cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x617390: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x617390u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617394: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x617394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x617398: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x617398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x61739c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x61739cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6173a0: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x6173a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x6173a4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6173a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6173a8: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x6173a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x6173ac: 0xae04020c  sw          $a0, 0x20C($s0)
    ctx->pc = 0x6173acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 4));
    // 0x6173b0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6173b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6173b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6173b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6173b8: 0x3e00008  jr          $ra
    ctx->pc = 0x6173B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6173BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6173B8u;
        // 0x6173bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6173B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6173C0u;
}
