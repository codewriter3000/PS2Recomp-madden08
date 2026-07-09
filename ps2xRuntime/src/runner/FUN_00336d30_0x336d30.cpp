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

// Function: FUN_00336d30
// Address: 0x336d30 - 0x336e18
void FUN_00336d30_0x336d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00336d30_0x336d30");
#endif

    switch (ctx->pc) {
        case 0x336d30u: goto label_336d30;
        case 0x336d34u: goto label_336d34;
        case 0x336d38u: goto label_336d38;
        case 0x336d3cu: goto label_336d3c;
        case 0x336d40u: goto label_336d40;
        case 0x336d44u: goto label_336d44;
        case 0x336d48u: goto label_336d48;
        case 0x336d4cu: goto label_336d4c;
        case 0x336d50u: goto label_336d50;
        case 0x336d54u: goto label_336d54;
        case 0x336d58u: goto label_336d58;
        case 0x336d5cu: goto label_336d5c;
        case 0x336d60u: goto label_336d60;
        case 0x336d64u: goto label_336d64;
        case 0x336d68u: goto label_336d68;
        case 0x336d6cu: goto label_336d6c;
        case 0x336d70u: goto label_336d70;
        case 0x336d74u: goto label_336d74;
        case 0x336d78u: goto label_336d78;
        case 0x336d7cu: goto label_336d7c;
        case 0x336d80u: goto label_336d80;
        case 0x336d84u: goto label_336d84;
        case 0x336d88u: goto label_336d88;
        case 0x336d8cu: goto label_336d8c;
        case 0x336d90u: goto label_336d90;
        case 0x336d94u: goto label_336d94;
        case 0x336d98u: goto label_336d98;
        case 0x336d9cu: goto label_336d9c;
        case 0x336da0u: goto label_336da0;
        case 0x336da4u: goto label_336da4;
        case 0x336da8u: goto label_336da8;
        case 0x336dacu: goto label_336dac;
        case 0x336db0u: goto label_336db0;
        case 0x336db4u: goto label_336db4;
        case 0x336db8u: goto label_336db8;
        case 0x336dbcu: goto label_336dbc;
        case 0x336dc0u: goto label_336dc0;
        case 0x336dc4u: goto label_336dc4;
        case 0x336dc8u: goto label_336dc8;
        case 0x336dccu: goto label_336dcc;
        case 0x336dd0u: goto label_336dd0;
        case 0x336dd4u: goto label_336dd4;
        case 0x336dd8u: goto label_336dd8;
        case 0x336ddcu: goto label_336ddc;
        case 0x336de0u: goto label_336de0;
        case 0x336de4u: goto label_336de4;
        case 0x336de8u: goto label_336de8;
        case 0x336decu: goto label_336dec;
        case 0x336df0u: goto label_336df0;
        case 0x336df4u: goto label_336df4;
        case 0x336df8u: goto label_336df8;
        case 0x336dfcu: goto label_336dfc;
        case 0x336e00u: goto label_336e00;
        case 0x336e04u: goto label_336e04;
        case 0x336e08u: goto label_336e08;
        case 0x336e0cu: goto label_336e0c;
        case 0x336e10u: goto label_336e10;
        case 0x336e14u: goto label_336e14;
        default: break;
    }

    ctx->pc = 0x336d30u;

label_336d30:
    // 0x336d30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x336d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_336d34:
    // 0x336d34: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x336d34u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_336d38:
    // 0x336d38: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x336d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_336d3c:
    // 0x336d3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x336d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_336d40:
    // 0x336d40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x336d40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_336d44:
    // 0x336d44: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x336d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_336d48:
    // 0x336d48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x336d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_336d4c:
    // 0x336d4c: 0x2606005e  addiu       $a2, $s0, 0x5E
    ctx->pc = 0x336d4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 94));
label_336d50:
    // 0x336d50: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x336d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_336d54:
    // 0x336d54: 0x261200dc  addiu       $s2, $s0, 0xDC
    ctx->pc = 0x336d54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 220));
label_336d58:
    // 0x336d58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x336d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_336d5c:
    // 0x336d5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x336d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_336d60:
    // 0x336d60: 0xae03016c  sw          $v1, 0x16C($s0)
    ctx->pc = 0x336d60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 364), GPR_U32(ctx, 3));
label_336d64:
    // 0x336d64: 0x261101b8  addiu       $s1, $s0, 0x1B8
    ctx->pc = 0x336d64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 440));
label_336d68:
    // 0x336d68: 0xae050170  sw          $a1, 0x170($s0)
    ctx->pc = 0x336d68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 368), GPR_U32(ctx, 5));
label_336d6c:
    // 0x336d6c: 0x26130128  addiu       $s3, $s0, 0x128
    ctx->pc = 0x336d6cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 296));
label_336d70:
    // 0x336d70: 0xae020174  sw          $v0, 0x174($s0)
    ctx->pc = 0x336d70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 372), GPR_U32(ctx, 2));
label_336d74:
    // 0x336d74: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x336d74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_336d78:
    // 0x336d78: 0xae00015c  sw          $zero, 0x15C($s0)
    ctx->pc = 0x336d78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 348), GPR_U32(ctx, 0));
label_336d7c:
    // 0x336d7c: 0x24a5d540  addiu       $a1, $a1, -0x2AC0
    ctx->pc = 0x336d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956352));
label_336d80:
    // 0x336d80: 0xc1eb8be  jal         func_7AE2F8
label_336d84:
    if (ctx->pc == 0x336D84u) {
        ctx->pc = 0x336D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336D80u;
        // 0x336d84: 0x8c670000  lw          $a3, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336D88u;
        goto label_336d88;
    }
    ctx->pc = 0x336D80u;
    SET_GPR_U32(ctx, 31, 0x336D88u);
    ctx->pc = 0x336D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336D80u;
    // 0x336d84: 0x8c670000  lw          $a3, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x336D80u, 0x336D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336D88u;
label_336d88:
    // 0x336d88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x336d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_336d8c:
    // 0x336d8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x336d8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_336d90:
    // 0x336d90: 0xc1eb53a  jal         func_7AD4E8
label_336d94:
    if (ctx->pc == 0x336D94u) {
        ctx->pc = 0x336D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336D90u;
        // 0x336d94: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336D98u;
        goto label_336d98;
    }
    ctx->pc = 0x336D90u;
    SET_GPR_U32(ctx, 31, 0x336D98u);
    ctx->pc = 0x336D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336D90u;
    // 0x336d94: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x336D90u, 0x336D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336D98u;
label_336d98:
    // 0x336d98: 0xae1201b8  sw          $s2, 0x1B8($s0)
    ctx->pc = 0x336d98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 440), GPR_U32(ctx, 18));
label_336d9c:
    // 0x336d9c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_336da0:
    // 0x336da0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x336da0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_336da4:
    // 0x336da4: 0xc1eb53a  jal         func_7AD4E8
label_336da8:
    if (ctx->pc == 0x336DA8u) {
        ctx->pc = 0x336DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336DA4u;
        // 0x336da8: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336DACu;
        goto label_336dac;
    }
    ctx->pc = 0x336DA4u;
    SET_GPR_U32(ctx, 31, 0x336DACu);
    ctx->pc = 0x336DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336DA4u;
    // 0x336da8: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x336DA4u, 0x336DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336DACu;
label_336dac:
    // 0x336dac: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x336dacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_336db0:
    // 0x336db0: 0xae110130  sw          $s1, 0x130($s0)
    ctx->pc = 0x336db0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 17));
label_336db4:
    // 0x336db4: 0x8c6234f4  lw          $v0, 0x34F4($v1)
    ctx->pc = 0x336db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 13556)));
label_336db8:
    // 0x336db8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x336db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_336dbc:
    // 0x336dbc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x336dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_336dc0:
    // 0x336dc0: 0x3c060004  lui         $a2, 0x4
    ctx->pc = 0x336dc0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4 << 16));
label_336dc4:
    // 0x336dc4: 0xc0ccf36  jal         func_333CD8
label_336dc8:
    if (ctx->pc == 0x336DC8u) {
        ctx->pc = 0x336DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336DC4u;
        // 0x336dc8: 0xae020128  sw          $v0, 0x128($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336DCCu;
        goto label_336dcc;
    }
    ctx->pc = 0x336DC4u;
    SET_GPR_U32(ctx, 31, 0x336DCCu);
    ctx->pc = 0x336DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336DC4u;
    // 0x336dc8: 0xae020128  sw          $v0, 0x128($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333CD8u, 0x336DC4u, 0x336DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336DCCu;
label_336dcc:
    // 0x336dcc: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x336dccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_336dd0:
    // 0x336dd0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x336dd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_336dd4:
    // 0x336dd4: 0x26050074  addiu       $a1, $s0, 0x74
    ctx->pc = 0x336dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
label_336dd8:
    // 0x336dd8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x336dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_336ddc:
    // 0x336ddc: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x336ddcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_336de0:
    // 0x336de0: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x336de0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_336de4:
    // 0x336de4: 0x60f809  jalr        $v1
label_336de8:
    if (ctx->pc == 0x336DE8u) {
        ctx->pc = 0x336DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336DE4u;
        // 0x336de8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336DECu;
        goto label_336dec;
    }
    ctx->pc = 0x336DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x336DECu);
        ctx->pc = 0x336DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336DE4u;
        // 0x336de8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x336DE4u, 0x336DECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x336DECu;
label_336dec:
    // 0x336dec: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x336decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_336df0:
    // 0x336df0: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x336df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_336df4:
    // 0x336df4: 0xae020084  sw          $v0, 0x84($s0)
    ctx->pc = 0x336df4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 2));
label_336df8:
    // 0x336df8: 0xae040080  sw          $a0, 0x80($s0)
    ctx->pc = 0x336df8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 4));
label_336dfc:
    // 0x336dfc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x336dfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_336e00:
    // 0x336e00: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x336e00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_336e04:
    // 0x336e04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x336e04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_336e08:
    // 0x336e08: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x336e08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_336e0c:
    // 0x336e0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x336e0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_336e10:
    // 0x336e10: 0x3e00008  jr          $ra
label_336e14:
    if (ctx->pc == 0x336E14u) {
        ctx->pc = 0x336E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336E10u;
        // 0x336e14: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336E18u;
        goto label_fallthrough_0x336e10;
    }
    ctx->pc = 0x336E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x336E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336E10u;
        // 0x336e14: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x336E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x336e10:
    ctx->pc = 0x336E18u;
}
