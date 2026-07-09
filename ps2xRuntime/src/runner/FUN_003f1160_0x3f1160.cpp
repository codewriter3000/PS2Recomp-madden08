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

// Function: FUN_003f1160
// Address: 0x3f1160 - 0x3f1240
void FUN_003f1160_0x3f1160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f1160_0x3f1160");
#endif

    switch (ctx->pc) {
        case 0x3f1188u: goto label_3f1188;
        case 0x3f11b4u: goto label_3f11b4;
        case 0x3f11e4u: goto label_3f11e4;
        case 0x3f1200u: goto label_3f1200;
        default: break;
    }

    ctx->pc = 0x3f1160u;

    // 0x3f1160: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3f1160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3f1164: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3f1164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3f1168: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3f1168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3f116c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3f116cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1170: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3f1170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3f1174: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3f1174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3f1178: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3f1178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3f117c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f117cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f1180: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3F1180u;
    SET_GPR_U32(ctx, 31, 0x3F1188u);
    ctx->pc = 0x3F1184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1180u;
    // 0x3f1184: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3F1180u, 0x3F1188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1188u;
label_3f1188:
    // 0x3f1188: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3f1188u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f118c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x3f118cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3f1190: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x3f1190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x3f1194: 0x3c056c73  lui         $a1, 0x6C73
    ctx->pc = 0x3f1194u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27763 << 16));
    // 0x3f1198: 0x2c420400  sltiu       $v0, $v0, 0x400
    ctx->pc = 0x3f1198u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1024) ? 1 : 0);
    // 0x3f119c: 0x34a57461  ori         $a1, $a1, 0x7461
    ctx->pc = 0x3f119cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29793);
    // 0x3f11a0: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x3f11a0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x3f11a4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3f11a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f11a8: 0x1198c0  sll         $s3, $s1, 3
    ctx->pc = 0x3f11a8u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x3f11ac: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3F11ACu;
    SET_GPR_U32(ctx, 31, 0x3F11B4u);
    ctx->pc = 0x3F11B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F11ACu;
    // 0x3f11b0: 0x26640038  addiu       $a0, $s3, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3F11ACu, 0x3F11B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F11B4u;
label_3f11b4:
    // 0x3f11b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3f11b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f11b8: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x3F11B8u;
    {
        const bool branch_taken_0x3f11b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F11BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F11B8u;
        // 0x3f11bc: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f11b8) {
            ctx->pc = 0x3F121Cu;
            goto label_3f121c;
        }
    }
    ctx->pc = 0x3F11C0u;
    // 0x3f11c0: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x3f11c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x3f11c4: 0xae140000  sw          $s4, 0x0($s0)
    ctx->pc = 0x3f11c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 20));
    // 0x3f11c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f11c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f11cc: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3f11ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x3f11d0: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x3f11d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3f11d4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x3f11d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x3f11d8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3f11d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x3f11dc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F11DCu;
    SET_GPR_U32(ctx, 31, 0x3F11E4u);
    ctx->pc = 0x3F11E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F11DCu;
    // 0x3f11e0: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F11DCu, 0x3F11E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F11E4u;
label_3f11e4:
    // 0x3f11e4: 0x26030038  addiu       $v1, $s0, 0x38
    ctx->pc = 0x3f11e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x3f11e8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3f11e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x3f11ec: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x3f11ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f11f0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3f11f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f11f4: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3f11f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x3f11f8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F11F8u;
    SET_GPR_U32(ctx, 31, 0x3F1200u);
    ctx->pc = 0x3F11FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F11F8u;
    // 0x3f11fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F11F8u, 0x3F1200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1200u;
label_3f1200:
    // 0x3f1200: 0xa6110034  sh          $s1, 0x34($s0)
    ctx->pc = 0x3f1200u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 52), (uint16_t)GPR_U32(ctx, 17));
    // 0x3f1204: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3f1204u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1208: 0xa6000030  sh          $zero, 0x30($s0)
    ctx->pc = 0x3f1208u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x3f120c: 0xa6000036  sh          $zero, 0x36($s0)
    ctx->pc = 0x3f120cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 54), (uint16_t)GPR_U32(ctx, 0));
    // 0x3f1210: 0xa6000032  sh          $zero, 0x32($s0)
    ctx->pc = 0x3f1210u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 50), (uint16_t)GPR_U32(ctx, 0));
    // 0x3f1214: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3F1214u;
    {
        const bool branch_taken_0x3f1214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1214u;
        // 0x3f1218: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1214) {
            ctx->pc = 0x3F1220u;
            goto label_3f1220;
        }
    }
    ctx->pc = 0x3F121Cu;
label_3f121c:
    // 0x3f121c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f121cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f1220:
    // 0x3f1220: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3f1220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f1224: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3f1224u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f1228: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3f1228u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f122c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3f122cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f1230: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3f1230u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f1234: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f1234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f1238: 0x3e00008  jr          $ra
    ctx->pc = 0x3F1238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F123Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1238u;
        // 0x3f123c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F1238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F1240u;
}
