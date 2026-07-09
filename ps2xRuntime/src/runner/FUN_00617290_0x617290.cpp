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

// Function: FUN_00617290
// Address: 0x617290 - 0x617328
void FUN_00617290_0x617290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00617290_0x617290");
#endif

    switch (ctx->pc) {
        case 0x6172e4u: goto label_6172e4;
        default: break;
    }

    ctx->pc = 0x617290u;

    // 0x617290: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x617290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x617294: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x617294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x617298: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x617298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x61729c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x61729cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6172a0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6172a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6172a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6172a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6172a8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6172a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6172ac: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6172acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6172b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6172b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6172b4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x6172b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6172b8: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6172B8u;
    {
        const bool branch_taken_0x6172b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6172BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6172B8u;
        // 0x6172bc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6172b8) {
            ctx->pc = 0x6172E8u;
            goto label_6172e8;
        }
    }
    ctx->pc = 0x6172C0u;
    // 0x6172c0: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x6172c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x6172c4: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x6172c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x6172c8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x6172c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6172cc: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6172CCu;
    {
        const bool branch_taken_0x6172cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x6172cc) {
            ctx->pc = 0x6172DCu;
            goto label_6172dc;
        }
    }
    ctx->pc = 0x6172D4u;
    // 0x6172d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6172D4u;
    {
        const bool branch_taken_0x6172d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6172D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6172D4u;
        // 0x6172d8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6172d4) {
            ctx->pc = 0x6172E8u;
            goto label_6172e8;
        }
    }
    ctx->pc = 0x6172DCu;
label_6172dc:
    // 0x6172dc: 0xc1853d2  jal         func_614F48
    ctx->pc = 0x6172DCu;
    SET_GPR_U32(ctx, 31, 0x6172E4u);
    ctx->pc = 0x6172E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6172DCu;
    // 0x6172e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x614F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x614F48u, 0x6172DCu, 0x6172E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6172E4u;
label_6172e4:
    // 0x6172e4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x6172e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_6172e8:
    // 0x6172e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6172e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6172ec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6172ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6172f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6172f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6172f4: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x6172f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x6172f8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6172f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6172fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6172fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x617300: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x617300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x617304: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x617304u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x617308: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x617308u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x61730c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x61730cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x617310: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x617310u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x617314: 0xae04020c  sw          $a0, 0x20C($s0)
    ctx->pc = 0x617314u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 4));
    // 0x617318: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x617318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x61731c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x61731cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x617320: 0x3e00008  jr          $ra
    ctx->pc = 0x617320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x617324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617320u;
        // 0x617324: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x617320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x617328u;
}
