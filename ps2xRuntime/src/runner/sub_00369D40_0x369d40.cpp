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

// Function: sub_00369D40
// Address: 0x369d40 - 0x369e70
void sub_00369D40_0x369d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00369D40_0x369d40");
#endif

    switch (ctx->pc) {
        case 0x369d40u: goto label_369d40;
        case 0x369d44u: goto label_369d44;
        case 0x369d48u: goto label_369d48;
        case 0x369d4cu: goto label_369d4c;
        case 0x369d50u: goto label_369d50;
        case 0x369d54u: goto label_369d54;
        case 0x369d58u: goto label_369d58;
        case 0x369d5cu: goto label_369d5c;
        case 0x369d60u: goto label_369d60;
        case 0x369d64u: goto label_369d64;
        case 0x369d68u: goto label_369d68;
        case 0x369d6cu: goto label_369d6c;
        case 0x369d70u: goto label_369d70;
        case 0x369d74u: goto label_369d74;
        case 0x369d78u: goto label_369d78;
        case 0x369d7cu: goto label_369d7c;
        case 0x369d80u: goto label_369d80;
        case 0x369d84u: goto label_369d84;
        case 0x369d88u: goto label_369d88;
        case 0x369d8cu: goto label_369d8c;
        case 0x369d90u: goto label_369d90;
        case 0x369d94u: goto label_369d94;
        case 0x369d98u: goto label_369d98;
        case 0x369d9cu: goto label_369d9c;
        case 0x369da0u: goto label_369da0;
        case 0x369da4u: goto label_369da4;
        case 0x369da8u: goto label_369da8;
        case 0x369dacu: goto label_369dac;
        case 0x369db0u: goto label_369db0;
        case 0x369db4u: goto label_369db4;
        case 0x369db8u: goto label_369db8;
        case 0x369dbcu: goto label_369dbc;
        case 0x369dc0u: goto label_369dc0;
        case 0x369dc4u: goto label_369dc4;
        case 0x369dc8u: goto label_369dc8;
        case 0x369dccu: goto label_369dcc;
        case 0x369dd0u: goto label_369dd0;
        case 0x369dd4u: goto label_369dd4;
        case 0x369dd8u: goto label_369dd8;
        case 0x369ddcu: goto label_369ddc;
        case 0x369de0u: goto label_369de0;
        case 0x369de4u: goto label_369de4;
        case 0x369de8u: goto label_369de8;
        case 0x369decu: goto label_369dec;
        case 0x369df0u: goto label_369df0;
        case 0x369df4u: goto label_369df4;
        case 0x369df8u: goto label_369df8;
        case 0x369dfcu: goto label_369dfc;
        case 0x369e00u: goto label_369e00;
        case 0x369e04u: goto label_369e04;
        case 0x369e08u: goto label_369e08;
        case 0x369e0cu: goto label_369e0c;
        case 0x369e10u: goto label_369e10;
        case 0x369e14u: goto label_369e14;
        case 0x369e18u: goto label_369e18;
        case 0x369e1cu: goto label_369e1c;
        case 0x369e20u: goto label_369e20;
        case 0x369e24u: goto label_369e24;
        case 0x369e28u: goto label_369e28;
        case 0x369e2cu: goto label_369e2c;
        case 0x369e30u: goto label_369e30;
        case 0x369e34u: goto label_369e34;
        case 0x369e38u: goto label_369e38;
        case 0x369e3cu: goto label_369e3c;
        case 0x369e40u: goto label_369e40;
        case 0x369e44u: goto label_369e44;
        case 0x369e48u: goto label_369e48;
        case 0x369e4cu: goto label_369e4c;
        case 0x369e50u: goto label_369e50;
        case 0x369e54u: goto label_369e54;
        case 0x369e58u: goto label_369e58;
        case 0x369e5cu: goto label_369e5c;
        case 0x369e60u: goto label_369e60;
        case 0x369e64u: goto label_369e64;
        case 0x369e68u: goto label_369e68;
        case 0x369e6cu: goto label_369e6c;
        default: break;
    }

    ctx->pc = 0x369d40u;

label_369d40:
    // 0x369d40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x369d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_369d44:
    // 0x369d44: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x369d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_369d48:
    // 0x369d48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x369d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_369d4c:
    // 0x369d4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x369d4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_369d50:
    // 0x369d50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x369d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_369d54:
    // 0x369d54: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x369d54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_369d58:
    // 0x369d58: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x369d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_369d5c:
    // 0x369d5c: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x369d5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_369d60:
    // 0x369d60: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x369d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_369d64:
    // 0x369d64: 0x40f809  jalr        $v0
label_369d68:
    if (ctx->pc == 0x369D68u) {
        ctx->pc = 0x369D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369D64u;
        // 0x369d68: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369D6Cu;
        goto label_369d6c;
    }
    ctx->pc = 0x369D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x369D6Cu);
        ctx->pc = 0x369D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369D64u;
        // 0x369d68: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369D64u, 0x369D6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x369D6Cu;
label_369d6c:
    // 0x369d6c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_369d70:
    if (ctx->pc == 0x369D70u) {
        ctx->pc = 0x369D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369D6Cu;
        // 0x369d70: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369D74u;
        goto label_369d74;
    }
    ctx->pc = 0x369D6Cu;
    {
        const bool branch_taken_0x369d6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x369D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369D6Cu;
        // 0x369d70: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369d6c) {
            ctx->pc = 0x369D88u;
            goto label_369d88;
        }
    }
    ctx->pc = 0x369D74u;
label_369d74:
    // 0x369d74: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x369d74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_369d78:
    // 0x369d78: 0x8c430094  lw          $v1, 0x94($v0)
    ctx->pc = 0x369d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_369d7c:
    // 0x369d7c: 0x60f809  jalr        $v1
label_369d80:
    if (ctx->pc == 0x369D80u) {
        ctx->pc = 0x369D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369D7Cu;
        // 0x369d80: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369D84u;
        goto label_369d84;
    }
    ctx->pc = 0x369D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x369D84u);
        ctx->pc = 0x369D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369D7Cu;
        // 0x369d80: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369D7Cu, 0x369D84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x369D84u;
label_369d84:
    // 0x369d84: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x369d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_369d88:
    // 0x369d88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x369d88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_369d8c:
    // 0x369d8c: 0x84440128  lh          $a0, 0x128($v0)
    ctx->pc = 0x369d8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 296)));
label_369d90:
    // 0x369d90: 0x8c43012c  lw          $v1, 0x12C($v0)
    ctx->pc = 0x369d90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 300)));
label_369d94:
    // 0x369d94: 0x60f809  jalr        $v1
label_369d98:
    if (ctx->pc == 0x369D98u) {
        ctx->pc = 0x369D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369D94u;
        // 0x369d98: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369D9Cu;
        goto label_369d9c;
    }
    ctx->pc = 0x369D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x369D9Cu);
        ctx->pc = 0x369D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369D94u;
        // 0x369d98: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369D94u, 0x369D9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x369D9Cu;
label_369d9c:
    // 0x369d9c: 0x5220002f  beql        $s1, $zero, . + 4 + (0x2F << 2)
label_369da0:
    if (ctx->pc == 0x369DA0u) {
        ctx->pc = 0x369DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369D9Cu;
        // 0x369da0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369DA4u;
        goto label_369da4;
    }
    ctx->pc = 0x369D9Cu;
    {
        const bool branch_taken_0x369d9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x369d9c) {
            ctx->pc = 0x369DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x369D9Cu;
            // 0x369da0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x369E5Cu;
            goto label_369e5c;
        }
    }
    ctx->pc = 0x369DA4u;
label_369da4:
    // 0x369da4: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x369da4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_369da8:
    // 0x369da8: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x369da8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_369dac:
    // 0x369dac: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x369dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_369db0:
    // 0x369db0: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x369db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_369db4:
    // 0x369db4: 0xc0fa262  jal         func_3E8988
label_369db8:
    if (ctx->pc == 0x369DB8u) {
        ctx->pc = 0x369DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369DB4u;
        // 0x369db8: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369DBCu;
        goto label_369dbc;
    }
    ctx->pc = 0x369DB4u;
    SET_GPR_U32(ctx, 31, 0x369DBCu);
    ctx->pc = 0x369DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369DB4u;
    // 0x369db8: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E8988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E8988u, 0x369DB4u, 0x369DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369DBCu;
label_369dbc:
    // 0x369dbc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x369dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_369dc0:
    // 0x369dc0: 0x84640110  lh          $a0, 0x110($v1)
    ctx->pc = 0x369dc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 272)));
label_369dc4:
    // 0x369dc4: 0x8c620114  lw          $v0, 0x114($v1)
    ctx->pc = 0x369dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 276)));
label_369dc8:
    // 0x369dc8: 0x40f809  jalr        $v0
label_369dcc:
    if (ctx->pc == 0x369DCCu) {
        ctx->pc = 0x369DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369DC8u;
        // 0x369dcc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369DD0u;
        goto label_369dd0;
    }
    ctx->pc = 0x369DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x369DD0u);
        ctx->pc = 0x369DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369DC8u;
        // 0x369dcc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369DC8u, 0x369DD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x369DD0u;
label_369dd0:
    // 0x369dd0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x369dd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_369dd4:
    // 0x369dd4: 0x50c0000d  beql        $a2, $zero, . + 4 + (0xD << 2)
label_369dd8:
    if (ctx->pc == 0x369DD8u) {
        ctx->pc = 0x369DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369DD4u;
        // 0x369dd8: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369DDCu;
        goto label_369ddc;
    }
    ctx->pc = 0x369DD4u;
    {
        const bool branch_taken_0x369dd4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x369dd4) {
            ctx->pc = 0x369DD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x369DD4u;
            // 0x369dd8: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x369E0Cu;
            goto label_369e0c;
        }
    }
    ctx->pc = 0x369DDCu;
label_369ddc:
    // 0x369ddc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x369ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_369de0:
    // 0x369de0: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x369de0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
label_369de4:
    // 0x369de4: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x369de4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_369de8:
    // 0x369de8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_369dec:
    if (ctx->pc == 0x369DECu) {
        ctx->pc = 0x369DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369DE8u;
        // 0x369dec: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369DF0u;
        goto label_369df0;
    }
    ctx->pc = 0x369DE8u;
    {
        const bool branch_taken_0x369de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x369de8) {
            ctx->pc = 0x369DECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x369DE8u;
            // 0x369dec: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x369E0Cu;
            goto label_369e0c;
        }
    }
    ctx->pc = 0x369DF0u;
label_369df0:
    // 0x369df0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x369df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_369df4:
    // 0x369df4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x369df4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_369df8:
    // 0x369df8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x369df8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_369dfc:
    // 0x369dfc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x369dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_369e00:
    // 0x369e00: 0x40f809  jalr        $v0
label_369e04:
    if (ctx->pc == 0x369E04u) {
        ctx->pc = 0x369E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369E00u;
        // 0x369e04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369E08u;
        goto label_369e08;
    }
    ctx->pc = 0x369E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x369E08u);
        ctx->pc = 0x369E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369E00u;
        // 0x369e04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369E00u, 0x369E08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x369E08u;
label_369e08:
    // 0x369e08: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x369e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_369e0c:
    // 0x369e0c: 0x846400f8  lh          $a0, 0xF8($v1)
    ctx->pc = 0x369e0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 248)));
label_369e10:
    // 0x369e10: 0x8c6200fc  lw          $v0, 0xFC($v1)
    ctx->pc = 0x369e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 252)));
label_369e14:
    // 0x369e14: 0x40f809  jalr        $v0
label_369e18:
    if (ctx->pc == 0x369E18u) {
        ctx->pc = 0x369E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369E14u;
        // 0x369e18: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369E1Cu;
        goto label_369e1c;
    }
    ctx->pc = 0x369E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x369E1Cu);
        ctx->pc = 0x369E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369E14u;
        // 0x369e18: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369E14u, 0x369E1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x369E1Cu;
label_369e1c:
    // 0x369e1c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x369e1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_369e20:
    // 0x369e20: 0x10e0000e  beqz        $a3, . + 4 + (0xE << 2)
label_369e24:
    if (ctx->pc == 0x369E24u) {
        ctx->pc = 0x369E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369E20u;
        // 0x369e24: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369E28u;
        goto label_369e28;
    }
    ctx->pc = 0x369E20u;
    {
        const bool branch_taken_0x369e20 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x369E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369E20u;
        // 0x369e24: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369e20) {
            ctx->pc = 0x369E5Cu;
            goto label_369e5c;
        }
    }
    ctx->pc = 0x369E28u;
label_369e28:
    // 0x369e28: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x369e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_369e2c:
    // 0x369e2c: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x369e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
label_369e30:
    // 0x369e30: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x369e30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_369e34:
    // 0x369e34: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_369e38:
    if (ctx->pc == 0x369E38u) {
        ctx->pc = 0x369E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369E34u;
        // 0x369e38: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369E3Cu;
        goto label_369e3c;
    }
    ctx->pc = 0x369E34u;
    {
        const bool branch_taken_0x369e34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x369E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369E34u;
        // 0x369e38: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369e34) {
            ctx->pc = 0x369E60u;
            goto label_369e60;
        }
    }
    ctx->pc = 0x369E3Cu;
label_369e3c:
    // 0x369e3c: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x369e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_369e40:
    // 0x369e40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x369e40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_369e44:
    // 0x369e44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x369e44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_369e48:
    // 0x369e48: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x369e48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_369e4c:
    // 0x369e4c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x369e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_369e50:
    // 0x369e50: 0x40f809  jalr        $v0
label_369e54:
    if (ctx->pc == 0x369E54u) {
        ctx->pc = 0x369E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369E50u;
        // 0x369e54: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369E58u;
        goto label_369e58;
    }
    ctx->pc = 0x369E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x369E58u);
        ctx->pc = 0x369E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369E50u;
        // 0x369e54: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369E50u, 0x369E58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x369E58u;
label_369e58:
    // 0x369e58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x369e58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_369e5c:
    // 0x369e5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x369e5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_369e60:
    // 0x369e60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x369e60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_369e64:
    // 0x369e64: 0x3e00008  jr          $ra
label_369e68:
    if (ctx->pc == 0x369E68u) {
        ctx->pc = 0x369E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369E64u;
        // 0x369e68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369E6Cu;
        goto label_369e6c;
    }
    ctx->pc = 0x369E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369E64u;
        // 0x369e68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x369E6Cu;
label_369e6c:
    // 0x369e6c: 0x0  nop
    ctx->pc = 0x369e6cu;
    // NOP
}
