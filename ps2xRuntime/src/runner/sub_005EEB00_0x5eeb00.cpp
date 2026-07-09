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

// Function: sub_005EEB00
// Address: 0x5eeb00 - 0x5ef1c0
void sub_005EEB00_0x5eeb00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005EEB00_0x5eeb00");
#endif

    switch (ctx->pc) {
        case 0x5eeb20u: goto label_5eeb20;
        case 0x5eeb34u: goto label_5eeb34;
        case 0x5eeb48u: goto label_5eeb48;
        case 0x5eeb54u: goto label_5eeb54;
        case 0x5eeb68u: goto label_5eeb68;
        case 0x5eeb70u: goto label_5eeb70;
        case 0x5eeb78u: goto label_5eeb78;
        case 0x5eeb9cu: goto label_5eeb9c;
        case 0x5eeba8u: goto label_5eeba8;
        case 0x5eebbcu: goto label_5eebbc;
        case 0x5eec10u: goto label_5eec10;
        case 0x5eec38u: goto label_5eec38;
        case 0x5eec48u: goto label_5eec48;
        case 0x5eec5cu: goto label_5eec5c;
        case 0x5eec70u: goto label_5eec70;
        case 0x5eec98u: goto label_5eec98;
        case 0x5eecb0u: goto label_5eecb0;
        case 0x5eecc8u: goto label_5eecc8;
        case 0x5eece8u: goto label_5eece8;
        case 0x5eecf0u: goto label_5eecf0;
        case 0x5eecf8u: goto label_5eecf8;
        case 0x5eed00u: goto label_5eed00;
        case 0x5eed08u: goto label_5eed08;
        case 0x5eed10u: goto label_5eed10;
        case 0x5eed18u: goto label_5eed18;
        case 0x5eed20u: goto label_5eed20;
        case 0x5eed30u: goto label_5eed30;
        case 0x5eed40u: goto label_5eed40;
        case 0x5eed48u: goto label_5eed48;
        case 0x5eed50u: goto label_5eed50;
        case 0x5eed80u: goto label_5eed80;
        case 0x5eed88u: goto label_5eed88;
        case 0x5eed94u: goto label_5eed94;
        case 0x5eeda4u: goto label_5eeda4;
        case 0x5eedacu: goto label_5eedac;
        case 0x5eedb4u: goto label_5eedb4;
        case 0x5eedf8u: goto label_5eedf8;
        case 0x5eee08u: goto label_5eee08;
        case 0x5eee10u: goto label_5eee10;
        case 0x5eee18u: goto label_5eee18;
        case 0x5eee28u: goto label_5eee28;
        case 0x5eee38u: goto label_5eee38;
        case 0x5eee40u: goto label_5eee40;
        case 0x5eee50u: goto label_5eee50;
        case 0x5eee58u: goto label_5eee58;
        case 0x5eee6cu: goto label_5eee6c;
        case 0x5eeeb0u: goto label_5eeeb0;
        case 0x5eeec4u: goto label_5eeec4;
        case 0x5eef0cu: goto label_5eef0c;
        case 0x5eef28u: goto label_5eef28;
        case 0x5eef48u: goto label_5eef48;
        case 0x5eef50u: goto label_5eef50;
        case 0x5eef64u: goto label_5eef64;
        case 0x5eef74u: goto label_5eef74;
        case 0x5eef7cu: goto label_5eef7c;
        case 0x5eef84u: goto label_5eef84;
        case 0x5eef8cu: goto label_5eef8c;
        case 0x5eef98u: goto label_5eef98;
        case 0x5eefa0u: goto label_5eefa0;
        case 0x5eefb0u: goto label_5eefb0;
        case 0x5eefc0u: goto label_5eefc0;
        case 0x5eefd4u: goto label_5eefd4;
        case 0x5eeff4u: goto label_5eeff4;
        case 0x5eeffcu: goto label_5eeffc;
        case 0x5ef004u: goto label_5ef004;
        case 0x5ef00cu: goto label_5ef00c;
        case 0x5ef014u: goto label_5ef014;
        case 0x5ef01cu: goto label_5ef01c;
        case 0x5ef024u: goto label_5ef024;
        case 0x5ef02cu: goto label_5ef02c;
        case 0x5ef034u: goto label_5ef034;
        case 0x5ef058u: goto label_5ef058;
        case 0x5ef0bcu: goto label_5ef0bc;
        case 0x5ef0c4u: goto label_5ef0c4;
        case 0x5ef0ccu: goto label_5ef0cc;
        case 0x5ef0f8u: goto label_5ef0f8;
        case 0x5ef100u: goto label_5ef100;
        case 0x5ef108u: goto label_5ef108;
        case 0x5ef110u: goto label_5ef110;
        case 0x5ef118u: goto label_5ef118;
        case 0x5ef120u: goto label_5ef120;
        case 0x5ef128u: goto label_5ef128;
        case 0x5ef130u: goto label_5ef130;
        case 0x5ef168u: goto label_5ef168;
        case 0x5ef178u: goto label_5ef178;
        case 0x5ef180u: goto label_5ef180;
        case 0x5ef188u: goto label_5ef188;
        case 0x5ef190u: goto label_5ef190;
        case 0x5ef1a0u: goto label_5ef1a0;
        case 0x5ef1a8u: goto label_5ef1a8;
        case 0x5ef1b0u: goto label_5ef1b0;
        default: break;
    }

    ctx->pc = 0x5eeb00u;

label_5eeb00:
    // 0x5eeb00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5eeb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5eeb04: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5eeb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5eeb08: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5eeb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5eeb0c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5eeb0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5eeb10: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5eeb10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5eeb14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5eeb14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5eeb18: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EEB18u;
    SET_GPR_U32(ctx, 31, 0x5EEB20u);
    ctx->pc = 0x5EEB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEB18u;
    // 0x5eeb1c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EEB18u, 0x5EEB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEB20u;
label_5eeb20:
    // 0x5eeb20: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5eeb20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eeb24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5eeb24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eeb28: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5eeb28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5eeb2c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EEB2Cu;
    SET_GPR_U32(ctx, 31, 0x5EEB34u);
    ctx->pc = 0x5EEB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEB2Cu;
    // 0x5eeb30: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EEB2Cu, 0x5EEB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEB34u;
label_5eeb34:
    // 0x5eeb34: 0x327000ff  andi        $s0, $s3, 0xFF
    ctx->pc = 0x5eeb34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x5eeb38: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x5eeb38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x5eeb3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5eeb3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eeb40: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5EEB40u;
    SET_GPR_U32(ctx, 31, 0x5EEB48u);
    ctx->pc = 0x5EEB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEB40u;
    // 0x5eeb44: 0xa3a20000  sb          $v0, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5EEB40u, 0x5EEB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEB48u;
label_5eeb48:
    // 0x5eeb48: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5eeb48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eeb4c: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5EEB4Cu;
    SET_GPR_U32(ctx, 31, 0x5EEB54u);
    ctx->pc = 0x5EEB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEB4Cu;
    // 0x5eeb50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5EEB4Cu, 0x5EEB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEB54u;
label_5eeb54:
    // 0x5eeb54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5eeb54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eeb58: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5eeb58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eeb5c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5eeb5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eeb60: 0xc1685e2  jal         func_5A1788
    ctx->pc = 0x5EEB60u;
    SET_GPR_U32(ctx, 31, 0x5EEB68u);
    ctx->pc = 0x5EEB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEB60u;
    // 0x5eeb64: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1788u, 0x5EEB60u, 0x5EEB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEB68u;
label_5eeb68:
    // 0x5eeb68: 0x3245ffff  andi        $a1, $s2, 0xFFFF
    ctx->pc = 0x5eeb68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x5eeb6c: 0x0  nop
    ctx->pc = 0x5eeb6cu;
    // NOP
label_5eeb70:
    // 0x5eeb70: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5EEB70u;
    SET_GPR_U32(ctx, 31, 0x5EEB78u);
    ctx->pc = 0x5EEB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEB70u;
    // 0x5eeb74: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5EEB70u, 0x5EEB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEB78u;
label_5eeb78:
    // 0x5eeb78: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5eeb78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5eeb7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5eeb7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eeb80: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x5eeb80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5eeb84: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x5eeb84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x5eeb88: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5eeb88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5eeb8c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5EEB8Cu;
    {
        const bool branch_taken_0x5eeb8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EEB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EEB8Cu;
        // 0x5eeb90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eeb8c) {
            ctx->pc = 0x5EEBBCu;
            goto label_5eebbc;
        }
    }
    ctx->pc = 0x5EEB94u;
    // 0x5eeb94: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5EEB94u;
    SET_GPR_U32(ctx, 31, 0x5EEB9Cu);
    ctx->pc = 0x5EEB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEB94u;
    // 0x5eeb98: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5EEB94u, 0x5EEB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEB9Cu;
label_5eeb9c:
    // 0x5eeb9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5eeb9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eeba0: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5EEBA0u;
    SET_GPR_U32(ctx, 31, 0x5EEBA8u);
    ctx->pc = 0x5EEBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEBA0u;
    // 0x5eeba4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5EEBA0u, 0x5EEBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEBA8u;
label_5eeba8:
    // 0x5eeba8: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5eeba8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5eebac: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5eebacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eebb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5eebb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eebb4: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x5EEBB4u;
    SET_GPR_U32(ctx, 31, 0x5EEBBCu);
    ctx->pc = 0x5EEBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEBB4u;
    // 0x5eebb8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x5EEBB4u, 0x5EEBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEBBCu;
label_5eebbc:
    // 0x5eebbc: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x5eebbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x5eebc0: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x5EEBC0u;
    {
        const bool branch_taken_0x5eebc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EEBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EEBC0u;
        // 0x5eebc4: 0x3245ffff  andi        $a1, $s2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eebc0) {
            ctx->pc = 0x5EEB70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5eeb70;
        }
    }
    ctx->pc = 0x5EEBC8u;
    // 0x5eebc8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5eebc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5eebcc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5eebccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5eebd0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5eebd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5eebd4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5eebd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5eebd8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5eebd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5eebdc: 0x3e00008  jr          $ra
    ctx->pc = 0x5EEBDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EEBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EEBDCu;
        // 0x5eebe0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EEBDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EEBE4u;
    // 0x5eebe4: 0x0  nop
    ctx->pc = 0x5eebe4u;
    // NOP
    // 0x5eebe8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5eebe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5eebec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5eebecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5eebf0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5eebf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5eebf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5eebf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eebf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5eebf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5eebfc: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x5eebfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x5eec00: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x5eec00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x5eec04: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x5eec04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x5eec08: 0xc147480  jal         func_51D200
    ctx->pc = 0x5EEC08u;
    SET_GPR_U32(ctx, 31, 0x5EEC10u);
    ctx->pc = 0x5EEC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEC08u;
    // 0x5eec0c: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5EEC08u, 0x5EEC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEC10u;
label_5eec10:
    // 0x5eec10: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x5eec10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x5eec14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5eec14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5eec18: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x5eec18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x5eec1c: 0xa200004c  sb          $zero, 0x4C($s0)
    ctx->pc = 0x5eec1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 76), (uint8_t)GPR_U32(ctx, 0));
    // 0x5eec20: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x5eec20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x5eec24: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x5eec24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x5eec28: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x5eec28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x5eec2c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x5eec2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x5eec30: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EEC30u;
    SET_GPR_U32(ctx, 31, 0x5EEC38u);
    ctx->pc = 0x5EEC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEC30u;
    // 0x5eec34: 0xe6000054  swc1        $f0, 0x54($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EEC30u, 0x5EEC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEC38u;
label_5eec38:
    // 0x5eec38: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5EEC38u;
    {
        const bool branch_taken_0x5eec38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EEC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EEC38u;
        // 0x5eec3c: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eec38) {
            ctx->pc = 0x5EEC7Cu;
            goto label_5eec7c;
        }
    }
    ctx->pc = 0x5EEC40u;
    // 0x5eec40: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EEC40u;
    SET_GPR_U32(ctx, 31, 0x5EEC48u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EEC40u, 0x5EEC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEC48u;
label_5eec48:
    // 0x5eec48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5eec48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5eec4c: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x5EEC4Cu;
    {
        const bool branch_taken_0x5eec4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5EEC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EEC4Cu;
        // 0x5eec50: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eec4c) {
            ctx->pc = 0x5EEC7Cu;
            goto label_5eec7c;
        }
    }
    ctx->pc = 0x5EEC54u;
    // 0x5eec54: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EEC54u;
    SET_GPR_U32(ctx, 31, 0x5EEC5Cu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EEC54u, 0x5EEC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEC5Cu;
label_5eec5c:
    // 0x5eec5c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5eec5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5eec60: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5EEC60u;
    {
        const bool branch_taken_0x5eec60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5EEC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EEC60u;
        // 0x5eec64: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eec60) {
            ctx->pc = 0x5EEC7Cu;
            goto label_5eec7c;
        }
    }
    ctx->pc = 0x5EEC68u;
    // 0x5eec68: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EEC68u;
    SET_GPR_U32(ctx, 31, 0x5EEC70u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EEC68u, 0x5EEC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEC70u;
label_5eec70:
    // 0x5eec70: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5eec70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5eec74: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5EEC74u;
    {
        const bool branch_taken_0x5eec74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5EEC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EEC74u;
        // 0x5eec78: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eec74) {
            ctx->pc = 0x5EEC90u;
            goto label_5eec90;
        }
    }
    ctx->pc = 0x5EEC7Cu;
label_5eec7c:
    // 0x5eec7c: 0xae02006c  sw          $v0, 0x6C($s0)
    ctx->pc = 0x5eec7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 2));
    // 0x5eec80: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x5eec80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    // 0x5eec84: 0xae02005c  sw          $v0, 0x5C($s0)
    ctx->pc = 0x5eec84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
    // 0x5eec88: 0xae020060  sw          $v0, 0x60($s0)
    ctx->pc = 0x5eec88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
    // 0x5eec8c: 0xae020068  sw          $v0, 0x68($s0)
    ctx->pc = 0x5eec8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 2));
label_5eec90:
    // 0x5eec90: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5EEC90u;
    SET_GPR_U32(ctx, 31, 0x5EEC98u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5EEC90u, 0x5EEC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEC98u;
label_5eec98:
    // 0x5eec98: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EEC98u;
    {
        const bool branch_taken_0x5eec98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EEC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EEC98u;
        // 0x5eec9c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eec98) {
            ctx->pc = 0x5EECA8u;
            goto label_5eeca8;
        }
    }
    ctx->pc = 0x5EECA0u;
    // 0x5eeca0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5EECA0u;
    {
        const bool branch_taken_0x5eeca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EECA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EECA0u;
        // 0x5eeca4: 0xae020038  sw          $v0, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eeca0) {
            ctx->pc = 0x5EECD4u;
            goto label_5eecd4;
        }
    }
    ctx->pc = 0x5EECA8u;
label_5eeca8:
    // 0x5eeca8: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5EECA8u;
    SET_GPR_U32(ctx, 31, 0x5EECB0u);
    ctx->pc = 0x5EECACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EECA8u;
    // 0x5eecac: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5EECA8u, 0x5EECB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EECB0u;
label_5eecb0:
    // 0x5eecb0: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EECB0u;
    {
        const bool branch_taken_0x5eecb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x5EECB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EECB0u;
        // 0x5eecb4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eecb0) {
            ctx->pc = 0x5EECC0u;
            goto label_5eecc0;
        }
    }
    ctx->pc = 0x5EECB8u;
    // 0x5eecb8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5EECB8u;
    {
        const bool branch_taken_0x5eecb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EECBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EECB8u;
        // 0x5eecbc: 0xae020038  sw          $v0, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eecb8) {
            ctx->pc = 0x5EECD4u;
            goto label_5eecd4;
        }
    }
    ctx->pc = 0x5EECC0u;
label_5eecc0:
    // 0x5eecc0: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5EECC0u;
    SET_GPR_U32(ctx, 31, 0x5EECC8u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5EECC0u, 0x5EECC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EECC8u;
label_5eecc8:
    // 0x5eecc8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5eecc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5eeccc: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x5EECCCu;
    {
        const bool branch_taken_0x5eeccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5eeccc) {
            ctx->pc = 0x5EECD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EECCCu;
            // 0x5eecd0: 0xae110038  sw          $s1, 0x38($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EECD4u;
            goto label_5eecd4;
        }
    }
    ctx->pc = 0x5EECD4u;
label_5eecd4:
    // 0x5eecd4: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x5eecd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x5eecd8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5eecd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5eecdc: 0xae020084  sw          $v0, 0x84($s0)
    ctx->pc = 0x5eecdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 2));
    // 0x5eece0: 0xc18346c  jal         func_60D1B0
    ctx->pc = 0x5EECE0u;
    SET_GPR_U32(ctx, 31, 0x5EECE8u);
    ctx->pc = 0x5EECE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EECE0u;
    // 0x5eece4: 0xae020074  sw          $v0, 0x74($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D1B0u, 0x5EECE0u, 0x5EECE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EECE8u;
label_5eece8:
    // 0x5eece8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5EECE8u;
    SET_GPR_U32(ctx, 31, 0x5EECF0u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5EECE8u, 0x5EECF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EECF0u;
label_5eecf0:
    // 0x5eecf0: 0xc1480de  jal         func_520378
    ctx->pc = 0x5EECF0u;
    SET_GPR_U32(ctx, 31, 0x5EECF8u);
    ctx->pc = 0x5EECF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EECF0u;
    // 0x5eecf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520378u, 0x5EECF0u, 0x5EECF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EECF8u;
label_5eecf8:
    // 0x5eecf8: 0xc17b512  jal         func_5ED448
    ctx->pc = 0x5EECF8u;
    SET_GPR_U32(ctx, 31, 0x5EED00u);
    ctx->pc = 0x5EECFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EECF8u;
    // 0x5eecfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ED448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ED448u, 0x5EECF8u, 0x5EED00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EED00u;
label_5eed00:
    // 0x5eed00: 0xc17bac0  jal         func_5EEB00
    ctx->pc = 0x5EED00u;
    SET_GPR_U32(ctx, 31, 0x5EED08u);
    ctx->pc = 0x5EED04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EED00u;
    // 0x5eed04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EEB00u;
    goto label_5eeb00;
    ctx->pc = 0x5EED08u;
label_5eed08:
    // 0x5eed08: 0xc17ba8a  jal         func_5EEA28
    ctx->pc = 0x5EED08u;
    SET_GPR_U32(ctx, 31, 0x5EED10u);
    ctx->pc = 0x5EED0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EED08u;
    // 0x5eed0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EEA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EEA28u, 0x5EED08u, 0x5EED10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EED10u;
label_5eed10:
    // 0x5eed10: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x5EED10u;
    SET_GPR_U32(ctx, 31, 0x5EED18u);
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x5EED10u, 0x5EED18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EED18u;
label_5eed18:
    // 0x5eed18: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EED18u;
    SET_GPR_U32(ctx, 31, 0x5EED20u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EED18u, 0x5EED20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EED20u;
label_5eed20:
    // 0x5eed20: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EED20u;
    {
        const bool branch_taken_0x5eed20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eed20) {
            ctx->pc = 0x5EED38u;
            goto label_5eed38;
        }
    }
    ctx->pc = 0x5EED28u;
    // 0x5eed28: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EED28u;
    SET_GPR_U32(ctx, 31, 0x5EED30u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EED28u, 0x5EED30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EED30u;
label_5eed30:
    // 0x5eed30: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EED30u;
    {
        const bool branch_taken_0x5eed30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eed30) {
            ctx->pc = 0x5EED48u;
            goto label_5eed48;
        }
    }
    ctx->pc = 0x5EED38u;
label_5eed38:
    // 0x5eed38: 0xc17b9c4  jal         func_5EE710
    ctx->pc = 0x5EED38u;
    SET_GPR_U32(ctx, 31, 0x5EED40u);
    ctx->pc = 0x5EED3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EED38u;
    // 0x5eed3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EE710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EE710u, 0x5EED38u, 0x5EED40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EED40u;
label_5eed40:
    // 0x5eed40: 0xc17ba8a  jal         func_5EEA28
    ctx->pc = 0x5EED40u;
    SET_GPR_U32(ctx, 31, 0x5EED48u);
    ctx->pc = 0x5EED44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EED40u;
    // 0x5eed44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EEA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EEA28u, 0x5EED40u, 0x5EED48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EED48u;
label_5eed48:
    // 0x5eed48: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EED48u;
    SET_GPR_U32(ctx, 31, 0x5EED50u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EED48u, 0x5EED50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EED50u;
label_5eed50:
    // 0x5eed50: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5EED50u;
    {
        const bool branch_taken_0x5eed50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EED54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EED50u;
        // 0x5eed54: 0x2405bfff  addiu       $a1, $zero, -0x4001 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eed50) {
            ctx->pc = 0x5EED78u;
            goto label_5eed78;
        }
    }
    ctx->pc = 0x5EED58u;
    // 0x5eed58: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x5eed58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x5eed5c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x5eed5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x5eed60: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x5eed60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x5eed64: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x5eed64u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x5eed68: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x5eed68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x5eed6c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x5eed6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x5eed70: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x5eed70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x5eed74: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x5eed74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
label_5eed78:
    // 0x5eed78: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x5EED78u;
    SET_GPR_U32(ctx, 31, 0x5EED80u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x5EED78u, 0x5EED80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EED80u;
label_5eed80:
    // 0x5eed80: 0xc1c3df4  jal         func_70F7D0
    ctx->pc = 0x5EED80u;
    SET_GPR_U32(ctx, 31, 0x5EED88u);
    ctx->pc = 0x70F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7D0u, 0x5EED80u, 0x5EED88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EED88u;
label_5eed88:
    // 0x5eed88: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x5eed88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5eed8c: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x5EED8Cu;
    SET_GPR_U32(ctx, 31, 0x5EED94u);
    ctx->pc = 0x5EED90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EED8Cu;
    // 0x5eed90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x5EED8Cu, 0x5EED94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EED94u;
label_5eed94:
    // 0x5eed94: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x5eed94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x5eed98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5eed98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eed9c: 0xc18c66c  jal         func_6319B0
    ctx->pc = 0x5EED9Cu;
    SET_GPR_U32(ctx, 31, 0x5EEDA4u);
    ctx->pc = 0x5EEDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EED9Cu;
    // 0x5eeda0: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6319B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6319B0u, 0x5EED9Cu, 0x5EEDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEDA4u;
label_5eeda4:
    // 0x5eeda4: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x5EEDA4u;
    SET_GPR_U32(ctx, 31, 0x5EEDACu);
    ctx->pc = 0x5EEDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEDA4u;
    // 0x5eeda8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x5EEDA4u, 0x5EEDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEDACu;
label_5eedac:
    // 0x5eedac: 0xc12076a  jal         func_481DA8
    ctx->pc = 0x5EEDACu;
    SET_GPR_U32(ctx, 31, 0x5EEDB4u);
    ctx->pc = 0x5EEDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEDACu;
    // 0x5eedb0: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DA8u, 0x5EEDACu, 0x5EEDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEDB4u;
label_5eedb4:
    // 0x5eedb4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5eedb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5eedb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5eedb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5eedbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5eedbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5eedc0: 0x3e00008  jr          $ra
    ctx->pc = 0x5EEDC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EEDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EEDC0u;
        // 0x5eedc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EEDC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EEDC8u;
    // 0x5eedc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5eedc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5eedcc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5eedccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5eedd0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5eedd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5eedd4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5eedd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eedd8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5eedd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5eeddc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5eeddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5eede0: 0x8e420048  lw          $v0, 0x48($s2)
    ctx->pc = 0x5eede0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
    // 0x5eede4: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x5eede4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x5eede8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EEDE8u;
    {
        const bool branch_taken_0x5eede8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5eede8) {
            ctx->pc = 0x5EEE00u;
            goto label_5eee00;
        }
    }
    ctx->pc = 0x5EEDF0u;
    // 0x5eedf0: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x5EEDF0u;
    SET_GPR_U32(ctx, 31, 0x5EEDF8u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x5EEDF0u, 0x5EEDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEDF8u;
label_5eedf8:
    // 0x5eedf8: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x5EEDF8u;
    {
        const bool branch_taken_0x5eedf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EEDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EEDF8u;
        // 0x5eedfc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eedf8) {
            ctx->pc = 0x5EF0D0u;
            goto label_5ef0d0;
        }
    }
    ctx->pc = 0x5EEE00u;
label_5eee00:
    // 0x5eee00: 0xc17b42e  jal         func_5ED0B8
    ctx->pc = 0x5EEE00u;
    SET_GPR_U32(ctx, 31, 0x5EEE08u);
    ctx->pc = 0x5EEE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEE00u;
    // 0x5eee04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ED0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ED0B8u, 0x5EEE00u, 0x5EEE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEE08u;
label_5eee08:
    // 0x5eee08: 0xc17b4e6  jal         func_5ED398
    ctx->pc = 0x5EEE08u;
    SET_GPR_U32(ctx, 31, 0x5EEE10u);
    ctx->pc = 0x5EEE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEE08u;
    // 0x5eee0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ED398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ED398u, 0x5EEE08u, 0x5EEE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEE10u;
label_5eee10:
    // 0x5eee10: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EEE10u;
    SET_GPR_U32(ctx, 31, 0x5EEE18u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EEE10u, 0x5EEE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEE18u;
label_5eee18:
    // 0x5eee18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EEE18u;
    {
        const bool branch_taken_0x5eee18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eee18) {
            ctx->pc = 0x5EEE30u;
            goto label_5eee30;
        }
    }
    ctx->pc = 0x5EEE20u;
    // 0x5eee20: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EEE20u;
    SET_GPR_U32(ctx, 31, 0x5EEE28u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EEE20u, 0x5EEE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEE28u;
label_5eee28:
    // 0x5eee28: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EEE28u;
    {
        const bool branch_taken_0x5eee28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eee28) {
            ctx->pc = 0x5EEE38u;
            goto label_5eee38;
        }
    }
    ctx->pc = 0x5EEE30u;
label_5eee30:
    // 0x5eee30: 0xc17b862  jal         func_5EE188
    ctx->pc = 0x5EEE30u;
    SET_GPR_U32(ctx, 31, 0x5EEE38u);
    ctx->pc = 0x5EEE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEE30u;
    // 0x5eee34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EE188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EE188u, 0x5EEE30u, 0x5EEE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEE38u;
label_5eee38:
    // 0x5eee38: 0xc147480  jal         func_51D200
    ctx->pc = 0x5EEE38u;
    SET_GPR_U32(ctx, 31, 0x5EEE40u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5EEE38u, 0x5EEE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEE40u;
label_5eee40:
    // 0x5eee40: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x5EEE40u;
    {
        const bool branch_taken_0x5eee40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eee40) {
            ctx->pc = 0x5EEE44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EEE40u;
            // 0x5eee44: 0x8e420018  lw          $v0, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EEE70u;
            goto label_5eee70;
        }
    }
    ctx->pc = 0x5EEE48u;
    // 0x5eee48: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5EEE48u;
    SET_GPR_U32(ctx, 31, 0x5EEE50u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5EEE48u, 0x5EEE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEE50u;
label_5eee50:
    // 0x5eee50: 0xc147480  jal         func_51D200
    ctx->pc = 0x5EEE50u;
    SET_GPR_U32(ctx, 31, 0x5EEE58u);
    ctx->pc = 0x5EEE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEE50u;
    // 0x5eee54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5EEE50u, 0x5EEE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEE58u;
label_5eee58:
    // 0x5eee58: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x5eee58u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x5eee5c: 0x56030004  bnel        $s0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5EEE5Cu;
    {
        const bool branch_taken_0x5eee5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x5eee5c) {
            ctx->pc = 0x5EEE60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EEE5Cu;
            // 0x5eee60: 0x8e420018  lw          $v0, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EEE70u;
            goto label_5eee70;
        }
    }
    ctx->pc = 0x5EEE64u;
    // 0x5eee64: 0xc179d0a  jal         func_5E7428
    ctx->pc = 0x5EEE64u;
    SET_GPR_U32(ctx, 31, 0x5EEE6Cu);
    ctx->pc = 0x5EEE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEE64u;
    // 0x5eee68: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7428u, 0x5EEE64u, 0x5EEE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEE6Cu;
label_5eee6c:
    // 0x5eee6c: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x5eee6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_5eee70:
    // 0x5eee70: 0x3c0141d0  lui         $at, 0x41D0
    ctx->pc = 0x5eee70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16848 << 16));
    // 0x5eee74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5eee74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5eee78: 0xc44101b0  lwc1        $f1, 0x1B0($v0)
    ctx->pc = 0x5eee78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5eee7c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5eee7cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5eee80: 0x0  nop
    ctx->pc = 0x5eee80u;
    // NOP
    // 0x5eee84: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x5EEE84u;
    {
        const bool branch_taken_0x5eee84 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5eee84) {
            ctx->pc = 0x5EEEA8u;
            goto label_5eeea8;
        }
    }
    ctx->pc = 0x5EEE8Cu;
    // 0x5eee8c: 0x3c01c1d0  lui         $at, 0xC1D0
    ctx->pc = 0x5eee8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49616 << 16));
    // 0x5eee90: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5eee90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5eee94: 0x0  nop
    ctx->pc = 0x5eee94u;
    // NOP
    // 0x5eee98: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5eee98u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5eee9c: 0x0  nop
    ctx->pc = 0x5eee9cu;
    // NOP
    // 0x5eeea0: 0x4502000d  bc1fl       . + 4 + (0xD << 2)
    ctx->pc = 0x5EEEA0u;
    {
        const bool branch_taken_0x5eeea0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5eeea0) {
            ctx->pc = 0x5EEEA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EEEA0u;
            // 0x5eeea4: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EEED8u;
            goto label_5eeed8;
        }
    }
    ctx->pc = 0x5EEEA8u;
label_5eeea8:
    // 0x5eeea8: 0xc147480  jal         func_51D200
    ctx->pc = 0x5EEEA8u;
    SET_GPR_U32(ctx, 31, 0x5EEEB0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5EEEA8u, 0x5EEEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEEB0u;
label_5eeeb0:
    // 0x5eeeb0: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x5eeeb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x5eeeb4: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5EEEB4u;
    {
        const bool branch_taken_0x5eeeb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5eeeb4) {
            ctx->pc = 0x5EEEB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EEEB4u;
            // 0x5eeeb8: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EEED8u;
            goto label_5eeed8;
        }
    }
    ctx->pc = 0x5EEEBCu;
    // 0x5eeebc: 0xc179d0a  jal         func_5E7428
    ctx->pc = 0x5EEEBCu;
    SET_GPR_U32(ctx, 31, 0x5EEEC4u);
    ctx->pc = 0x5EEEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEEBCu;
    // 0x5eeec0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7428u, 0x5EEEBCu, 0x5EEEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEEC4u;
label_5eeec4:
    // 0x5eeec4: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5eeec4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5eeec8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5eeec8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5eeecc: 0x0  nop
    ctx->pc = 0x5eeeccu;
    // NOP
    // 0x5eeed0: 0xe6400050  swc1        $f0, 0x50($s2)
    ctx->pc = 0x5eeed0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 80), bits); }
    // 0x5eeed4: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x5eeed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_5eeed8:
    // 0x5eeed8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5eeed8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5eeedc: 0x1060005c  beqz        $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x5EEEDCu;
    {
        const bool branch_taken_0x5eeedc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eeedc) {
            ctx->pc = 0x5EF050u;
            goto label_5ef050;
        }
    }
    ctx->pc = 0x5EEEE4u;
    // 0x5eeee4: 0xc6410050  lwc1        $f1, 0x50($s2)
    ctx->pc = 0x5eeee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5eeee8: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5eeee8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5eeeec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5eeeecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5eeef0: 0x0  nop
    ctx->pc = 0x5eeef0u;
    // NOP
    // 0x5eeef4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5eeef4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5eeef8: 0x0  nop
    ctx->pc = 0x5eeef8u;
    // NOP
    // 0x5eeefc: 0x4500004f  bc1f        . + 4 + (0x4F << 2)
    ctx->pc = 0x5EEEFCu;
    {
        const bool branch_taken_0x5eeefc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5EEF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EEEFCu;
        // 0x5eef00: 0x3c040006  lui         $a0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eeefc) {
            ctx->pc = 0x5EF03Cu;
            goto label_5ef03c;
        }
    }
    ctx->pc = 0x5EEF04u;
    // 0x5eef04: 0xc1d53ec  jal         func_754FB0
    ctx->pc = 0x5EEF04u;
    SET_GPR_U32(ctx, 31, 0x5EEF0Cu);
    ctx->pc = 0x5EEF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEF04u;
    // 0x5eef08: 0x34849000  ori         $a0, $a0, 0x9000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x754FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754FB0u, 0x5EEF04u, 0x5EEF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEF0Cu;
label_5eef0c:
    // 0x5eef0c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5EEF0Cu;
    {
        const bool branch_taken_0x5eef0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EEF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EEF0Cu;
        // 0x5eef10: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eef0c) {
            ctx->pc = 0x5EEF30u;
            goto label_5eef30;
        }
    }
    ctx->pc = 0x5EEF14u;
    // 0x5eef14: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5eef14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5eef18: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x5eef18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5eef1c: 0x34c68080  ori         $a2, $a2, 0x8080
    ctx->pc = 0x5eef1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
    // 0x5eef20: 0xc1d530c  jal         func_754C30
    ctx->pc = 0x5EEF20u;
    SET_GPR_U32(ctx, 31, 0x5EEF28u);
    ctx->pc = 0x5EEF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEF20u;
    // 0x5eef24: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x5EEF20u, 0x5EEF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEF28u;
label_5eef28:
    // 0x5eef28: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5EEF28u;
    {
        const bool branch_taken_0x5eef28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eef28) {
            ctx->pc = 0x5EEF48u;
            goto label_5eef48;
        }
    }
    ctx->pc = 0x5EEF30u;
label_5eef30:
    // 0x5eef30: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x5eef30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x5eef34: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x5eef34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5eef38: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x5eef38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5eef3c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x5eef3cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x5eef40: 0xc1d530c  jal         func_754C30
    ctx->pc = 0x5EEF40u;
    SET_GPR_U32(ctx, 31, 0x5EEF48u);
    ctx->pc = 0x5EEF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEF40u;
    // 0x5eef44: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x5EEF40u, 0x5EEF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEF48u;
label_5eef48:
    // 0x5eef48: 0xc17b39a  jal         func_5ECE68
    ctx->pc = 0x5EEF48u;
    SET_GPR_U32(ctx, 31, 0x5EEF50u);
    ctx->pc = 0x5EEF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEF48u;
    // 0x5eef4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ECE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ECE68u, 0x5EEF48u, 0x5EEF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEF50u;
label_5eef50:
    // 0x5eef50: 0x8e420048  lw          $v0, 0x48($s2)
    ctx->pc = 0x5eef50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
    // 0x5eef54: 0xa240004c  sb          $zero, 0x4C($s2)
    ctx->pc = 0x5eef54u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 76), (uint8_t)GPR_U32(ctx, 0));
    // 0x5eef58: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5eef58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5eef5c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5EEF5Cu;
    SET_GPR_U32(ctx, 31, 0x5EEF64u);
    ctx->pc = 0x5EEF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEF5Cu;
    // 0x5eef60: 0xae420048  sw          $v0, 0x48($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5EEF5Cu, 0x5EEF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEF64u;
label_5eef64:
    // 0x5eef64: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x5eef64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5eef68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5eef68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eef6c: 0xc147406  jal         func_51D018
    ctx->pc = 0x5EEF6Cu;
    SET_GPR_U32(ctx, 31, 0x5EEF74u);
    ctx->pc = 0x5EEF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEF6Cu;
    // 0x5eef70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x5EEF6Cu, 0x5EEF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEF74u;
label_5eef74:
    // 0x5eef74: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5EEF74u;
    SET_GPR_U32(ctx, 31, 0x5EEF7Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5EEF74u, 0x5EEF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEF7Cu;
label_5eef7c:
    // 0x5eef7c: 0xc1480de  jal         func_520378
    ctx->pc = 0x5EEF7Cu;
    SET_GPR_U32(ctx, 31, 0x5EEF84u);
    ctx->pc = 0x5EEF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEF7Cu;
    // 0x5eef80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520378u, 0x5EEF7Cu, 0x5EEF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEF84u;
label_5eef84:
    // 0x5eef84: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5EEF84u;
    SET_GPR_U32(ctx, 31, 0x5EEF8Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5EEF84u, 0x5EEF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEF8Cu;
label_5eef8c:
    // 0x5eef8c: 0x8e450018  lw          $a1, 0x18($s2)
    ctx->pc = 0x5eef8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x5eef90: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x5EEF90u;
    SET_GPR_U32(ctx, 31, 0x5EEF98u);
    ctx->pc = 0x5EEF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEF90u;
    // 0x5eef94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x5EEF90u, 0x5EEF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEF98u;
label_5eef98:
    // 0x5eef98: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EEF98u;
    SET_GPR_U32(ctx, 31, 0x5EEFA0u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EEF98u, 0x5EEFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEFA0u;
label_5eefa0:
    // 0x5eefa0: 0x1c400005  bgtz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EEFA0u;
    {
        const bool branch_taken_0x5eefa0 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x5eefa0) {
            ctx->pc = 0x5EEFB8u;
            goto label_5eefb8;
        }
    }
    ctx->pc = 0x5EEFA8u;
    // 0x5eefa8: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EEFA8u;
    SET_GPR_U32(ctx, 31, 0x5EEFB0u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EEFA8u, 0x5EEFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEFB0u;
label_5eefb0:
    // 0x5eefb0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5EEFB0u;
    {
        const bool branch_taken_0x5eefb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5eefb0) {
            ctx->pc = 0x5EEFF4u;
            goto label_5eeff4;
        }
    }
    ctx->pc = 0x5EEFB8u;
label_5eefb8:
    // 0x5eefb8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EEFB8u;
    SET_GPR_U32(ctx, 31, 0x5EEFC0u);
    ctx->pc = 0x5EEFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEFB8u;
    // 0x5eefbc: 0x3c10008c  lui         $s0, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EEFB8u, 0x5EEFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEFC0u;
label_5eefc0:
    // 0x5eefc0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5eefc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eefc4: 0x2610de88  addiu       $s0, $s0, -0x2178
    ctx->pc = 0x5eefc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958728));
    // 0x5eefc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5eefc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eefcc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5EEFCCu;
    SET_GPR_U32(ctx, 31, 0x5EEFD4u);
    ctx->pc = 0x5EEFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEFCCu;
    // 0x5eefd0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5EEFCCu, 0x5EEFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEFD4u;
label_5eefd4:
    // 0x5eefd4: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x5eefd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5eefd8: 0x3c06008c  lui         $a2, 0x8C
    ctx->pc = 0x5eefd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
    // 0x5eefdc: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x5eefdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5eefe0: 0x24c6deb8  addiu       $a2, $a2, -0x2148
    ctx->pc = 0x5eefe0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958776));
    // 0x5eefe4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5eefe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eefe8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5eefe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eefec: 0xc105c9e  jal         func_417278
    ctx->pc = 0x5EEFECu;
    SET_GPR_U32(ctx, 31, 0x5EEFF4u);
    ctx->pc = 0x5EEFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEFECu;
    // 0x5eeff0: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x5EEFECu, 0x5EEFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEFF4u;
label_5eeff4:
    // 0x5eeff4: 0xc17831c  jal         func_5E0C70
    ctx->pc = 0x5EEFF4u;
    SET_GPR_U32(ctx, 31, 0x5EEFFCu);
    ctx->pc = 0x5E0C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C70u, 0x5EEFF4u, 0x5EEFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEFFCu;
label_5eeffc:
    // 0x5eeffc: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x5EEFFCu;
    SET_GPR_U32(ctx, 31, 0x5EF004u);
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x5EEFFCu, 0x5EF004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF004u;
label_5ef004:
    // 0x5ef004: 0xc17b900  jal         func_5EE400
    ctx->pc = 0x5EF004u;
    SET_GPR_U32(ctx, 31, 0x5EF00Cu);
    ctx->pc = 0x5EF008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF004u;
    // 0x5ef008: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EE400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EE400u, 0x5EF004u, 0x5EF00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF00Cu;
label_5ef00c:
    // 0x5ef00c: 0xc17b512  jal         func_5ED448
    ctx->pc = 0x5EF00Cu;
    SET_GPR_U32(ctx, 31, 0x5EF014u);
    ctx->pc = 0x5EF010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF00Cu;
    // 0x5ef010: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ED448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ED448u, 0x5EF00Cu, 0x5EF014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF014u;
label_5ef014:
    // 0x5ef014: 0xc17b450  jal         func_5ED140
    ctx->pc = 0x5EF014u;
    SET_GPR_U32(ctx, 31, 0x5EF01Cu);
    ctx->pc = 0x5EF018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF014u;
    // 0x5ef018: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ED140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ED140u, 0x5EF014u, 0x5EF01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF01Cu;
label_5ef01c:
    // 0x5ef01c: 0xc17bac0  jal         func_5EEB00
    ctx->pc = 0x5EF01Cu;
    SET_GPR_U32(ctx, 31, 0x5EF024u);
    ctx->pc = 0x5EF020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF01Cu;
    // 0x5ef020: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EEB00u;
    goto label_5eeb00;
    ctx->pc = 0x5EF024u;
label_5ef024:
    // 0x5ef024: 0xc17ba8a  jal         func_5EEA28
    ctx->pc = 0x5EF024u;
    SET_GPR_U32(ctx, 31, 0x5EF02Cu);
    ctx->pc = 0x5EF028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF024u;
    // 0x5ef028: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EEA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EEA28u, 0x5EF024u, 0x5EF02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF02Cu;
label_5ef02c:
    // 0x5ef02c: 0xc179d0a  jal         func_5E7428
    ctx->pc = 0x5EF02Cu;
    SET_GPR_U32(ctx, 31, 0x5EF034u);
    ctx->pc = 0x5EF030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF02Cu;
    // 0x5ef030: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7428u, 0x5EF02Cu, 0x5EF034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF034u;
label_5ef034:
    // 0x5ef034: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5EF034u;
    {
        const bool branch_taken_0x5ef034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EF038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF034u;
        // 0x5ef038: 0xae400050  sw          $zero, 0x50($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef034) {
            ctx->pc = 0x5EF050u;
            goto label_5ef050;
        }
    }
    ctx->pc = 0x5EF03Cu;
label_5ef03c:
    // 0x5ef03c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5ef03cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5ef040: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ef040u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ef044: 0x0  nop
    ctx->pc = 0x5ef044u;
    // NOP
    // 0x5ef048: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x5ef048u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5ef04c: 0xe6400050  swc1        $f0, 0x50($s2)
    ctx->pc = 0x5ef04cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 80), bits); }
label_5ef050:
    // 0x5ef050: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EF050u;
    SET_GPR_U32(ctx, 31, 0x5EF058u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EF050u, 0x5EF058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF058u;
label_5ef058:
    // 0x5ef058: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5EF058u;
    {
        const bool branch_taken_0x5ef058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EF05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF058u;
        // 0x5ef05c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef058) {
            ctx->pc = 0x5EF0B4u;
            goto label_5ef0b4;
        }
    }
    ctx->pc = 0x5EF060u;
    // 0x5ef060: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x5ef060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x5ef064: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x5ef064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x5ef068: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x5ef068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x5ef06c: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x5ef06cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x5ef070: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x5ef070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x5ef074: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x5ef074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x5ef078: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x5ef078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x5ef07c: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x5ef07cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x5ef080: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x5ef080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x5ef084: 0x8c82031c  lw          $v0, 0x31C($a0)
    ctx->pc = 0x5ef084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x5ef088: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5ef088u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ef08c: 0x50650004  beql        $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5EF08Cu;
    {
        const bool branch_taken_0x5ef08c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x5ef08c) {
            ctx->pc = 0x5EF090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EF08Cu;
            // 0x5ef090: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EF0A0u;
            goto label_5ef0a0;
        }
    }
    ctx->pc = 0x5EF094u;
    // 0x5ef094: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x5ef094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x5ef098: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5EF098u;
    {
        const bool branch_taken_0x5ef098 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5EF09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF098u;
        // 0x5ef09c: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef098) {
            ctx->pc = 0x5EF0ACu;
            goto label_5ef0ac;
        }
    }
    ctx->pc = 0x5EF0A0u;
label_5ef0a0:
    // 0x5ef0a0: 0x2403bfff  addiu       $v1, $zero, -0x4001
    ctx->pc = 0x5ef0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x5ef0a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5EF0A4u;
    {
        const bool branch_taken_0x5ef0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EF0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF0A4u;
        // 0x5ef0a8: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef0a4) {
            ctx->pc = 0x5EF0B0u;
            goto label_5ef0b0;
        }
    }
    ctx->pc = 0x5EF0ACu;
label_5ef0ac:
    // 0x5ef0ac: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x5ef0acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
label_5ef0b0:
    // 0x5ef0b0: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x5ef0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_5ef0b4:
    // 0x5ef0b4: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x5EF0B4u;
    SET_GPR_U32(ctx, 31, 0x5EF0BCu);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x5EF0B4u, 0x5EF0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF0BCu;
label_5ef0bc:
    // 0x5ef0bc: 0xc17ba8a  jal         func_5EEA28
    ctx->pc = 0x5EF0BCu;
    SET_GPR_U32(ctx, 31, 0x5EF0C4u);
    ctx->pc = 0x5EF0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF0BCu;
    // 0x5ef0c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EEA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EEA28u, 0x5EF0BCu, 0x5EF0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF0C4u;
label_5ef0c4:
    // 0x5ef0c4: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5EF0C4u;
    SET_GPR_U32(ctx, 31, 0x5EF0CCu);
    ctx->pc = 0x5EF0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF0C4u;
    // 0x5ef0c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5EF0C4u, 0x5EF0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF0CCu;
label_5ef0cc:
    // 0x5ef0cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5ef0ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5ef0d0:
    // 0x5ef0d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5ef0d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ef0d4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5ef0d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ef0d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ef0d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ef0dc: 0x3e00008  jr          $ra
    ctx->pc = 0x5EF0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EF0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF0DCu;
        // 0x5ef0e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EF0DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EF0E4u;
    // 0x5ef0e4: 0x0  nop
    ctx->pc = 0x5ef0e4u;
    // NOP
    // 0x5ef0e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5ef0e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5ef0ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ef0ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ef0f0: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x5EF0F0u;
    SET_GPR_U32(ctx, 31, 0x5EF0F8u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x5EF0F0u, 0x5EF0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF0F8u;
label_5ef0f8:
    // 0x5ef0f8: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5EF0F8u;
    SET_GPR_U32(ctx, 31, 0x5EF100u);
    ctx->pc = 0x5EF0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF0F8u;
    // 0x5ef0fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5EF0F8u, 0x5EF100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF100u;
label_5ef100:
    // 0x5ef100: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5EF100u;
    SET_GPR_U32(ctx, 31, 0x5EF108u);
    ctx->pc = 0x5EF104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF100u;
    // 0x5ef104: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5EF100u, 0x5EF108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF108u;
label_5ef108:
    // 0x5ef108: 0xc154890  jal         func_552240
    ctx->pc = 0x5EF108u;
    SET_GPR_U32(ctx, 31, 0x5EF110u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x5EF108u, 0x5EF110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF110u;
label_5ef110:
    // 0x5ef110: 0xc154994  jal         func_552650
    ctx->pc = 0x5EF110u;
    SET_GPR_U32(ctx, 31, 0x5EF118u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x5EF110u, 0x5EF118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF118u;
label_5ef118:
    // 0x5ef118: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5EF118u;
    SET_GPR_U32(ctx, 31, 0x5EF120u);
    ctx->pc = 0x5EF11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF118u;
    // 0x5ef11c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5EF118u, 0x5EF120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF120u;
label_5ef120:
    // 0x5ef120: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5EF120u;
    SET_GPR_U32(ctx, 31, 0x5EF128u);
    ctx->pc = 0x5EF124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF120u;
    // 0x5ef124: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5EF120u, 0x5EF128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF128u;
label_5ef128:
    // 0x5ef128: 0xc164c94  jal         func_593250
    ctx->pc = 0x5EF128u;
    SET_GPR_U32(ctx, 31, 0x5EF130u);
    ctx->pc = 0x593250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593250u, 0x5EF128u, 0x5EF130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF130u;
label_5ef130:
    // 0x5ef130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ef130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ef134: 0x3e00008  jr          $ra
    ctx->pc = 0x5EF134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EF138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF134u;
        // 0x5ef138: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EF134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EF13Cu;
    // 0x5ef13c: 0x0  nop
    ctx->pc = 0x5ef13cu;
    // NOP
    // 0x5ef140: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5ef140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5ef144: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5ef144u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5ef148: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5ef148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5ef14c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ef14cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ef150: 0x14a00011  bnez        $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x5EF150u;
    {
        const bool branch_taken_0x5ef150 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EF154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF150u;
        // 0x5ef154: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef150) {
            ctx->pc = 0x5EF198u;
            goto label_5ef198;
        }
    }
    ctx->pc = 0x5EF158u;
    // 0x5ef158: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ef158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef15c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5ef15cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5ef160: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x5EF160u;
    SET_GPR_U32(ctx, 31, 0x5EF168u);
    ctx->pc = 0x5EF164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF160u;
    // 0x5ef164: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5EF160u, 0x5EF168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF168u;
label_5ef168:
    // 0x5ef168: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5ef168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ef16c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5ef16cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5ef170: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x5EF170u;
    SET_GPR_U32(ctx, 31, 0x5EF178u);
    ctx->pc = 0x5EF174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF170u;
    // 0x5ef174: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5EF170u, 0x5EF178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF178u;
label_5ef178:
    // 0x5ef178: 0xc1d3fb8  jal         func_74FEE0
    ctx->pc = 0x5EF178u;
    SET_GPR_U32(ctx, 31, 0x5EF180u);
    ctx->pc = 0x74FEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FEE0u, 0x5EF178u, 0x5EF180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF180u;
label_5ef180:
    // 0x5ef180: 0xc1d3f48  jal         func_74FD20
    ctx->pc = 0x5EF180u;
    SET_GPR_U32(ctx, 31, 0x5EF188u);
    ctx->pc = 0x74FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FD20u, 0x5EF180u, 0x5EF188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF188u;
label_5ef188:
    // 0x5ef188: 0xc1d400e  jal         func_750038
    ctx->pc = 0x5EF188u;
    SET_GPR_U32(ctx, 31, 0x5EF190u);
    ctx->pc = 0x5EF18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF188u;
    // 0x5ef18c: 0x92040070  lbu         $a0, 0x70($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750038u, 0x5EF188u, 0x5EF190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF190u;
label_5ef190:
    // 0x5ef190: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5EF190u;
    {
        const bool branch_taken_0x5ef190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EF194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF190u;
        // 0x5ef194: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef190) {
            ctx->pc = 0x5EF1B4u;
            goto label_5ef1b4;
        }
    }
    ctx->pc = 0x5EF198u;
label_5ef198:
    // 0x5ef198: 0xc1d4010  jal         func_750040
    ctx->pc = 0x5EF198u;
    SET_GPR_U32(ctx, 31, 0x5EF1A0u);
    ctx->pc = 0x750040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750040u, 0x5EF198u, 0x5EF1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF1A0u;
label_5ef1a0:
    // 0x5ef1a0: 0xc1d3fb8  jal         func_74FEE0
    ctx->pc = 0x5EF1A0u;
    SET_GPR_U32(ctx, 31, 0x5EF1A8u);
    ctx->pc = 0x5EF1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF1A0u;
    // 0x5ef1a4: 0xa2020070  sb          $v0, 0x70($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 112), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FEE0u, 0x5EF1A0u, 0x5EF1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF1A8u;
label_5ef1a8:
    // 0x5ef1a8: 0xc1d3fa4  jal         func_74FE90
    ctx->pc = 0x5EF1A8u;
    SET_GPR_U32(ctx, 31, 0x5EF1B0u);
    ctx->pc = 0x74FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FE90u, 0x5EF1A8u, 0x5EF1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF1B0u;
label_5ef1b0:
    // 0x5ef1b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5ef1b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5ef1b4:
    // 0x5ef1b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ef1b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ef1b8: 0x3e00008  jr          $ra
    ctx->pc = 0x5EF1B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EF1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF1B8u;
        // 0x5ef1bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EF1B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EF1C0u;
}
