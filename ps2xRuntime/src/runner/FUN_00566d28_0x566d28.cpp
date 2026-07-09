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

// Function: FUN_00566d28
// Address: 0x566d28 - 0x567440
void FUN_00566d28_0x566d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00566d28_0x566d28");
#endif

    switch (ctx->pc) {
        case 0x566d64u: goto label_566d64;
        case 0x566d74u: goto label_566d74;
        case 0x566db0u: goto label_566db0;
        case 0x566dc4u: goto label_566dc4;
        case 0x566de0u: goto label_566de0;
        case 0x566dfcu: goto label_566dfc;
        case 0x566eccu: goto label_566ecc;
        case 0x566efcu: goto label_566efc;
        case 0x566f10u: goto label_566f10;
        case 0x566f18u: goto label_566f18;
        case 0x566f5cu: goto label_566f5c;
        case 0x566f78u: goto label_566f78;
        case 0x566f94u: goto label_566f94;
        case 0x566ff8u: goto label_566ff8;
        case 0x567008u: goto label_567008;
        case 0x567048u: goto label_567048;
        case 0x567060u: goto label_567060;
        case 0x5670a4u: goto label_5670a4;
        case 0x5670ccu: goto label_5670cc;
        case 0x5670dcu: goto label_5670dc;
        case 0x5670ecu: goto label_5670ec;
        case 0x567118u: goto label_567118;
        case 0x567130u: goto label_567130;
        case 0x567164u: goto label_567164;
        case 0x567180u: goto label_567180;
        case 0x567188u: goto label_567188;
        case 0x5672a4u: goto label_5672a4;
        case 0x56730cu: goto label_56730c;
        case 0x567334u: goto label_567334;
        case 0x567344u: goto label_567344;
        case 0x567354u: goto label_567354;
        case 0x56736cu: goto label_56736c;
        case 0x567384u: goto label_567384;
        case 0x567394u: goto label_567394;
        case 0x5673acu: goto label_5673ac;
        case 0x5673c4u: goto label_5673c4;
        case 0x567410u: goto label_567410;
        default: break;
    }

    ctx->pc = 0x566d28u;

    // 0x566d28: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x566d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x566d2c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x566d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x566d30: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x566d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x566d34: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x566d34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x566d38: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x566d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x566d3c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x566d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x566d40: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x566d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x566d44: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x566d44u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566d48: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x566d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x566d4c: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x566d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x566d50: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x566d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x566d54: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x566d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x566d58: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x566d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x566d5c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x566D5Cu;
    SET_GPR_U32(ctx, 31, 0x566D64u);
    ctx->pc = 0x566D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566D5Cu;
    // 0x566d60: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x566D5Cu, 0x566D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566D64u;
label_566d64:
    // 0x566d64: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x566d64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566d68: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x566d68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x566d6c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x566D6Cu;
    SET_GPR_U32(ctx, 31, 0x566D74u);
    ctx->pc = 0x566D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566D6Cu;
    // 0x566d70: 0xafb30018  sw          $s3, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x566D6Cu, 0x566D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566D74u;
label_566d74:
    // 0x566d74: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x566d74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566d78: 0xafb1001c  sw          $s1, 0x1C($sp)
    ctx->pc = 0x566d78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 17));
    // 0x566d7c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x566d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x566d80: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x566d80u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x566d84: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x566d84u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566d88: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x566d88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x566d8c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x566D8Cu;
    {
        const bool branch_taken_0x566d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x566D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566D8Cu;
        // 0x566d90: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566d8c) {
            ctx->pc = 0x566DA0u;
            goto label_566da0;
        }
    }
    ctx->pc = 0x566D94u;
    // 0x566d94: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x566d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x566d98: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x566d98u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566d9c: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x566d9cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_566da0:
    // 0x566da0: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x566DA0u;
    {
        const bool branch_taken_0x566da0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x566DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566DA0u;
        // 0x566da4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566da0) {
            ctx->pc = 0x566DD8u;
            goto label_566dd8;
        }
    }
    ctx->pc = 0x566DA8u;
    // 0x566da8: 0xc1d1cf4  jal         func_7473D0
    ctx->pc = 0x566DA8u;
    SET_GPR_U32(ctx, 31, 0x566DB0u);
    ctx->pc = 0x566DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566DA8u;
    // 0x566dac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7473D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473D0u, 0x566DA8u, 0x566DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566DB0u;
label_566db0:
    // 0x566db0: 0x8fb1001c  lw          $s1, 0x1C($sp)
    ctx->pc = 0x566db0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x566db4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x566db4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x566db8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x566db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566dbc: 0xc1d1cf4  jal         func_7473D0
    ctx->pc = 0x566DBCu;
    SET_GPR_U32(ctx, 31, 0x566DC4u);
    ctx->pc = 0x566DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566DBCu;
    // 0x566dc0: 0x2880a  movz        $s1, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7473D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473D0u, 0x566DBCu, 0x566DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566DC4u;
label_566dc4:
    // 0x566dc4: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x566dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x566dc8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x566dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x566dcc: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x566dccu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x566dd0: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x566dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x566dd4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x566dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_566dd8:
    // 0x566dd8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x566DD8u;
    SET_GPR_U32(ctx, 31, 0x566DE0u);
    ctx->pc = 0x566DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566DD8u;
    // 0x566ddc: 0x241000ff  addiu       $s0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x566DD8u, 0x566DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566DE0u;
label_566de0:
    // 0x566de0: 0x105000de  beq         $v0, $s0, . + 4 + (0xDE << 2)
    ctx->pc = 0x566DE0u;
    {
        const bool branch_taken_0x566de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x566de0) {
            ctx->pc = 0x56715Cu;
            goto label_56715c;
        }
    }
    ctx->pc = 0x566DE8u;
    // 0x566de8: 0x122000dc  beqz        $s1, . + 4 + (0xDC << 2)
    ctx->pc = 0x566DE8u;
    {
        const bool branch_taken_0x566de8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x566DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566DE8u;
        // 0x566dec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566de8) {
            ctx->pc = 0x56715Cu;
            goto label_56715c;
        }
    }
    ctx->pc = 0x566DF0u;
    // 0x566df0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x566df0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566df4: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x566DF4u;
    SET_GPR_U32(ctx, 31, 0x566DFCu);
    ctx->pc = 0x566DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566DF4u;
    // 0x566df8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x566DF4u, 0x566DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566DFCu;
label_566dfc:
    // 0x566dfc: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x566dfcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566e00: 0x52e0002a  beql        $s7, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x566E00u;
    {
        const bool branch_taken_0x566e00 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x566e00) {
            ctx->pc = 0x566E04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x566E00u;
            // 0x566e04: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x566EACu;
            goto label_566eac;
        }
    }
    ctx->pc = 0x566E08u;
    // 0x566e08: 0x92e20b93  lbu         $v0, 0xB93($s7)
    ctx->pc = 0x566e08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 2963)));
    // 0x566e0c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x566e0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x566e10: 0x54400026  bnel        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x566E10u;
    {
        const bool branch_taken_0x566e10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x566e10) {
            ctx->pc = 0x566E14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x566E10u;
            // 0x566e14: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x566EACu;
            goto label_566eac;
        }
    }
    ctx->pc = 0x566E18u;
    // 0x566e18: 0x86e20ba0  lh          $v0, 0xBA0($s7)
    ctx->pc = 0x566e18u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 2976)));
    // 0x566e1c: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x566e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x566e20: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x566e20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x566e24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x566e24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x566e28: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x566e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x566e2c: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x566e2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x566e30: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x566E30u;
    {
        const bool branch_taken_0x566e30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x566e30) {
            ctx->pc = 0x566E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x566E30u;
            // 0x566e34: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x566E38u;
            goto label_566e38;
        }
    }
    ctx->pc = 0x566E38u;
label_566e38:
    // 0x566e38: 0x50001a  div         $zero, $v0, $s0
    ctx->pc = 0x566e38u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x566e3c: 0x1012  mflo        $v0
    ctx->pc = 0x566e3cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x566e40: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x566e40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x566e44: 0x0  nop
    ctx->pc = 0x566e44u;
    // NOP
    // 0x566e48: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x566e48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x566e4c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x566e4cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x566e50: 0x0  nop
    ctx->pc = 0x566e50u;
    // NOP
    // 0x566e54: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x566E54u;
    {
        const bool branch_taken_0x566e54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x566e54) {
            ctx->pc = 0x566E64u;
            goto label_566e64;
        }
    }
    ctx->pc = 0x566E5Cu;
    // 0x566e5c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x566E5Cu;
    {
        const bool branch_taken_0x566e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x566E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566E5Cu;
        // 0x566e60: 0x24160005  addiu       $s6, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566e5c) {
            ctx->pc = 0x566EACu;
            goto label_566eac;
        }
    }
    ctx->pc = 0x566E64u;
label_566e64:
    // 0x566e64: 0x3c0142a4  lui         $at, 0x42A4
    ctx->pc = 0x566e64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17060 << 16));
    // 0x566e68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x566e68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x566e6c: 0x0  nop
    ctx->pc = 0x566e6cu;
    // NOP
    // 0x566e70: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x566e70u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x566e74: 0x0  nop
    ctx->pc = 0x566e74u;
    // NOP
    // 0x566e78: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x566E78u;
    {
        const bool branch_taken_0x566e78 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x566e78) {
            ctx->pc = 0x566E88u;
            goto label_566e88;
        }
    }
    ctx->pc = 0x566E80u;
    // 0x566e80: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x566E80u;
    {
        const bool branch_taken_0x566e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x566E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566E80u;
        // 0x566e84: 0x24160003  addiu       $s6, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566e80) {
            ctx->pc = 0x566EACu;
            goto label_566eac;
        }
    }
    ctx->pc = 0x566E88u;
label_566e88:
    // 0x566e88: 0x3c01428c  lui         $at, 0x428C
    ctx->pc = 0x566e88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17036 << 16));
    // 0x566e8c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x566e8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x566e90: 0x0  nop
    ctx->pc = 0x566e90u;
    // NOP
    // 0x566e94: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x566e94u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x566e98: 0x0  nop
    ctx->pc = 0x566e98u;
    // NOP
    // 0x566e9c: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x566E9Cu;
    {
        const bool branch_taken_0x566e9c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x566e9c) {
            ctx->pc = 0x566EA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x566E9Cu;
            // 0x566ea0: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x566EACu;
            goto label_566eac;
        }
    }
    ctx->pc = 0x566EA4u;
    // 0x566ea4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x566EA4u;
    {
        const bool branch_taken_0x566ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x566EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566EA4u;
        // 0x566ea8: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566ea4) {
            ctx->pc = 0x566EB0u;
            goto label_566eb0;
        }
    }
    ctx->pc = 0x566EACu;
label_566eac:
    // 0x566eac: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x566eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_566eb0:
    // 0x566eb0: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x566eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x566eb4: 0x9043026c  lbu         $v1, 0x26C($v0)
    ctx->pc = 0x566eb4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 620)));
    // 0x566eb8: 0x76182b  sltu        $v1, $v1, $s6
    ctx->pc = 0x566eb8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x566ebc: 0x10600072  beqz        $v1, . + 4 + (0x72 << 2)
    ctx->pc = 0x566EBCu;
    {
        const bool branch_taken_0x566ebc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x566EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566EBCu;
        // 0x566ec0: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566ebc) {
            ctx->pc = 0x567088u;
            goto label_567088;
        }
    }
    ctx->pc = 0x566EC4u;
    // 0x566ec4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x566EC4u;
    SET_GPR_U32(ctx, 31, 0x566ECCu);
    ctx->pc = 0x566EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566EC4u;
    // 0x566ec8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x566EC4u, 0x566ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566ECCu;
label_566ecc:
    // 0x566ecc: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x566eccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x566ed0: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x566ed0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x566ed4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x566ed4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x566ed8: 0x0  nop
    ctx->pc = 0x566ed8u;
    // NOP
    // 0x566edc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x566edcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x566ee0: 0x0  nop
    ctx->pc = 0x566ee0u;
    // NOP
    // 0x566ee4: 0x45000067  bc1f        . + 4 + (0x67 << 2)
    ctx->pc = 0x566EE4u;
    {
        const bool branch_taken_0x566ee4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x566EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566EE4u;
        // 0x566ee8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566ee4) {
            ctx->pc = 0x567084u;
            goto label_567084;
        }
    }
    ctx->pc = 0x566EECu;
    // 0x566eec: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x566eecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x566ef0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x566ef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566ef4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x566EF4u;
    SET_GPR_U32(ctx, 31, 0x566EFCu);
    ctx->pc = 0x566EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566EF4u;
    // 0x566ef8: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x566EF4u, 0x566EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566EFCu;
label_566efc:
    // 0x566efc: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x566efcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x566f00: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x566f00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566f04: 0x139040  sll         $s2, $s3, 1
    ctx->pc = 0x566f04u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x566f08: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x566f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566f0c: 0x0  nop
    ctx->pc = 0x566f0cu;
    // NOP
label_566f10:
    // 0x566f10: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x566F10u;
    SET_GPR_U32(ctx, 31, 0x566F18u);
    ctx->pc = 0x566F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566F10u;
    // 0x566f14: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x566F10u, 0x566F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566F18u;
label_566f18:
    // 0x566f18: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x566f18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566f1c: 0x91020b30  lbu         $v0, 0xB30($t0)
    ctx->pc = 0x566f1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2864)));
    // 0x566f20: 0x2444fff6  addiu       $a0, $v0, -0xA
    ctx->pc = 0x566f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x566f24: 0x2c830009  sltiu       $v1, $a0, 0x9
    ctx->pc = 0x566f24u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x566f28: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x566F28u;
    {
        const bool branch_taken_0x566f28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x566F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566F28u;
        // 0x566f2c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566f28) {
            ctx->pc = 0x566F98u;
            goto label_566f98;
        }
    }
    ctx->pc = 0x566F30u;
    // 0x566f30: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x566f30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x566f34: 0x24426350  addiu       $v0, $v0, 0x6350
    ctx->pc = 0x566f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25424));
    // 0x566f38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x566f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x566f3c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x566f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x566f40: 0x800008  jr          $a0
    ctx->pc = 0x566F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x566F48u: goto label_566f48;
            case 0x566F64u: goto label_566f64;
            case 0x566F80u: goto label_566f80;
            case 0x566F98u: goto label_566f98;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x566F40u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x566F48u;
label_566f48:
    // 0x566f48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x566f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566f4c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x566f4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566f50: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x566f50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x566f54: 0xc159a70  jal         func_5669C0
    ctx->pc = 0x566F54u;
    SET_GPR_U32(ctx, 31, 0x566F5Cu);
    ctx->pc = 0x566F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566F54u;
    // 0x566f58: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5669C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5669C0u, 0x566F54u, 0x566F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566F5Cu;
label_566f5c:
    // 0x566f5c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x566F5Cu;
    {
        const bool branch_taken_0x566f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x566F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566F5Cu;
        // 0x566f60: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566f5c) {
            ctx->pc = 0x566F98u;
            goto label_566f98;
        }
    }
    ctx->pc = 0x566F64u;
label_566f64:
    // 0x566f64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x566f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566f68: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x566f68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566f6c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x566f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x566f70: 0xc159aa2  jal         func_566A88
    ctx->pc = 0x566F70u;
    SET_GPR_U32(ctx, 31, 0x566F78u);
    ctx->pc = 0x566F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566F70u;
    // 0x566f74: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x566A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x566A88u, 0x566F70u, 0x566F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566F78u;
label_566f78:
    // 0x566f78: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x566F78u;
    {
        const bool branch_taken_0x566f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x566F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566F78u;
        // 0x566f7c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566f78) {
            ctx->pc = 0x566F98u;
            goto label_566f98;
        }
    }
    ctx->pc = 0x566F80u;
label_566f80:
    // 0x566f80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x566f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566f84: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x566f84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566f88: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x566f88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x566f8c: 0xc159aea  jal         func_566BA8
    ctx->pc = 0x566F8Cu;
    SET_GPR_U32(ctx, 31, 0x566F94u);
    ctx->pc = 0x566F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566F8Cu;
    // 0x566f90: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x566BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x566BA8u, 0x566F8Cu, 0x566F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566F94u;
label_566f94:
    // 0x566f94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x566f94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_566f98:
    // 0x566f98: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x566f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x566f9c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x566f9cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x566fa0: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x566fa0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x566fa4: 0x1460ffda  bnez        $v1, . + 4 + (-0x26 << 2)
    ctx->pc = 0x566FA4u;
    {
        const bool branch_taken_0x566fa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x566FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566FA4u;
        // 0x566fa8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566fa4) {
            ctx->pc = 0x566F10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_566f10;
        }
    }
    ctx->pc = 0x566FACu;
    // 0x566fac: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x566facu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x566fb0: 0x2404012c  addiu       $a0, $zero, 0x12C
    ctx->pc = 0x566fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x566fb4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x566fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x566fb8: 0x721021  addu        $v0, $v1, $s2
    ctx->pc = 0x566fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x566fbc: 0xa4440270  sh          $a0, 0x270($v0)
    ctx->pc = 0x566fbcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 624), (uint16_t)GPR_U32(ctx, 4));
    // 0x566fc0: 0x2463026c  addiu       $v1, $v1, 0x26C
    ctx->pc = 0x566fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 620));
    // 0x566fc4: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x566fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x566fc8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x566fc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x566fcc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x566fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x566fd0: 0x1605001a  bne         $s0, $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x566FD0u;
    {
        const bool branch_taken_0x566fd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 5));
        ctx->pc = 0x566FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566FD0u;
        // 0x566fd4: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566fd0) {
            ctx->pc = 0x56703Cu;
            goto label_56703c;
        }
    }
    ctx->pc = 0x566FD8u;
    // 0x566fd8: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x566fd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x566fdc: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x566FDCu;
    {
        const bool branch_taken_0x566fdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x566FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566FDCu;
        // 0x566fe0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566fdc) {
            ctx->pc = 0x567084u;
            goto label_567084;
        }
    }
    ctx->pc = 0x566FE4u;
    // 0x566fe4: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x566fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x566fe8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x566fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x566fec: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x566fecu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x566ff0: 0x629018  mult        $s2, $v1, $v0
    ctx->pc = 0x566ff0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x566ff4: 0x3b18021  addu        $s0, $sp, $s1
    ctx->pc = 0x566ff4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 17)));
label_566ff8:
    // 0x566ff8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x566ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x566ffc: 0x92060000  lbu         $a2, 0x0($s0)
    ctx->pc = 0x566ffcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x567000: 0xc14fd10  jal         func_53F440
    ctx->pc = 0x567000u;
    SET_GPR_U32(ctx, 31, 0x567008u);
    ctx->pc = 0x567004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567000u;
    // 0x567004: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F440u, 0x567000u, 0x567008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567008u;
label_567008:
    // 0x567008: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x567008u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x56700c: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x56700cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x567010: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x567010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567014: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x567014u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x567018: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x567018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x56701c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56701cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x567020: 0xa0750274  sb          $s5, 0x274($v1)
    ctx->pc = 0x567020u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 628), (uint8_t)GPR_U32(ctx, 21));
    // 0x567024: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x567024u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x567028: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x567028u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x56702c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x56702Cu;
    {
        const bool branch_taken_0x56702c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x567030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56702Cu;
        // 0x567030: 0x3b18021  addu        $s0, $sp, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56702c) {
            ctx->pc = 0x566FF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_566ff8;
        }
    }
    ctx->pc = 0x567034u;
    // 0x567034: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x567034u;
    {
        const bool branch_taken_0x567034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x567038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567034u;
        // 0x567038: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567034) {
            ctx->pc = 0x567088u;
            goto label_567088;
        }
    }
    ctx->pc = 0x56703Cu;
label_56703c:
    // 0x56703c: 0x93a50010  lbu         $a1, 0x10($sp)
    ctx->pc = 0x56703cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x567040: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x567040u;
    SET_GPR_U32(ctx, 31, 0x567048u);
    ctx->pc = 0x567044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567040u;
    // 0x567044: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x567040u, 0x567048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567048u;
label_567048:
    // 0x567048: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x567048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x56704c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x56704cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x567050: 0x3a28021  addu        $s0, $sp, $v0
    ctx->pc = 0x567050u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x567054: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x567054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x567058: 0xc14fd10  jal         func_53F440
    ctx->pc = 0x567058u;
    SET_GPR_U32(ctx, 31, 0x567060u);
    ctx->pc = 0x56705Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567058u;
    // 0x56705c: 0x92060000  lbu         $a2, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F440u, 0x567058u, 0x567060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567060u;
label_567060:
    // 0x567060: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x567060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x567064: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x567064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x567068: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x567068u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x56706c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x56706cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x567070: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x567070u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x567074: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x567074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567078: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x567078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x56707c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x56707cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x567080: 0xa0450274  sb          $a1, 0x274($v0)
    ctx->pc = 0x567080u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 628), (uint8_t)GPR_U32(ctx, 5));
label_567084:
    // 0x567084: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x567084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_567088:
    // 0x567088: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x567088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x56708c: 0x9043026e  lbu         $v1, 0x26E($v0)
    ctx->pc = 0x56708cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 622)));
    // 0x567090: 0x76182b  sltu        $v1, $v1, $s6
    ctx->pc = 0x567090u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x567094: 0x10600031  beqz        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x567094u;
    {
        const bool branch_taken_0x567094 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x567094) {
            ctx->pc = 0x56715Cu;
            goto label_56715c;
        }
    }
    ctx->pc = 0x56709Cu;
    // 0x56709c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x56709Cu;
    SET_GPR_U32(ctx, 31, 0x5670A4u);
    ctx->pc = 0x5670A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56709Cu;
    // 0x5670a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x56709Cu, 0x5670A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5670A4u;
label_5670a4:
    // 0x5670a4: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x5670a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x5670a8: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5670a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5670ac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5670acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5670b0: 0x0  nop
    ctx->pc = 0x5670b0u;
    // NOP
    // 0x5670b4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5670b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5670b8: 0x0  nop
    ctx->pc = 0x5670b8u;
    // NOP
    // 0x5670bc: 0x45000027  bc1f        . + 4 + (0x27 << 2)
    ctx->pc = 0x5670BCu;
    {
        const bool branch_taken_0x5670bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5670bc) {
            ctx->pc = 0x56715Cu;
            goto label_56715c;
        }
    }
    ctx->pc = 0x5670C4u;
    // 0x5670c4: 0xc16db16  jal         func_5B6C58
    ctx->pc = 0x5670C4u;
    SET_GPR_U32(ctx, 31, 0x5670CCu);
    ctx->pc = 0x5B6C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6C58u, 0x5670C4u, 0x5670CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5670CCu;
label_5670cc:
    // 0x5670cc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5670CCu;
    {
        const bool branch_taken_0x5670cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5670D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5670CCu;
        // 0x5670d0: 0x241e0004  addiu       $fp, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5670cc) {
            ctx->pc = 0x5670F4u;
            goto label_5670f4;
        }
    }
    ctx->pc = 0x5670D4u;
    // 0x5670d4: 0xc16db38  jal         func_5B6CE0
    ctx->pc = 0x5670D4u;
    SET_GPR_U32(ctx, 31, 0x5670DCu);
    ctx->pc = 0x5B6CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6CE0u, 0x5670D4u, 0x5670DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5670DCu;
label_5670dc:
    // 0x5670dc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5670DCu;
    {
        const bool branch_taken_0x5670dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5670E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5670DCu;
        // 0x5670e0: 0x241e0008  addiu       $fp, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5670dc) {
            ctx->pc = 0x5670F4u;
            goto label_5670f4;
        }
    }
    ctx->pc = 0x5670E4u;
    // 0x5670e4: 0xc16db0a  jal         func_5B6C28
    ctx->pc = 0x5670E4u;
    SET_GPR_U32(ctx, 31, 0x5670ECu);
    ctx->pc = 0x5670E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5670E4u;
    // 0x5670e8: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6C28u, 0x5670E4u, 0x5670ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5670ECu;
label_5670ec:
    // 0x5670ec: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x5670ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5670f0: 0x62f00b  movn        $fp, $v1, $v0
    ctx->pc = 0x5670f0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 3));
label_5670f4:
    // 0x5670f4: 0x92e30b2e  lbu         $v1, 0xB2E($s7)
    ctx->pc = 0x5670f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 2862)));
    // 0x5670f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5670f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5670fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5670fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x567100: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x567100u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x567104: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x567104u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x567108: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x567108u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x56710c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x56710Cu;
    {
        const bool branch_taken_0x56710c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x567110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56710Cu;
        // 0x567110: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56710c) {
            ctx->pc = 0x56711Cu;
            goto label_56711c;
        }
    }
    ctx->pc = 0x567114u;
    // 0x567114: 0x0  nop
    ctx->pc = 0x567114u;
    // NOP
label_567118:
    // 0x567118: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x567118u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_56711c:
    // 0x56711c: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x56711cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x567120: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x567120u;
    {
        const bool branch_taken_0x567120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x567124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567120u;
        // 0x567124: 0x8f8391b4  lw          $v1, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567120) {
            ctx->pc = 0x567148u;
            goto label_567148;
        }
    }
    ctx->pc = 0x567128u;
    // 0x567128: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x567128u;
    SET_GPR_U32(ctx, 31, 0x567130u);
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x567128u, 0x567130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567130u;
label_567130:
    // 0x567130: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x567130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x567134: 0x90430178  lbu         $v1, 0x178($v0)
    ctx->pc = 0x567134u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 376)));
    // 0x567138: 0x1071fff7  beq         $v1, $s1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x567138u;
    {
        const bool branch_taken_0x567138 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x56713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567138u;
        // 0x56713c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567138) {
            ctx->pc = 0x567118u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_567118;
        }
    }
    ctx->pc = 0x567140u;
    // 0x567140: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x567140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x567144: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x567144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_567148:
    // 0x567148: 0x2463026e  addiu       $v1, $v1, 0x26E
    ctx->pc = 0x567148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 622));
    // 0x56714c: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x56714cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x567150: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x567150u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x567154: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x567154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x567158: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x567158u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_56715c:
    // 0x56715c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56715Cu;
    SET_GPR_U32(ctx, 31, 0x567164u);
    ctx->pc = 0x567160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56715Cu;
    // 0x567160: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56715Cu, 0x567164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567164u;
label_567164:
    // 0x567164: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x567164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x567168: 0x104300a3  beq         $v0, $v1, . + 4 + (0xA3 << 2)
    ctx->pc = 0x567168u;
    {
        const bool branch_taken_0x567168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x56716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567168u;
        // 0x56716c: 0x8fa3001c  lw          $v1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567168) {
            ctx->pc = 0x5673F8u;
            goto label_5673f8;
        }
    }
    ctx->pc = 0x567170u;
    // 0x567170: 0x106000a1  beqz        $v1, . + 4 + (0xA1 << 2)
    ctx->pc = 0x567170u;
    {
        const bool branch_taken_0x567170 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x567174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567170u;
        // 0x567174: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567170) {
            ctx->pc = 0x5673F8u;
            goto label_5673f8;
        }
    }
    ctx->pc = 0x567178u;
    // 0x567178: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x567178u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56717c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x56717cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_567180:
    // 0x567180: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x567180u;
    SET_GPR_U32(ctx, 31, 0x567188u);
    ctx->pc = 0x567184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567180u;
    // 0x567184: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x567180u, 0x567188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567188u;
label_567188:
    // 0x567188: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x567188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56718c: 0x90830b30  lbu         $v1, 0xB30($a0)
    ctx->pc = 0x56718cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x567190: 0x28620010  slti        $v0, $v1, 0x10
    ctx->pc = 0x567190u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x567194: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x567194u;
    {
        const bool branch_taken_0x567194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x567198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567194u;
        // 0x567198: 0x2862000d  slti        $v0, $v1, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x567194) {
            ctx->pc = 0x5671C4u;
            goto label_5671c4;
        }
    }
    ctx->pc = 0x56719Cu;
    // 0x56719c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x56719Cu;
    {
        const bool branch_taken_0x56719c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5671A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56719Cu;
        // 0x5671a0: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56719c) {
            ctx->pc = 0x5671C8u;
            goto label_5671c8;
        }
    }
    ctx->pc = 0x5671A4u;
    // 0x5671a4: 0x52200008  beql        $s1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5671A4u;
    {
        const bool branch_taken_0x5671a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5671a4) {
            ctx->pc = 0x5671A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5671A4u;
            // 0x5671a8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5671C8u;
            goto label_5671c8;
        }
    }
    ctx->pc = 0x5671ACu;
    // 0x5671ac: 0x84830ba0  lh          $v1, 0xBA0($a0)
    ctx->pc = 0x5671acu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2976)));
    // 0x5671b0: 0x86220ba0  lh          $v0, 0xBA0($s1)
    ctx->pc = 0x5671b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x5671b4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x5671b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x5671b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5671B8u;
    {
        const bool branch_taken_0x5671b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5671BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5671B8u;
        // 0x5671bc: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5671b8) {
            ctx->pc = 0x5671C8u;
            goto label_5671c8;
        }
    }
    ctx->pc = 0x5671C0u;
    // 0x5671c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5671c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5671c4:
    // 0x5671c4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x5671c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_5671c8:
    // 0x5671c8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x5671c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5671cc: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x5671ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5671d0: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x5671D0u;
    {
        const bool branch_taken_0x5671d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5671D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5671D0u;
        // 0x5671d4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5671d0) {
            ctx->pc = 0x567180u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_567180;
        }
    }
    ctx->pc = 0x5671D8u;
    // 0x5671d8: 0x52200029  beql        $s1, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x5671D8u;
    {
        const bool branch_taken_0x5671d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5671d8) {
            ctx->pc = 0x5671DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5671D8u;
            // 0x5671dc: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x567280u;
            goto label_567280;
        }
    }
    ctx->pc = 0x5671E0u;
    // 0x5671e0: 0x92220b93  lbu         $v0, 0xB93($s1)
    ctx->pc = 0x5671e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2963)));
    // 0x5671e4: 0x38420018  xori        $v0, $v0, 0x18
    ctx->pc = 0x5671e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)24);
    // 0x5671e8: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x5671E8u;
    {
        const bool branch_taken_0x5671e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5671e8) {
            ctx->pc = 0x5671ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5671E8u;
            // 0x5671ec: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x567280u;
            goto label_567280;
        }
    }
    ctx->pc = 0x5671F0u;
    // 0x5671f0: 0x86220ba0  lh          $v0, 0xBA0($s1)
    ctx->pc = 0x5671f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x5671f4: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x5671f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x5671f8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5671f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5671fc: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x5671fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x567200: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x567200u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x567204: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x567204u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x567208: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x567208u;
    {
        const bool branch_taken_0x567208 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x567208) {
            ctx->pc = 0x56720Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x567208u;
            // 0x56720c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x567210u;
            goto label_567210;
        }
    }
    ctx->pc = 0x567210u;
label_567210:
    // 0x567210: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x567210u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x567214: 0x1012  mflo        $v0
    ctx->pc = 0x567214u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x567218: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x567218u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x56721c: 0x0  nop
    ctx->pc = 0x56721cu;
    // NOP
    // 0x567220: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x567220u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x567224: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x567224u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x567228: 0x0  nop
    ctx->pc = 0x567228u;
    // NOP
    // 0x56722c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x56722Cu;
    {
        const bool branch_taken_0x56722c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x567230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56722Cu;
        // 0x567230: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56722c) {
            ctx->pc = 0x56723Cu;
            goto label_56723c;
        }
    }
    ctx->pc = 0x567234u;
    // 0x567234: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x567234u;
    {
        const bool branch_taken_0x567234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x567238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567234u;
        // 0x567238: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567234) {
            ctx->pc = 0x567280u;
            goto label_567280;
        }
    }
    ctx->pc = 0x56723Cu;
label_56723c:
    // 0x56723c: 0x3c0142a4  lui         $at, 0x42A4
    ctx->pc = 0x56723cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17060 << 16));
    // 0x567240: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x567240u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x567244: 0x0  nop
    ctx->pc = 0x567244u;
    // NOP
    // 0x567248: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x567248u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56724c: 0x0  nop
    ctx->pc = 0x56724cu;
    // NOP
    // 0x567250: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x567250u;
    {
        const bool branch_taken_0x567250 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x567254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567250u;
        // 0x567254: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567250) {
            ctx->pc = 0x567260u;
            goto label_567260;
        }
    }
    ctx->pc = 0x567258u;
    // 0x567258: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x567258u;
    {
        const bool branch_taken_0x567258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56725Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567258u;
        // 0x56725c: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567258) {
            ctx->pc = 0x567280u;
            goto label_567280;
        }
    }
    ctx->pc = 0x567260u;
label_567260:
    // 0x567260: 0x3c01428c  lui         $at, 0x428C
    ctx->pc = 0x567260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17036 << 16));
    // 0x567264: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x567264u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x567268: 0x0  nop
    ctx->pc = 0x567268u;
    // NOP
    // 0x56726c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x56726cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x567270: 0x0  nop
    ctx->pc = 0x567270u;
    // NOP
    // 0x567274: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x567274u;
    {
        const bool branch_taken_0x567274 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x567278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567274u;
        // 0x567278: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567274) {
            ctx->pc = 0x567280u;
            goto label_567280;
        }
    }
    ctx->pc = 0x56727Cu;
    // 0x56727c: 0xafa40014  sw          $a0, 0x14($sp)
    ctx->pc = 0x56727cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 4));
label_567280:
    // 0x567280: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x567280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567284: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x567284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x567288: 0x9043026c  lbu         $v1, 0x26C($v0)
    ctx->pc = 0x567288u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 620)));
    // 0x56728c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x56728cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x567290: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x567290u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x567294: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x567294u;
    {
        const bool branch_taken_0x567294 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x567298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567294u;
        // 0x567298: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567294) {
            ctx->pc = 0x5672ECu;
            goto label_5672ec;
        }
    }
    ctx->pc = 0x56729Cu;
    // 0x56729c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x56729Cu;
    SET_GPR_U32(ctx, 31, 0x5672A4u);
    ctx->pc = 0x5672A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56729Cu;
    // 0x5672a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x56729Cu, 0x5672A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5672A4u;
label_5672a4:
    // 0x5672a4: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x5672a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x5672a8: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5672a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5672ac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5672acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5672b0: 0x0  nop
    ctx->pc = 0x5672b0u;
    // NOP
    // 0x5672b4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5672b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5672b8: 0x0  nop
    ctx->pc = 0x5672b8u;
    // NOP
    // 0x5672bc: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x5672BCu;
    {
        const bool branch_taken_0x5672bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5672C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5672BCu;
        // 0x5672c0: 0x8f8391b4  lw          $v1, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5672bc) {
            ctx->pc = 0x5672E8u;
            goto label_5672e8;
        }
    }
    ctx->pc = 0x5672C4u;
    // 0x5672c4: 0x141040  sll         $v0, $s4, 1
    ctx->pc = 0x5672c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x5672c8: 0x2404012c  addiu       $a0, $zero, 0x12C
    ctx->pc = 0x5672c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x5672cc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x5672ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5672d0: 0xa4440270  sh          $a0, 0x270($v0)
    ctx->pc = 0x5672d0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 624), (uint16_t)GPR_U32(ctx, 4));
    // 0x5672d4: 0x2463026c  addiu       $v1, $v1, 0x26C
    ctx->pc = 0x5672d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 620));
    // 0x5672d8: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x5672d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x5672dc: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x5672dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5672e0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5672e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5672e4: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x5672e4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_5672e8:
    // 0x5672e8: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x5672e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_5672ec:
    // 0x5672ec: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x5672ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x5672f0: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x5672f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x5672f4: 0x9043026e  lbu         $v1, 0x26E($v0)
    ctx->pc = 0x5672f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 622)));
    // 0x5672f8: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x5672f8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x5672fc: 0x10600040  beqz        $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x5672FCu;
    {
        const bool branch_taken_0x5672fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x567300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5672FCu;
        // 0x567300: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5672fc) {
            ctx->pc = 0x567400u;
            goto label_567400;
        }
    }
    ctx->pc = 0x567304u;
    // 0x567304: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x567304u;
    SET_GPR_U32(ctx, 31, 0x56730Cu);
    ctx->pc = 0x567308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567304u;
    // 0x567308: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x567304u, 0x56730Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56730Cu;
label_56730c:
    // 0x56730c: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x56730cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x567310: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x567310u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x567314: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x567314u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x567318: 0x0  nop
    ctx->pc = 0x567318u;
    // NOP
    // 0x56731c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x56731cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x567320: 0x0  nop
    ctx->pc = 0x567320u;
    // NOP
    // 0x567324: 0x45000036  bc1f        . + 4 + (0x36 << 2)
    ctx->pc = 0x567324u;
    {
        const bool branch_taken_0x567324 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x567328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567324u;
        // 0x567328: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567324) {
            ctx->pc = 0x567400u;
            goto label_567400;
        }
    }
    ctx->pc = 0x56732Cu;
    // 0x56732c: 0xc16da10  jal         func_5B6840
    ctx->pc = 0x56732Cu;
    SET_GPR_U32(ctx, 31, 0x567334u);
    ctx->pc = 0x5B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6840u, 0x56732Cu, 0x567334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567334u;
label_567334:
    // 0x567334: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x567334u;
    {
        const bool branch_taken_0x567334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x567334) {
            ctx->pc = 0x567338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x567334u;
            // 0x567338: 0x241e0020  addiu       $fp, $zero, 0x20 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5673CCu;
            goto label_5673cc;
        }
    }
    ctx->pc = 0x56733Cu;
    // 0x56733c: 0xc16da28  jal         func_5B68A0
    ctx->pc = 0x56733Cu;
    SET_GPR_U32(ctx, 31, 0x567344u);
    ctx->pc = 0x5B68A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B68A0u, 0x56733Cu, 0x567344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567344u;
label_567344:
    // 0x567344: 0x54400021  bnel        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x567344u;
    {
        const bool branch_taken_0x567344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x567344) {
            ctx->pc = 0x567348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x567344u;
            // 0x567348: 0x241e0020  addiu       $fp, $zero, 0x20 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5673CCu;
            goto label_5673cc;
        }
    }
    ctx->pc = 0x56734Cu;
    // 0x56734c: 0xc16da34  jal         func_5B68D0
    ctx->pc = 0x56734Cu;
    SET_GPR_U32(ctx, 31, 0x567354u);
    ctx->pc = 0x5B68D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B68D0u, 0x56734Cu, 0x567354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567354u;
label_567354:
    // 0x567354: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x567354u;
    {
        const bool branch_taken_0x567354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x567354) {
            ctx->pc = 0x567364u;
            goto label_567364;
        }
    }
    ctx->pc = 0x56735Cu;
    // 0x56735c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x56735Cu;
    {
        const bool branch_taken_0x56735c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x567360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56735Cu;
        // 0x567360: 0x241e0020  addiu       $fp, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56735c) {
            ctx->pc = 0x5673CCu;
            goto label_5673cc;
        }
    }
    ctx->pc = 0x567364u;
label_567364:
    // 0x567364: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x567364u;
    SET_GPR_U32(ctx, 31, 0x56736Cu);
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x567364u, 0x56736Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56736Cu;
label_56736c:
    // 0x56736c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56736Cu;
    {
        const bool branch_taken_0x56736c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56736c) {
            ctx->pc = 0x56737Cu;
            goto label_56737c;
        }
    }
    ctx->pc = 0x567374u;
    // 0x567374: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x567374u;
    {
        const bool branch_taken_0x567374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x567378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567374u;
        // 0x567378: 0x241e0040  addiu       $fp, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567374) {
            ctx->pc = 0x5673CCu;
            goto label_5673cc;
        }
    }
    ctx->pc = 0x56737Cu;
label_56737c:
    // 0x56737c: 0xc16d9d4  jal         func_5B6750
    ctx->pc = 0x56737Cu;
    SET_GPR_U32(ctx, 31, 0x567384u);
    ctx->pc = 0x5B6750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6750u, 0x56737Cu, 0x567384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567384u;
label_567384:
    // 0x567384: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x567384u;
    {
        const bool branch_taken_0x567384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x567384) {
            ctx->pc = 0x567388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x567384u;
            // 0x567388: 0x241e0080  addiu       $fp, $zero, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5673CCu;
            goto label_5673cc;
        }
    }
    ctx->pc = 0x56738Cu;
    // 0x56738c: 0xc16d9f0  jal         func_5B67C0
    ctx->pc = 0x56738Cu;
    SET_GPR_U32(ctx, 31, 0x567394u);
    ctx->pc = 0x5B67C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B67C0u, 0x56738Cu, 0x567394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567394u;
label_567394:
    // 0x567394: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x567394u;
    {
        const bool branch_taken_0x567394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x567394) {
            ctx->pc = 0x5673A4u;
            goto label_5673a4;
        }
    }
    ctx->pc = 0x56739Cu;
    // 0x56739c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x56739Cu;
    {
        const bool branch_taken_0x56739c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5673A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56739Cu;
        // 0x5673a0: 0x241e0080  addiu       $fp, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56739c) {
            ctx->pc = 0x5673CCu;
            goto label_5673cc;
        }
    }
    ctx->pc = 0x5673A4u;
label_5673a4:
    // 0x5673a4: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5673A4u;
    SET_GPR_U32(ctx, 31, 0x5673ACu);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5673A4u, 0x5673ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5673ACu;
label_5673ac:
    // 0x5673ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5673ACu;
    {
        const bool branch_taken_0x5673ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5673ac) {
            ctx->pc = 0x5673BCu;
            goto label_5673bc;
        }
    }
    ctx->pc = 0x5673B4u;
    // 0x5673b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5673B4u;
    {
        const bool branch_taken_0x5673b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5673B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5673B4u;
        // 0x5673b8: 0x241e0002  addiu       $fp, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5673b4) {
            ctx->pc = 0x5673CCu;
            goto label_5673cc;
        }
    }
    ctx->pc = 0x5673BCu;
label_5673bc:
    // 0x5673bc: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x5673BCu;
    SET_GPR_U32(ctx, 31, 0x5673C4u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x5673BCu, 0x5673C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5673C4u;
label_5673c4:
    // 0x5673c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5673c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5673c8: 0x62f00b  movn        $fp, $v1, $v0
    ctx->pc = 0x5673c8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 3));
label_5673cc:
    // 0x5673cc: 0x92250b2e  lbu         $a1, 0xB2E($s1)
    ctx->pc = 0x5673ccu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2862)));
    // 0x5673d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5673d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5673d4: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x5673d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5673d8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5673d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5673dc: 0x85100a  movz        $v0, $a0, $a1
    ctx->pc = 0x5673dcu;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x5673e0: 0x2463026e  addiu       $v1, $v1, 0x26E
    ctx->pc = 0x5673e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 622));
    // 0x5673e4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x5673e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x5673e8: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x5673e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x5673ec: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x5673ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5673f0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5673f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5673f4: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x5673f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_5673f8:
    // 0x5673f8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5673f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5673fc: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x5673fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
label_567400:
    // 0x567400: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x567400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x567404: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x567404u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x567408: 0xc16c4c2  jal         func_5B1308
    ctx->pc = 0x567408u;
    SET_GPR_U32(ctx, 31, 0x567410u);
    ctx->pc = 0x56740Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567408u;
    // 0x56740c: 0x8fa70024  lw          $a3, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1308u, 0x567408u, 0x567410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567410u;
label_567410:
    // 0x567410: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x567410u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x567414: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x567414u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x567418: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x567418u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x56741c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x56741cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x567420: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x567420u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x567424: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x567424u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x567428: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x567428u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x56742c: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x56742cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x567430: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x567430u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x567434: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x567434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x567438: 0x3e00008  jr          $ra
    ctx->pc = 0x567438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56743Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567438u;
        // 0x56743c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x567438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x567440u;
}
