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

// Function: FUN_004fb0f0
// Address: 0x4fb0f0 - 0x4fb1d8
void FUN_004fb0f0_0x4fb0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004fb0f0_0x4fb0f0");
#endif

    switch (ctx->pc) {
        case 0x4fb114u: goto label_4fb114;
        case 0x4fb120u: goto label_4fb120;
        case 0x4fb138u: goto label_4fb138;
        case 0x4fb164u: goto label_4fb164;
        case 0x4fb170u: goto label_4fb170;
        case 0x4fb188u: goto label_4fb188;
        case 0x4fb1a8u: goto label_4fb1a8;
        default: break;
    }

    ctx->pc = 0x4fb0f0u;

    // 0x4fb0f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4fb0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4fb0f4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4fb0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4fb0f8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4fb0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4fb0fc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4fb0fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb100: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4fb100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4fb104: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4fb104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4fb108: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4fb108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4fb10c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4FB10Cu;
    SET_GPR_U32(ctx, 31, 0x4FB114u);
    ctx->pc = 0x4FB110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB10Cu;
    // 0x4fb110: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4FB10Cu, 0x4FB114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB114u;
label_4fb114:
    // 0x4fb114: 0x38500003  xori        $s0, $v0, 0x3
    ctx->pc = 0x4fb114u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x4fb118: 0xc147480  jal         func_51D200
    ctx->pc = 0x4FB118u;
    SET_GPR_U32(ctx, 31, 0x4FB120u);
    ctx->pc = 0x4FB11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB118u;
    // 0x4fb11c: 0x10802b  sltu        $s0, $zero, $s0 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4FB118u, 0x4FB120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB120u;
label_4fb120:
    // 0x4fb120: 0x16000025  bnez        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x4FB120u;
    {
        const bool branch_taken_0x4fb120 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FB124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB120u;
        // 0x4fb124: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb120) {
            ctx->pc = 0x4FB1B8u;
            goto label_4fb1b8;
        }
    }
    ctx->pc = 0x4FB128u;
    // 0x4fb128: 0x12200024  beqz        $s1, . + 4 + (0x24 << 2)
    ctx->pc = 0x4FB128u;
    {
        const bool branch_taken_0x4fb128 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FB12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB128u;
        // 0x4fb12c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb128) {
            ctx->pc = 0x4FB1BCu;
            goto label_4fb1bc;
        }
    }
    ctx->pc = 0x4FB130u;
    // 0x4fb130: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4FB130u;
    SET_GPR_U32(ctx, 31, 0x4FB138u);
    ctx->pc = 0x4FB134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB130u;
    // 0x4fb134: 0x92500001  lbu         $s0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4FB130u, 0x4FB138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB138u;
label_4fb138:
    // 0x4fb138: 0x16020020  bne         $s0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4FB138u;
    {
        const bool branch_taken_0x4fb138 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4FB13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB138u;
        // 0x4fb13c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb138) {
            ctx->pc = 0x4FB1BCu;
            goto label_4fb1bc;
        }
    }
    ctx->pc = 0x4FB140u;
    // 0x4fb140: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4fb140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4fb144: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x4fb144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x4fb148: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4fb148u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4fb14c: 0x1464001b  bne         $v1, $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4FB14Cu;
    {
        const bool branch_taken_0x4fb14c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4FB150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB14Cu;
        // 0x4fb150: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb14c) {
            ctx->pc = 0x4FB1BCu;
            goto label_4fb1bc;
        }
    }
    ctx->pc = 0x4FB154u;
    // 0x4fb154: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4fb154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb158: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x4fb158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4fb15c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4FB15Cu;
    SET_GPR_U32(ctx, 31, 0x4FB164u);
    ctx->pc = 0x4FB160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB15Cu;
    // 0x4fb160: 0x264601b0  addiu       $a2, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4FB15Cu, 0x4FB164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB164u;
label_4fb164:
    // 0x4fb164: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4fb164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4fb168: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4FB168u;
    SET_GPR_U32(ctx, 31, 0x4FB170u);
    ctx->pc = 0x4FB16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB168u;
    // 0x4fb16c: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4FB168u, 0x4FB170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB170u;
label_4fb170:
    // 0x4fb170: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4fb170u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4fb174: 0x8e4501c8  lw          $a1, 0x1C8($s2)
    ctx->pc = 0x4fb174u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4fb178: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4fb178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4fb17c: 0x438024  and         $s0, $v0, $v1
    ctx->pc = 0x4fb17cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4fb180: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FB180u;
    SET_GPR_U32(ctx, 31, 0x4FB188u);
    ctx->pc = 0x4FB184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB180u;
    // 0x4fb184: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FB180u, 0x4FB188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB188u;
label_4fb188:
    // 0x4fb188: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4fb188u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4fb18c: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x4fb18cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x4fb190: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4fb190u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4fb194: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4FB194u;
    {
        const bool branch_taken_0x4fb194 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FB198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB194u;
        // 0x4fb198: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb194) {
            ctx->pc = 0x4FB1B8u;
            goto label_4fb1b8;
        }
    }
    ctx->pc = 0x4FB19Cu;
    // 0x4fb19c: 0x8e4501c8  lw          $a1, 0x1C8($s2)
    ctx->pc = 0x4fb19cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4fb1a0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FB1A0u;
    SET_GPR_U32(ctx, 31, 0x4FB1A8u);
    ctx->pc = 0x4FB1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB1A0u;
    // 0x4fb1a4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FB1A0u, 0x4FB1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB1A8u;
label_4fb1a8:
    // 0x4fb1a8: 0x3c030055  lui         $v1, 0x55
    ctx->pc = 0x4fb1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)85 << 16));
    // 0x4fb1ac: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x4fb1acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x4fb1b0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4fb1b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4fb1b4: 0x3980b  movn        $s3, $zero, $v1
    ctx->pc = 0x4fb1b4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_4fb1b8:
    // 0x4fb1b8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4fb1b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4fb1bc:
    // 0x4fb1bc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4fb1bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4fb1c0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4fb1c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4fb1c4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4fb1c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fb1c8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4fb1c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fb1cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4fb1ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fb1d0: 0x3e00008  jr          $ra
    ctx->pc = 0x4FB1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FB1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB1D0u;
        // 0x4fb1d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FB1D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FB1D8u;
}
