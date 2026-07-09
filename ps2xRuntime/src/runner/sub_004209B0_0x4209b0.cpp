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

// Function: sub_004209B0
// Address: 0x4209b0 - 0x421420
void sub_004209B0_0x4209b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004209B0_0x4209b0");
#endif

    switch (ctx->pc) {
        case 0x420a0cu: goto label_420a0c;
        case 0x420a24u: goto label_420a24;
        case 0x420a44u: goto label_420a44;
        case 0x420a58u: goto label_420a58;
        case 0x420a60u: goto label_420a60;
        case 0x420a70u: goto label_420a70;
        case 0x420ae0u: goto label_420ae0;
        case 0x420b1cu: goto label_420b1c;
        case 0x420b28u: goto label_420b28;
        case 0x420bb4u: goto label_420bb4;
        case 0x420bbcu: goto label_420bbc;
        case 0x420bd4u: goto label_420bd4;
        case 0x420c14u: goto label_420c14;
        case 0x420c60u: goto label_420c60;
        case 0x420c70u: goto label_420c70;
        case 0x420cc0u: goto label_420cc0;
        case 0x420cc8u: goto label_420cc8;
        case 0x420cd4u: goto label_420cd4;
        case 0x420cdcu: goto label_420cdc;
        case 0x420ce4u: goto label_420ce4;
        case 0x420cecu: goto label_420cec;
        case 0x420d04u: goto label_420d04;
        case 0x420d0cu: goto label_420d0c;
        case 0x420d1cu: goto label_420d1c;
        case 0x420d38u: goto label_420d38;
        case 0x420d40u: goto label_420d40;
        case 0x420d48u: goto label_420d48;
        case 0x420d50u: goto label_420d50;
        case 0x420d80u: goto label_420d80;
        case 0x420db8u: goto label_420db8;
        case 0x420dc0u: goto label_420dc0;
        case 0x420dc8u: goto label_420dc8;
        case 0x420ddcu: goto label_420ddc;
        case 0x420e14u: goto label_420e14;
        case 0x420e1cu: goto label_420e1c;
        case 0x420e28u: goto label_420e28;
        case 0x420e30u: goto label_420e30;
        case 0x420e44u: goto label_420e44;
        case 0x420e50u: goto label_420e50;
        case 0x420e58u: goto label_420e58;
        case 0x420e88u: goto label_420e88;
        case 0x420ea0u: goto label_420ea0;
        case 0x420eb4u: goto label_420eb4;
        case 0x420ebcu: goto label_420ebc;
        case 0x420ed0u: goto label_420ed0;
        case 0x420edcu: goto label_420edc;
        case 0x420ee4u: goto label_420ee4;
        case 0x420eecu: goto label_420eec;
        case 0x420ef4u: goto label_420ef4;
        case 0x420efcu: goto label_420efc;
        case 0x420f04u: goto label_420f04;
        case 0x420f14u: goto label_420f14;
        case 0x420f48u: goto label_420f48;
        case 0x420f54u: goto label_420f54;
        case 0x420f60u: goto label_420f60;
        case 0x420f6cu: goto label_420f6c;
        case 0x420f78u: goto label_420f78;
        case 0x420fc0u: goto label_420fc0;
        case 0x421014u: goto label_421014;
        case 0x42101cu: goto label_42101c;
        case 0x421028u: goto label_421028;
        case 0x421030u: goto label_421030;
        case 0x421038u: goto label_421038;
        case 0x421054u: goto label_421054;
        case 0x421060u: goto label_421060;
        case 0x421068u: goto label_421068;
        case 0x421070u: goto label_421070;
        case 0x421098u: goto label_421098;
        case 0x4210b8u: goto label_4210b8;
        case 0x4210c4u: goto label_4210c4;
        case 0x4210d8u: goto label_4210d8;
        case 0x4210e0u: goto label_4210e0;
        case 0x4210e8u: goto label_4210e8;
        case 0x4210f0u: goto label_4210f0;
        case 0x421110u: goto label_421110;
        case 0x421134u: goto label_421134;
        case 0x42113cu: goto label_42113c;
        case 0x421144u: goto label_421144;
        case 0x42114cu: goto label_42114c;
        case 0x421154u: goto label_421154;
        case 0x421190u: goto label_421190;
        case 0x4211c0u: goto label_4211c0;
        case 0x4211d0u: goto label_4211d0;
        case 0x4211d8u: goto label_4211d8;
        case 0x4211e0u: goto label_4211e0;
        case 0x4211e8u: goto label_4211e8;
        case 0x421218u: goto label_421218;
        case 0x421228u: goto label_421228;
        case 0x421234u: goto label_421234;
        case 0x42123cu: goto label_42123c;
        case 0x421254u: goto label_421254;
        case 0x42125cu: goto label_42125c;
        case 0x421268u: goto label_421268;
        case 0x421270u: goto label_421270;
        case 0x421280u: goto label_421280;
        case 0x421290u: goto label_421290;
        case 0x4212c0u: goto label_4212c0;
        case 0x4212d0u: goto label_4212d0;
        case 0x42131cu: goto label_42131c;
        case 0x421338u: goto label_421338;
        case 0x421354u: goto label_421354;
        case 0x421370u: goto label_421370;
        case 0x421384u: goto label_421384;
        case 0x42138cu: goto label_42138c;
        case 0x42139cu: goto label_42139c;
        case 0x4213a4u: goto label_4213a4;
        case 0x4213acu: goto label_4213ac;
        case 0x4213b4u: goto label_4213b4;
        case 0x4213c0u: goto label_4213c0;
        case 0x421410u: goto label_421410;
        default: break;
    }

    ctx->pc = 0x4209b0u;

label_4209b0:
    // 0x4209b0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4209b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4209b4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x4209b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x4209b8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4209b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4209bc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4209bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4209c0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4209c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4209c4: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4209c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4209c8: 0x24423938  addiu       $v0, $v0, 0x3938
    ctx->pc = 0x4209c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14648));
    // 0x4209cc: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x4209ccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x4209d0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4209d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4209d4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4209d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4209d8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x4209d8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x4209dc: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4209dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4209e0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4209e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4209e4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4209e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4209e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4209e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4209ec: 0x90430021  lbu         $v1, 0x21($v0)
    ctx->pc = 0x4209ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x943959u));
    // 0x4209f0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4209F0u;
    {
        const bool branch_taken_0x4209f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4209F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4209F0u;
        // 0x4209f4: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4209f0) {
            ctx->pc = 0x420A0Cu;
            goto label_420a0c;
        }
    }
    ctx->pc = 0x4209F8u;
    // 0x4209f8: 0x90420022  lbu         $v0, 0x22($v0)
    ctx->pc = 0x4209f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 34)));
    // 0x4209fc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4209FCu;
    {
        const bool branch_taken_0x4209fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x420A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4209FCu;
        // 0x420a00: 0x26913938  addiu       $s1, $s4, 0x3938 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 14648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4209fc) {
            ctx->pc = 0x420A10u;
            goto label_420a10;
        }
    }
    ctx->pc = 0x420A04u;
    // 0x420a04: 0xc10823e  jal         func_4208F8
    ctx->pc = 0x420A04u;
    SET_GPR_U32(ctx, 31, 0x420A0Cu);
    ctx->pc = 0x4208F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4208F8u, 0x420A04u, 0x420A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420A0Cu;
label_420a0c:
    // 0x420a0c: 0x26913938  addiu       $s1, $s4, 0x3938
    ctx->pc = 0x420a0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 14648));
label_420a10:
    // 0x420a10: 0x92220020  lbu         $v0, 0x20($s1)
    ctx->pc = 0x420a10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x420a14: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x420A14u;
    {
        const bool branch_taken_0x420a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x420a14) {
            ctx->pc = 0x420A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x420A14u;
            // 0x420a18: 0x92220021  lbu         $v0, 0x21($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x420A34u;
            goto label_420a34;
        }
    }
    ctx->pc = 0x420A1Cu;
    // 0x420a1c: 0xc147480  jal         func_51D200
    ctx->pc = 0x420A1Cu;
    SET_GPR_U32(ctx, 31, 0x420A24u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x420A1Cu, 0x420A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420A24u;
label_420a24:
    // 0x420a24: 0x14400085  bnez        $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x420A24u;
    {
        const bool branch_taken_0x420a24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x420A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420A24u;
        // 0x420a28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420a24) {
            ctx->pc = 0x420C3Cu;
            goto label_420c3c;
        }
    }
    ctx->pc = 0x420A2Cu;
    // 0x420a2c: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x420A2Cu;
    {
        const bool branch_taken_0x420a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x420A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420A2Cu;
        // 0x420a30: 0xa2220020  sb          $v0, 0x20($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420a2c) {
            ctx->pc = 0x420C3Cu;
            goto label_420c3c;
        }
    }
    ctx->pc = 0x420A34u;
label_420a34:
    // 0x420a34: 0x54400079  bnel        $v0, $zero, . + 4 + (0x79 << 2)
    ctx->pc = 0x420A34u;
    {
        const bool branch_taken_0x420a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x420a34) {
            ctx->pc = 0x420A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x420A34u;
            // 0x420a38: 0xc6200004  lwc1        $f0, 0x4($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x420C1Cu;
            goto label_420c1c;
        }
    }
    ctx->pc = 0x420A3Cu;
    // 0x420a3c: 0xc147480  jal         func_51D200
    ctx->pc = 0x420A3Cu;
    SET_GPR_U32(ctx, 31, 0x420A44u);
    ctx->pc = 0x420A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420A3Cu;
    // 0x420a40: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x420A3Cu, 0x420A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420A44u;
label_420a44:
    // 0x420a44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x420a44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420a48: 0x12000058  beqz        $s0, . + 4 + (0x58 << 2)
    ctx->pc = 0x420A48u;
    {
        const bool branch_taken_0x420a48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x420a48) {
            ctx->pc = 0x420BACu;
            goto label_420bac;
        }
    }
    ctx->pc = 0x420A50u;
    // 0x420a50: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x420A50u;
    SET_GPR_U32(ctx, 31, 0x420A58u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x420A50u, 0x420A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420A58u;
label_420a58:
    // 0x420a58: 0xc147690  jal         func_51DA40
    ctx->pc = 0x420A58u;
    SET_GPR_U32(ctx, 31, 0x420A60u);
    ctx->pc = 0x420A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420A58u;
    // 0x420a5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x420A58u, 0x420A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420A60u;
label_420a60:
    // 0x420a60: 0x54400033  bnel        $v0, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x420A60u;
    {
        const bool branch_taken_0x420a60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x420a60) {
            ctx->pc = 0x420A64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x420A60u;
            // 0x420a64: 0xc60101b0  lwc1        $f1, 0x1B0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x420B30u;
            goto label_420b30;
        }
    }
    ctx->pc = 0x420A68u;
    // 0x420a68: 0xc10823e  jal         func_4208F8
    ctx->pc = 0x420A68u;
    SET_GPR_U32(ctx, 31, 0x420A70u);
    ctx->pc = 0x420A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420A68u;
    // 0x420a6c: 0x24120005  addiu       $s2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4208F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4208F8u, 0x420A68u, 0x420A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420A70u;
label_420a70:
    // 0x420a70: 0x9222001c  lbu         $v0, 0x1C($s1)
    ctx->pc = 0x420a70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x420a74: 0x1052004d  beq         $v0, $s2, . + 4 + (0x4D << 2)
    ctx->pc = 0x420A74u;
    {
        const bool branch_taken_0x420a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x420A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420A74u;
        // 0x420a78: 0x24100014  addiu       $s0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420a74) {
            ctx->pc = 0x420BACu;
            goto label_420bac;
        }
    }
    ctx->pc = 0x420A7Cu;
    // 0x420a7c: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x420a7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x420a80: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x420a80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x420a84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x420a84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x420a88: 0x0  nop
    ctx->pc = 0x420a88u;
    // NOP
    // 0x420a8c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x420a8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x420a90: 0x0  nop
    ctx->pc = 0x420a90u;
    // NOP
    // 0x420a94: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x420A94u;
    {
        const bool branch_taken_0x420a94 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x420A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420A94u;
        // 0x420a98: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420a94) {
            ctx->pc = 0x420AD0u;
            goto label_420ad0;
        }
    }
    ctx->pc = 0x420A9Cu;
    // 0x420a9c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x420a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x420aa0: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x420aa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x420aa4: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x420aa4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x420aa8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x420aa8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x420aac: 0x2444e2e0  addiu       $a0, $v0, -0x1D20
    ctx->pc = 0x420aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959840));
    // 0x420ab0: 0x8c45e2e0  lw          $a1, -0x1D20($v0)
    ctx->pc = 0x420ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x90E2E0u));
    // 0x420ab4: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x420ab4u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x90E2E4u));
    // 0x420ab8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x420ab8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x420abc: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x420abcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x420ac0: 0xa7a30004  sh          $v1, 0x4($sp)
    ctx->pc = 0x420ac0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x420ac4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x420ac4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x420ac8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x420ac8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x420acc: 0x24500014  addiu       $s0, $v0, 0x14
    ctx->pc = 0x420accu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
label_420ad0:
    // 0x420ad0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x420ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x420ad4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x420ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420ad8: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x420AD8u;
    SET_GPR_U32(ctx, 31, 0x420AE0u);
    ctx->pc = 0x420ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420AD8u;
    // 0x420adc: 0x24a57dd8  addiu       $a1, $a1, 0x7DD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x420AD8u, 0x420AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420AE0u;
label_420ae0:
    // 0x420ae0: 0x9223001d  lbu         $v1, 0x1D($s1)
    ctx->pc = 0x420ae0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 29)));
    // 0x420ae4: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x420AE4u;
    {
        const bool branch_taken_0x420ae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x420AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420AE4u;
        // 0x420ae8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420ae4) {
            ctx->pc = 0x420B20u;
            goto label_420b20;
        }
    }
    ctx->pc = 0x420AECu;
    // 0x420aec: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x420aecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x420af0: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x420af0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x420af4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x420AF4u;
    {
        const bool branch_taken_0x420af4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x420AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420AF4u;
        // 0x420af8: 0x2431823  subu        $v1, $s2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420af4) {
            ctx->pc = 0x420B20u;
            goto label_420b20;
        }
    }
    ctx->pc = 0x420AFCu;
    // 0x420afc: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x420afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x420b00: 0x623018  mult        $a2, $v1, $v0
    ctx->pc = 0x420b00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x420b04: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x420b04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x420b08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x420b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420b0c: 0x24a57de8  addiu       $a1, $a1, 0x7DE8
    ctx->pc = 0x420b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32232));
    // 0x420b10: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x420b10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x420b14: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x420B14u;
    SET_GPR_U32(ctx, 31, 0x420B1Cu);
    ctx->pc = 0x420B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420B14u;
    // 0x420b18: 0xd08021  addu        $s0, $a2, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x420B14u, 0x420B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420B1Cu;
label_420b1c:
    // 0x420b1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x420b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_420b20:
    // 0x420b20: 0xc10f640  jal         func_43D900
    ctx->pc = 0x420B20u;
    SET_GPR_U32(ctx, 31, 0x420B28u);
    ctx->pc = 0x420B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420B20u;
    // 0x420b24: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x420B20u, 0x420B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420B28u;
label_420b28:
    // 0x420b28: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x420B28u;
    {
        const bool branch_taken_0x420b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x420b28) {
            ctx->pc = 0x420BACu;
            goto label_420bac;
        }
    }
    ctx->pc = 0x420B30u;
label_420b30:
    // 0x420b30: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x420b30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x420b34: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x420b34u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x420b38: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x420b38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x420b3c: 0x0  nop
    ctx->pc = 0x420b3cu;
    // NOP
    // 0x420b40: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x420b40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x420b44: 0x0  nop
    ctx->pc = 0x420b44u;
    // NOP
    // 0x420b48: 0x45030018  bc1tl       . + 4 + (0x18 << 2)
    ctx->pc = 0x420B48u;
    {
        const bool branch_taken_0x420b48 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x420b48) {
            ctx->pc = 0x420B4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x420B48u;
            // 0x420b4c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x420BACu;
            goto label_420bac;
        }
    }
    ctx->pc = 0x420B50u;
    // 0x420b50: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x420b50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x420b54: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x420b54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x420b58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x420b58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x420b5c: 0x0  nop
    ctx->pc = 0x420b5cu;
    // NOP
    // 0x420b60: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x420b60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x420b64: 0x0  nop
    ctx->pc = 0x420b64u;
    // NOP
    // 0x420b68: 0x45030010  bc1tl       . + 4 + (0x10 << 2)
    ctx->pc = 0x420B68u;
    {
        const bool branch_taken_0x420b68 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x420b68) {
            ctx->pc = 0x420B6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x420B68u;
            // 0x420b6c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x420BACu;
            goto label_420bac;
        }
    }
    ctx->pc = 0x420B70u;
    // 0x420b70: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x420b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x420b74: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x420b74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x420b78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x420b78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x420b7c: 0x0  nop
    ctx->pc = 0x420b7cu;
    // NOP
    // 0x420b80: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x420b80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x420b84: 0x0  nop
    ctx->pc = 0x420b84u;
    // NOP
    // 0x420b88: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x420B88u;
    {
        const bool branch_taken_0x420b88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x420b88) {
            ctx->pc = 0x420B8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x420B88u;
            // 0x420b8c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x420BACu;
            goto label_420bac;
        }
    }
    ctx->pc = 0x420B90u;
    // 0x420b90: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x420b90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x420b94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x420b94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x420b98: 0x0  nop
    ctx->pc = 0x420b98u;
    // NOP
    // 0x420b9c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x420b9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x420ba0: 0x0  nop
    ctx->pc = 0x420ba0u;
    // NOP
    // 0x420ba4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x420BA4u;
    {
        const bool branch_taken_0x420ba4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x420ba4) {
            ctx->pc = 0x420BA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x420BA4u;
            // 0x420ba8: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x420BACu;
            goto label_420bac;
        }
    }
    ctx->pc = 0x420BACu;
label_420bac:
    // 0x420bac: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x420BACu;
    SET_GPR_U32(ctx, 31, 0x420BB4u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x420BACu, 0x420BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420BB4u;
label_420bb4:
    // 0x420bb4: 0xc1480da  jal         func_520368
    ctx->pc = 0x420BB4u;
    SET_GPR_U32(ctx, 31, 0x420BBCu);
    ctx->pc = 0x420BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420BB4u;
    // 0x420bb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520368u, 0x420BB4u, 0x420BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420BBCu;
label_420bbc:
    // 0x420bbc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x420BBCu;
    {
        const bool branch_taken_0x420bbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x420bbc) {
            ctx->pc = 0x420BCCu;
            goto label_420bcc;
        }
    }
    ctx->pc = 0x420BC4u;
    // 0x420bc4: 0x12a0001d  beqz        $s5, . + 4 + (0x1D << 2)
    ctx->pc = 0x420BC4u;
    {
        const bool branch_taken_0x420bc4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x420bc4) {
            ctx->pc = 0x420C3Cu;
            goto label_420c3c;
        }
    }
    ctx->pc = 0x420BCCu;
label_420bcc:
    // 0x420bcc: 0xc10823e  jal         func_4208F8
    ctx->pc = 0x420BCCu;
    SET_GPR_U32(ctx, 31, 0x420BD4u);
    ctx->pc = 0x4208F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4208F8u, 0x420BCCu, 0x420BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420BD4u;
label_420bd4:
    // 0x420bd4: 0x26833938  addiu       $v1, $s4, 0x3938
    ctx->pc = 0x420bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 14648));
    // 0x420bd8: 0x9062001d  lbu         $v0, 0x1D($v1)
    ctx->pc = 0x420bd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 29)));
    // 0x420bdc: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x420BDCu;
    {
        const bool branch_taken_0x420bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x420bdc) {
            ctx->pc = 0x420C3Cu;
            goto label_420c3c;
        }
    }
    ctx->pc = 0x420BE4u;
    // 0x420be4: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x420be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x420be8: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x420be8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x420bec: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x420BECu;
    {
        const bool branch_taken_0x420bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x420BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420BECu;
        // 0x420bf0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420bec) {
            ctx->pc = 0x420C3Cu;
            goto label_420c3c;
        }
    }
    ctx->pc = 0x420BF4u;
    // 0x420bf4: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x420bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x420bf8: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x420bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x420bfc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x420bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x420c00: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x420c00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x420c04: 0x24a57df8  addiu       $a1, $a1, 0x7DF8
    ctx->pc = 0x420c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32248));
    // 0x420c08: 0x2012  mflo        $a0
    ctx->pc = 0x420c08u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x420c0c: 0xc10f640  jal         func_43D900
    ctx->pc = 0x420C0Cu;
    SET_GPR_U32(ctx, 31, 0x420C14u);
    ctx->pc = 0x420C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420C0Cu;
    // 0x420c10: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x420C0Cu, 0x420C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420C14u;
label_420c14:
    // 0x420c14: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x420C14u;
    {
        const bool branch_taken_0x420c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x420c14) {
            ctx->pc = 0x420C3Cu;
            goto label_420c3c;
        }
    }
    ctx->pc = 0x420C1Cu;
label_420c1c:
    // 0x420c1c: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x420c1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x420c20: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x420c20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x420c24: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x420c24u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x420c28: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x420c28u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x420c2c: 0x0  nop
    ctx->pc = 0x420c2cu;
    // NOP
    // 0x420c30: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x420C30u;
    {
        const bool branch_taken_0x420c30 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x420C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420C30u;
        // 0x420c34: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x420c30) {
            ctx->pc = 0x420C3Cu;
            goto label_420c3c;
        }
    }
    ctx->pc = 0x420C38u;
    // 0x420c38: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x420c38u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_420c3c:
    // 0x420c3c: 0x12600010  beqz        $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x420C3Cu;
    {
        const bool branch_taken_0x420c3c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x420C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420C3Cu;
        // 0x420c40: 0x26843938  addiu       $a0, $s4, 0x3938 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 14648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420c3c) {
            ctx->pc = 0x420C80u;
            goto label_420c80;
        }
    }
    ctx->pc = 0x420C44u;
    // 0x420c44: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x420c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x420c48: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x420c48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x420c4c: 0x2a030006  slti        $v1, $s0, 0x6
    ctx->pc = 0x420c4cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x420c50: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x420C50u;
    {
        const bool branch_taken_0x420c50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x420C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420C50u;
        // 0x420c54: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420c50) {
            ctx->pc = 0x420C80u;
            goto label_420c80;
        }
    }
    ctx->pc = 0x420C58u;
    // 0x420c58: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x420c58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x420c5c: 0x0  nop
    ctx->pc = 0x420c5cu;
    // NOP
label_420c60:
    // 0x420c60: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x420c60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420c64: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x420c64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x420c68: 0xc10f5b6  jal         func_43D6D8
    ctx->pc = 0x420C68u;
    SET_GPR_U32(ctx, 31, 0x420C70u);
    ctx->pc = 0x420C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420C68u;
    // 0x420c6c: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D6D8u, 0x420C68u, 0x420C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420C70u;
label_420c70:
    // 0x420c70: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x420c70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x420c74: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x420c74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x420c78: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x420C78u;
    {
        const bool branch_taken_0x420c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x420c78) {
            ctx->pc = 0x420C7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x420C78u;
            // 0x420c7c: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x420C60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_420c60;
        }
    }
    ctx->pc = 0x420C80u;
label_420c80:
    // 0x420c80: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x420c80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420c84: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x420c84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x420c88: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x420c88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x420c8c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x420c8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x420c90: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x420c90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x420c94: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x420c94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x420c98: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x420c98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x420c9c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x420c9cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x420ca0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x420ca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x420ca4: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x420ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x420ca8: 0x3e00008  jr          $ra
    ctx->pc = 0x420CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x420CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420CA8u;
        // 0x420cac: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x420CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x420CB0u;
    // 0x420cb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x420cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x420cb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x420cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x420cb8: 0xc107efa  jal         func_41FBE8
    ctx->pc = 0x420CB8u;
    SET_GPR_U32(ctx, 31, 0x420CC0u);
    ctx->pc = 0x41FBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41FBE8u, 0x420CB8u, 0x420CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420CC0u;
label_420cc0:
    // 0x420cc0: 0xc10d652  jal         func_435948
    ctx->pc = 0x420CC0u;
    SET_GPR_U32(ctx, 31, 0x420CC8u);
    ctx->pc = 0x420CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420CC0u;
    // 0x420cc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435948u, 0x420CC0u, 0x420CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420CC8u;
label_420cc8:
    // 0x420cc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x420cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420ccc: 0xc16320a  jal         func_58C828
    ctx->pc = 0x420CCCu;
    SET_GPR_U32(ctx, 31, 0x420CD4u);
    ctx->pc = 0x420CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420CCCu;
    // 0x420cd0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x420CCCu, 0x420CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420CD4u;
label_420cd4:
    // 0x420cd4: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x420CD4u;
    SET_GPR_U32(ctx, 31, 0x420CDCu);
    ctx->pc = 0x420CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420CD4u;
    // 0x420cd8: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x420CD4u, 0x420CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420CDCu;
label_420cdc:
    // 0x420cdc: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x420CDCu;
    SET_GPR_U32(ctx, 31, 0x420CE4u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x420CDCu, 0x420CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420CE4u;
label_420ce4:
    // 0x420ce4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x420CE4u;
    SET_GPR_U32(ctx, 31, 0x420CECu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x420CE4u, 0x420CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420CECu;
label_420cec:
    // 0x420cec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x420cecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420cf0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x420cf0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420cf4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x420cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420cf8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x420cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x420cfc: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x420CFCu;
    SET_GPR_U32(ctx, 31, 0x420D04u);
    ctx->pc = 0x420D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420CFCu;
    // 0x420d00: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x420CFCu, 0x420D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420D04u;
label_420d04:
    // 0x420d04: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x420D04u;
    SET_GPR_U32(ctx, 31, 0x420D0Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x420D04u, 0x420D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420D0Cu;
label_420d0c:
    // 0x420d0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x420d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420d10: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x420d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x420d14: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x420D14u;
    SET_GPR_U32(ctx, 31, 0x420D1Cu);
    ctx->pc = 0x420D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420D14u;
    // 0x420d18: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x420D14u, 0x420D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420D1Cu;
label_420d1c:
    // 0x420d1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x420d1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x420d20: 0x3e00008  jr          $ra
    ctx->pc = 0x420D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x420D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420D20u;
        // 0x420d24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x420D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x420D28u;
    // 0x420d28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x420d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x420d2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x420d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x420d30: 0xc10f5b0  jal         func_43D6C0
    ctx->pc = 0x420D30u;
    SET_GPR_U32(ctx, 31, 0x420D38u);
    ctx->pc = 0x43D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D6C0u, 0x420D30u, 0x420D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420D38u;
label_420d38:
    // 0x420d38: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x420D38u;
    SET_GPR_U32(ctx, 31, 0x420D40u);
    ctx->pc = 0x420D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420D38u;
    // 0x420d3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x420D38u, 0x420D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420D40u;
label_420d40:
    // 0x420d40: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x420D40u;
    SET_GPR_U32(ctx, 31, 0x420D48u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x420D40u, 0x420D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420D48u;
label_420d48:
    // 0x420d48: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x420D48u;
    SET_GPR_U32(ctx, 31, 0x420D50u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x420D48u, 0x420D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420D50u;
label_420d50:
    // 0x420d50: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x420d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x420d54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x420d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x420d58: 0x24423938  addiu       $v0, $v0, 0x3938
    ctx->pc = 0x420d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14648));
    // 0x420d5c: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x420d5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943944u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943944u, _value); } while (0);
    // 0x420d60: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x420d60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943940u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943940u, _value); } while (0);
    // 0x420d64: 0x3e00008  jr          $ra
    ctx->pc = 0x420D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x420D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420D64u;
        // 0x420d68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x420D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x420D6Cu;
    // 0x420d6c: 0x0  nop
    ctx->pc = 0x420d6cu;
    // NOP
    // 0x420d70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x420d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x420d74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x420d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x420d78: 0xc105f8a  jal         func_417E28
    ctx->pc = 0x420D78u;
    SET_GPR_U32(ctx, 31, 0x420D80u);
    ctx->pc = 0x417E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E28u, 0x420D78u, 0x420D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420D80u;
label_420d80:
    // 0x420d80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x420d80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x420d84: 0x3e00008  jr          $ra
    ctx->pc = 0x420D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x420D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420D84u;
        // 0x420d88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x420D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x420D8Cu;
    // 0x420d8c: 0x0  nop
    ctx->pc = 0x420d8cu;
    // NOP
    // 0x420d90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x420d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x420d94: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x420d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x420d98: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x420d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x420d9c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x420d9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420da0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x420da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x420da4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x420da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x420da8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x420da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x420dac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x420dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x420db0: 0xc107f24  jal         func_41FC90
    ctx->pc = 0x420DB0u;
    SET_GPR_U32(ctx, 31, 0x420DB8u);
    ctx->pc = 0x420DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420DB0u;
    // 0x420db4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41FC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41FC90u, 0x420DB0u, 0x420DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420DB8u;
label_420db8:
    // 0x420db8: 0xc108052  jal         func_420148
    ctx->pc = 0x420DB8u;
    SET_GPR_U32(ctx, 31, 0x420DC0u);
    ctx->pc = 0x420DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420DB8u;
    // 0x420dbc: 0x3c120094  lui         $s2, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x420148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x420148u, 0x420DB8u, 0x420DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420DC0u;
label_420dc0:
    // 0x420dc0: 0x3c130042  lui         $s3, 0x42
    ctx->pc = 0x420dc0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)66 << 16));
    // 0x420dc4: 0x3c140042  lui         $s4, 0x42
    ctx->pc = 0x420dc4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)66 << 16));
label_420dc8:
    // 0x420dc8: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x420dc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x420dcc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x420DCCu;
    {
        const bool branch_taken_0x420dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x420DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420DCCu;
        // 0x420dd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420dcc) {
            ctx->pc = 0x420DECu;
            goto label_420dec;
        }
    }
    ctx->pc = 0x420DD4u;
    // 0x420dd4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x420DD4u;
    SET_GPR_U32(ctx, 31, 0x420DDCu);
    ctx->pc = 0x420DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420DD4u;
    // 0x420dd8: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x420DD4u, 0x420DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420DDCu;
label_420ddc:
    // 0x420ddc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x420ddcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420de0: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x420de0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x420de4: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x420DE4u;
    {
        const bool branch_taken_0x420de4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x420de4) {
            ctx->pc = 0x420DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x420DE4u;
            // 0x420de8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x420DC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_420dc8;
        }
    }
    ctx->pc = 0x420DECu;
label_420dec:
    // 0x420dec: 0xae503938  sw          $s0, 0x3938($s2)
    ctx->pc = 0x420decu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 14648), GPR_U32(ctx, 16));
    // 0x420df0: 0x26433938  addiu       $v1, $s2, 0x3938
    ctx->pc = 0x420df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 14648));
    // 0x420df4: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x420df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x420df8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x420DF8u;
    {
        const bool branch_taken_0x420df8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x420df8) {
            ctx->pc = 0x420E14u;
            goto label_420e14;
        }
    }
    ctx->pc = 0x420E00u;
    // 0x420e00: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x420e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x420e04: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x420E04u;
    {
        const bool branch_taken_0x420e04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x420e04) {
            ctx->pc = 0x420E14u;
            goto label_420e14;
        }
    }
    ctx->pc = 0x420E0Cu;
    // 0x420e0c: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x420E0Cu;
    SET_GPR_U32(ctx, 31, 0x420E14u);
    ctx->pc = 0x420E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420E0Cu;
    // 0x420e10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x420E0Cu, 0x420E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420E14u;
label_420e14:
    // 0x420e14: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x420E14u;
    SET_GPR_U32(ctx, 31, 0x420E1Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x420E14u, 0x420E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420E1Cu;
label_420e1c:
    // 0x420e1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x420e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420e20: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x420E20u;
    SET_GPR_U32(ctx, 31, 0x420E28u);
    ctx->pc = 0x420E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420E20u;
    // 0x420e24: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x420E20u, 0x420E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420E28u;
label_420e28:
    // 0x420e28: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x420E28u;
    SET_GPR_U32(ctx, 31, 0x420E30u);
    ctx->pc = 0x420E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420E28u;
    // 0x420e2c: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x420E28u, 0x420E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420E30u;
label_420e30:
    // 0x420e30: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x420e30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x420e34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x420e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420e38: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x420e38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x420e3c: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x420E3Cu;
    SET_GPR_U32(ctx, 31, 0x420E44u);
    ctx->pc = 0x420E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420E3Cu;
    // 0x420e40: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x420E3Cu, 0x420E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420E44u;
label_420e44:
    // 0x420e44: 0x26423938  addiu       $v0, $s2, 0x3938
    ctx->pc = 0x420e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 14648));
    // 0x420e48: 0xa040001e  sb          $zero, 0x1E($v0)
    ctx->pc = 0x420e48u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 30), (uint8_t)GPR_U32(ctx, 0));
    // 0x420e4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x420e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_420e50:
    // 0x420e50: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x420E50u;
    SET_GPR_U32(ctx, 31, 0x420E58u);
    ctx->pc = 0x420E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420E50u;
    // 0x420e54: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x420E50u, 0x420E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420E58u;
label_420e58:
    // 0x420e58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x420e58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420e5c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x420e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x420e60: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x420e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x420e64: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x420e64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x420e68: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x420E68u;
    {
        const bool branch_taken_0x420e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x420e68) {
            ctx->pc = 0x420E6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x420E68u;
            // 0x420e6c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x420E8Cu;
            goto label_420e8c;
        }
    }
    ctx->pc = 0x420E70u;
    // 0x420e70: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x420e70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x420e74: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x420E74u;
    {
        const bool branch_taken_0x420e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x420E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420E74u;
        // 0x420e78: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420e74) {
            ctx->pc = 0x420E88u;
            goto label_420e88;
        }
    }
    ctx->pc = 0x420E7Cu;
    // 0x420e7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x420e7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420e80: 0xc14fd10  jal         func_53F440
    ctx->pc = 0x420E80u;
    SET_GPR_U32(ctx, 31, 0x420E88u);
    ctx->pc = 0x420E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420E80u;
    // 0x420e84: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F440u, 0x420E80u, 0x420E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420E88u;
label_420e88:
    // 0x420e88: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x420e88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_420e8c:
    // 0x420e8c: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x420e8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x420e90: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x420E90u;
    {
        const bool branch_taken_0x420e90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x420E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420E90u;
        // 0x420e94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420e90) {
            ctx->pc = 0x420E50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_420e50;
        }
    }
    ctx->pc = 0x420E98u;
    // 0x420e98: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x420E98u;
    SET_GPR_U32(ctx, 31, 0x420EA0u);
    ctx->pc = 0x420E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420E98u;
    // 0x420e9c: 0x26503938  addiu       $s0, $s2, 0x3938 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 14648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x420E98u, 0x420EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420EA0u;
label_420ea0:
    // 0x420ea0: 0x92453938  lbu         $a1, 0x3938($s2)
    ctx->pc = 0x420ea0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 14648)));
    // 0x420ea4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x420ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420ea8: 0xa200001f  sb          $zero, 0x1F($s0)
    ctx->pc = 0x420ea8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 31), (uint8_t)GPR_U32(ctx, 0));
    // 0x420eac: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x420EACu;
    SET_GPR_U32(ctx, 31, 0x420EB4u);
    ctx->pc = 0x420EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420EACu;
    // 0x420eb0: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x420EACu, 0x420EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420EB4u;
label_420eb4:
    // 0x420eb4: 0xc105bf2  jal         func_416FC8
    ctx->pc = 0x420EB4u;
    SET_GPR_U32(ctx, 31, 0x420EBCu);
    ctx->pc = 0x416FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FC8u, 0x420EB4u, 0x420EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420EBCu;
label_420ebc:
    // 0x420ebc: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x420ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x420ec0: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x420ec0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x420ec4: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x420ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x420ec8: 0xc10f5b6  jal         func_43D6D8
    ctx->pc = 0x420EC8u;
    SET_GPR_U32(ctx, 31, 0x420ED0u);
    ctx->pc = 0x420ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420EC8u;
    // 0x420ecc: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D6D8u, 0x420EC8u, 0x420ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420ED0u;
label_420ed0:
    // 0x420ed0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x420ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x420ed4: 0xc16320a  jal         func_58C828
    ctx->pc = 0x420ED4u;
    SET_GPR_U32(ctx, 31, 0x420EDCu);
    ctx->pc = 0x420ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420ED4u;
    // 0x420ed8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x420ED4u, 0x420EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420EDCu;
label_420edc:
    // 0x420edc: 0xc1547f8  jal         func_551FE0
    ctx->pc = 0x420EDCu;
    SET_GPR_U32(ctx, 31, 0x420EE4u);
    ctx->pc = 0x420EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420EDCu;
    // 0x420ee0: 0x2664f688  addiu       $a0, $s3, -0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294964872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x420EDCu, 0x420EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420EE4u;
label_420ee4:
    // 0x420ee4: 0xc11ad40  jal         func_46B500
    ctx->pc = 0x420EE4u;
    SET_GPR_U32(ctx, 31, 0x420EECu);
    ctx->pc = 0x420EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420EE4u;
    // 0x420ee8: 0x2604002c  addiu       $a0, $s0, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B500u, 0x420EE4u, 0x420EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420EECu;
label_420eec:
    // 0x420eec: 0xc15c660  jal         func_571980
    ctx->pc = 0x420EECu;
    SET_GPR_U32(ctx, 31, 0x420EF4u);
    ctx->pc = 0x571980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571980u, 0x420EECu, 0x420EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420EF4u;
label_420ef4:
    // 0x420ef4: 0xc1bae42  jal         func_6EB908
    ctx->pc = 0x420EF4u;
    SET_GPR_U32(ctx, 31, 0x420EFCu);
    ctx->pc = 0x420EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420EF4u;
    // 0x420ef8: 0x2684fb60  addiu       $a0, $s4, -0x4A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294966112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB908u, 0x420EF4u, 0x420EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420EFCu;
label_420efc:
    // 0x420efc: 0xc1688e4  jal         func_5A2390
    ctx->pc = 0x420EFCu;
    SET_GPR_U32(ctx, 31, 0x420F04u);
    ctx->pc = 0x420F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420EFCu;
    // 0x420f00: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2390u, 0x420EFCu, 0x420F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420F04u;
label_420f04:
    // 0x420f04: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x420f04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x420f08: 0x8c847574  lw          $a0, 0x7574($a0)
    ctx->pc = 0x420f08u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907574u));
    // 0x420f0c: 0xc18bed8  jal         func_62FB60
    ctx->pc = 0x420F0Cu;
    SET_GPR_U32(ctx, 31, 0x420F14u);
    ctx->pc = 0x420F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420F0Cu;
    // 0x420f10: 0xa2000028  sb          $zero, 0x28($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62FB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62FB60u, 0x420F0Cu, 0x420F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420F14u;
label_420f14:
    // 0x420f14: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x420f14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x420f18: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x420f18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x420f1c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x420f1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x420f20: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x420f20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x420f24: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x420f24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x420f28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x420f28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x420f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x420F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x420F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420F2Cu;
        // 0x420f30: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x420F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x420F34u;
    // 0x420f34: 0x0  nop
    ctx->pc = 0x420f34u;
    // NOP
    // 0x420f38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x420f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x420f3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x420f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x420f40: 0xc10d652  jal         func_435948
    ctx->pc = 0x420F40u;
    SET_GPR_U32(ctx, 31, 0x420F48u);
    ctx->pc = 0x420F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420F40u;
    // 0x420f44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435948u, 0x420F40u, 0x420F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420F48u;
label_420f48:
    // 0x420f48: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x420f48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x420f4c: 0xc15480a  jal         func_552028
    ctx->pc = 0x420F4Cu;
    SET_GPR_U32(ctx, 31, 0x420F54u);
    ctx->pc = 0x420F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420F4Cu;
    // 0x420f50: 0x2484f688  addiu       $a0, $a0, -0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x420F4Cu, 0x420F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420F54u;
label_420f54:
    // 0x420f54: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x420f54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x420f58: 0xc11ad58  jal         func_46B560
    ctx->pc = 0x420F58u;
    SET_GPR_U32(ctx, 31, 0x420F60u);
    ctx->pc = 0x420F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420F58u;
    // 0x420f5c: 0x24843964  addiu       $a0, $a0, 0x3964 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14692));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B560u, 0x420F58u, 0x420F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420F60u;
label_420f60:
    // 0x420f60: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x420f60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x420f64: 0xc11ad9e  jal         func_46B678
    ctx->pc = 0x420F64u;
    SET_GPR_U32(ctx, 31, 0x420F6Cu);
    ctx->pc = 0x420F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420F64u;
    // 0x420f68: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B678u, 0x420F64u, 0x420F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420F6Cu;
label_420f6c:
    // 0x420f6c: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x420f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x420f70: 0xc1bae58  jal         func_6EB960
    ctx->pc = 0x420F70u;
    SET_GPR_U32(ctx, 31, 0x420F78u);
    ctx->pc = 0x420F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420F70u;
    // 0x420f74: 0x2484fb60  addiu       $a0, $a0, -0x4A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB960u, 0x420F70u, 0x420F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420F78u;
label_420f78:
    // 0x420f78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x420f78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x420f7c: 0x3e00008  jr          $ra
    ctx->pc = 0x420F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x420F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420F7Cu;
        // 0x420f80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x420F7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x420F84u;
    // 0x420f84: 0x0  nop
    ctx->pc = 0x420f84u;
    // NOP
    // 0x420f88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x420f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x420f8c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x420f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x420f90: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x420f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x420f94: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x420f94u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x420f98: 0x24503938  addiu       $s0, $v0, 0x3938
    ctx->pc = 0x420f98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 14648));
    // 0x420f9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x420f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x420fa0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x420fa0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x420fa4: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x420fa4u;
    { uint32_t bits = FAST_READ32(0x94393Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x420fa8: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x420fa8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x420fac: 0x0  nop
    ctx->pc = 0x420facu;
    // NOP
    // 0x420fb0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x420FB0u;
    {
        const bool branch_taken_0x420fb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x420FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420FB0u;
        // 0x420fb4: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x420fb0) {
            ctx->pc = 0x420FC0u;
            goto label_420fc0;
        }
    }
    ctx->pc = 0x420FB8u;
    // 0x420fb8: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x420FB8u;
    SET_GPR_U32(ctx, 31, 0x420FC0u);
    ctx->pc = 0x420FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420FB8u;
    // 0x420fbc: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x420FB8u, 0x420FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420FC0u;
label_420fc0:
    // 0x420fc0: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x420fc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x420fc4: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x420fc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x420fc8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x420fc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x420fcc: 0x0  nop
    ctx->pc = 0x420fccu;
    // NOP
    // 0x420fd0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x420fd0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x420fd4: 0x0  nop
    ctx->pc = 0x420fd4u;
    // NOP
    // 0x420fd8: 0x4502001a  bc1fl       . + 4 + (0x1A << 2)
    ctx->pc = 0x420FD8u;
    {
        const bool branch_taken_0x420fd8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x420fd8) {
            ctx->pc = 0x420FDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x420FD8u;
            // 0x420fdc: 0x9202001f  lbu         $v0, 0x1F($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 31)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x421044u;
            goto label_421044;
        }
    }
    ctx->pc = 0x420FE0u;
    // 0x420fe0: 0x46140840  add.s       $f1, $f1, $f20
    ctx->pc = 0x420fe0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x420fe4: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x420fe4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x420fe8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x420fe8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x420fec: 0x0  nop
    ctx->pc = 0x420fecu;
    // NOP
    // 0x420ff0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x420ff0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x420ff4: 0x0  nop
    ctx->pc = 0x420ff4u;
    // NOP
    // 0x420ff8: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x420FF8u;
    {
        const bool branch_taken_0x420ff8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x420FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420FF8u;
        // 0x420ffc: 0xe6010004  swc1        $f1, 0x4($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x420ff8) {
            ctx->pc = 0x421070u;
            goto label_421070;
        }
    }
    ctx->pc = 0x421000u;
    // 0x421000: 0x9202001e  lbu         $v0, 0x1E($s0)
    ctx->pc = 0x421000u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x421004: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x421004u;
    {
        const bool branch_taken_0x421004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x421004) {
            ctx->pc = 0x421008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x421004u;
            // 0x421008: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x421074u;
            goto label_421074;
        }
    }
    ctx->pc = 0x42100Cu;
    // 0x42100c: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x42100Cu;
    SET_GPR_U32(ctx, 31, 0x421014u);
    ctx->pc = 0x421010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42100Cu;
    // 0x421010: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x42100Cu, 0x421014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421014u;
label_421014:
    // 0x421014: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x421014u;
    SET_GPR_U32(ctx, 31, 0x42101Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x421014u, 0x42101Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42101Cu;
label_42101c:
    // 0x42101c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x42101cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421020: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x421020u;
    SET_GPR_U32(ctx, 31, 0x421028u);
    ctx->pc = 0x421024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421020u;
    // 0x421024: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x421020u, 0x421028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421028u;
label_421028:
    // 0x421028: 0xc154890  jal         func_552240
    ctx->pc = 0x421028u;
    SET_GPR_U32(ctx, 31, 0x421030u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x421028u, 0x421030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421030u;
label_421030:
    // 0x421030: 0xc154994  jal         func_552650
    ctx->pc = 0x421030u;
    SET_GPR_U32(ctx, 31, 0x421038u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x421030u, 0x421038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421038u;
label_421038:
    // 0x421038: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x421038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42103c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x42103Cu;
    {
        const bool branch_taken_0x42103c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x421040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42103Cu;
        // 0x421040: 0xa202001e  sb          $v0, 0x1E($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 30), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42103c) {
            ctx->pc = 0x421070u;
            goto label_421070;
        }
    }
    ctx->pc = 0x421044u;
label_421044:
    // 0x421044: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x421044u;
    {
        const bool branch_taken_0x421044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x421048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421044u;
        // 0x421048: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421044) {
            ctx->pc = 0x421074u;
            goto label_421074;
        }
    }
    ctx->pc = 0x42104Cu;
    // 0x42104c: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x42104Cu;
    SET_GPR_U32(ctx, 31, 0x421054u);
    ctx->pc = 0x421050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42104Cu;
    // 0x421050: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x42104Cu, 0x421054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421054u;
label_421054:
    // 0x421054: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x421054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421058: 0xc14af18  jal         func_52BC60
    ctx->pc = 0x421058u;
    SET_GPR_U32(ctx, 31, 0x421060u);
    ctx->pc = 0x42105Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421058u;
    // 0x42105c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BC60u, 0x421058u, 0x421060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421060u;
label_421060:
    // 0x421060: 0xc148c2a  jal         func_5230A8
    ctx->pc = 0x421060u;
    SET_GPR_U32(ctx, 31, 0x421068u);
    ctx->pc = 0x421064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421060u;
    // 0x421064: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5230A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5230A8u, 0x421060u, 0x421068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421068u;
label_421068:
    // 0x421068: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x421068u;
    SET_GPR_U32(ctx, 31, 0x421070u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x421068u, 0x421070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421070u;
label_421070:
    // 0x421070: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x421070u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_421074:
    // 0x421074: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x421074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x421078: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x421078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42107c: 0x3e00008  jr          $ra
    ctx->pc = 0x42107Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x421080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42107Cu;
        // 0x421080: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42107Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x421084u;
    // 0x421084: 0x0  nop
    ctx->pc = 0x421084u;
    // NOP
    // 0x421088: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x421088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42108c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42108cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x421090: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x421090u;
    SET_GPR_U32(ctx, 31, 0x421098u);
    ctx->pc = 0x421094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421090u;
    // 0x421094: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x421090u, 0x421098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421098u;
label_421098:
    // 0x421098: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x421098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42109c: 0x24423938  addiu       $v0, $v0, 0x3938
    ctx->pc = 0x42109cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14648));
    // 0x4210a0: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x4210a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x94394Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x94394Cu, _value); } while (0);
    // 0x4210a4: 0xa0400020  sb          $zero, 0x20($v0)
    ctx->pc = 0x4210a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943958u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943958u, _value); } while (0);
    // 0x4210a8: 0xa0400021  sb          $zero, 0x21($v0)
    ctx->pc = 0x4210a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943959u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943959u, _value); } while (0);
    // 0x4210ac: 0xa0400022  sb          $zero, 0x22($v0)
    ctx->pc = 0x4210acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x94395Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x94395Au, _value); } while (0);
    // 0x4210b0: 0xc108052  jal         func_420148
    ctx->pc = 0x4210B0u;
    SET_GPR_U32(ctx, 31, 0x4210B8u);
    ctx->pc = 0x4210B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4210B0u;
    // 0x4210b4: 0xac400010  sw          $zero, 0x10($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x420148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x420148u, 0x4210B0u, 0x4210B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4210B8u;
label_4210b8:
    // 0x4210b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4210b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4210bc: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x4210BCu;
    SET_GPR_U32(ctx, 31, 0x4210C4u);
    ctx->pc = 0x4210C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4210BCu;
    // 0x4210c0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x4210BCu, 0x4210C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4210C4u;
label_4210c4:
    // 0x4210c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4210c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4210c8: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4210C8u;
    {
        const bool branch_taken_0x4210c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4210c8) {
            ctx->pc = 0x4210E0u;
            goto label_4210e0;
        }
    }
    ctx->pc = 0x4210D0u;
    // 0x4210d0: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x4210D0u;
    SET_GPR_U32(ctx, 31, 0x4210D8u);
    ctx->pc = 0x4210D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4210D0u;
    // 0x4210d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x4210D0u, 0x4210D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4210D8u;
label_4210d8:
    // 0x4210d8: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x4210D8u;
    SET_GPR_U32(ctx, 31, 0x4210E0u);
    ctx->pc = 0x4210DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4210D8u;
    // 0x4210dc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x4210D8u, 0x4210E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4210E0u;
label_4210e0:
    // 0x4210e0: 0xc108012  jal         func_420048
    ctx->pc = 0x4210E0u;
    SET_GPR_U32(ctx, 31, 0x4210E8u);
    ctx->pc = 0x420048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x420048u, 0x4210E0u, 0x4210E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4210E8u;
label_4210e8:
    // 0x4210e8: 0xc1081b6  jal         func_4206D8
    ctx->pc = 0x4210E8u;
    SET_GPR_U32(ctx, 31, 0x4210F0u);
    ctx->pc = 0x4206D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4206D8u, 0x4210E8u, 0x4210F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4210F0u;
label_4210f0:
    // 0x4210f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4210f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4210f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4210F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4210F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4210F4u;
        // 0x4210f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4210F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4210FCu;
    // 0x4210fc: 0x0  nop
    ctx->pc = 0x4210fcu;
    // NOP
    // 0x421100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x421100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x421104: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x421104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x421108: 0xc10d652  jal         func_435948
    ctx->pc = 0x421108u;
    SET_GPR_U32(ctx, 31, 0x421110u);
    ctx->pc = 0x42110Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421108u;
    // 0x42110c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435948u, 0x421108u, 0x421110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421110u;
label_421110:
    // 0x421110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x421110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x421114: 0x3e00008  jr          $ra
    ctx->pc = 0x421114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x421118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421114u;
        // 0x421118: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x421114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42111Cu;
    // 0x42111c: 0x0  nop
    ctx->pc = 0x42111cu;
    // NOP
    // 0x421120: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x421120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x421124: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x421124u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x421128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x421128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42112c: 0xc1081e2  jal         func_420788
    ctx->pc = 0x42112Cu;
    SET_GPR_U32(ctx, 31, 0x421134u);
    ctx->pc = 0x421130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42112Cu;
    // 0x421130: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x420788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x420788u, 0x42112Cu, 0x421134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421134u;
label_421134:
    // 0x421134: 0xc10816e  jal         func_4205B8
    ctx->pc = 0x421134u;
    SET_GPR_U32(ctx, 31, 0x42113Cu);
    ctx->pc = 0x4205B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4205B8u, 0x421134u, 0x42113Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42113Cu;
label_42113c:
    // 0x42113c: 0xc1081f8  jal         func_4207E0
    ctx->pc = 0x42113Cu;
    SET_GPR_U32(ctx, 31, 0x421144u);
    ctx->pc = 0x421140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42113Cu;
    // 0x421140: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4207E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4207E0u, 0x42113Cu, 0x421144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421144u;
label_421144:
    // 0x421144: 0xc1080d2  jal         func_420348
    ctx->pc = 0x421144u;
    SET_GPR_U32(ctx, 31, 0x42114Cu);
    ctx->pc = 0x421148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421144u;
    // 0x421148: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x420348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x420348u, 0x421144u, 0x42114Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42114Cu;
label_42114c:
    // 0x42114c: 0xc10826c  jal         func_4209B0
    ctx->pc = 0x42114Cu;
    SET_GPR_U32(ctx, 31, 0x421154u);
    ctx->pc = 0x421150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42114Cu;
    // 0x421150: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4209B0u;
    goto label_4209b0;
    ctx->pc = 0x421154u;
label_421154:
    // 0x421154: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x421154u;
    {
        const bool branch_taken_0x421154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x421158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421154u;
        // 0x421158: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421154) {
            ctx->pc = 0x4211E0u;
            goto label_4211e0;
        }
    }
    ctx->pc = 0x42115Cu;
    // 0x42115c: 0x24443938  addiu       $a0, $v0, 0x3938
    ctx->pc = 0x42115cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 14648));
    // 0x421160: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x421160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421164: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x421164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x421168: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x421168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x42116c: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x42116cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x421170: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x421170u;
    {
        const bool branch_taken_0x421170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x421174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421170u;
        // 0x421174: 0xac83000c  sw          $v1, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421170) {
            ctx->pc = 0x421198u;
            goto label_421198;
        }
    }
    ctx->pc = 0x421178u;
    // 0x421178: 0x9082001d  lbu         $v0, 0x1D($a0)
    ctx->pc = 0x421178u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 29)));
    // 0x42117c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x42117Cu;
    {
        const bool branch_taken_0x42117c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x421180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42117Cu;
        // 0x421180: 0x24a53938  addiu       $a1, $a1, 0x3938 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42117c) {
            ctx->pc = 0x42119Cu;
            goto label_42119c;
        }
    }
    ctx->pc = 0x421184u;
    // 0x421184: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x421184u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x421188: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x421188u;
    SET_GPR_U32(ctx, 31, 0x421190u);
    ctx->pc = 0x42118Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421188u;
    // 0x42118c: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x421188u, 0x421190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421190u;
label_421190:
    // 0x421190: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x421190u;
    {
        const bool branch_taken_0x421190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x421190) {
            ctx->pc = 0x4211E0u;
            goto label_4211e0;
        }
    }
    ctx->pc = 0x421198u;
label_421198:
    // 0x421198: 0x24a53938  addiu       $a1, $a1, 0x3938
    ctx->pc = 0x421198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14648));
label_42119c:
    // 0x42119c: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x42119cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x4211a0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4211a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4211a4: 0x28430003  slti        $v1, $v0, 0x3
    ctx->pc = 0x4211a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x4211a8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4211A8u;
    {
        const bool branch_taken_0x4211a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4211ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4211A8u;
        // 0x4211ac: 0xaca20008  sw          $v0, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4211a8) {
            ctx->pc = 0x4211C8u;
            goto label_4211c8;
        }
    }
    ctx->pc = 0x4211B0u;
    // 0x4211b0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4211b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4211b4: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x4211b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x4211b8: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x4211B8u;
    SET_GPR_U32(ctx, 31, 0x4211C0u);
    ctx->pc = 0x4211BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4211B8u;
    // 0x4211bc: 0xaca0000c  sw          $zero, 0xC($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x4211B8u, 0x4211C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4211C0u;
label_4211c0:
    // 0x4211c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4211C0u;
    {
        const bool branch_taken_0x4211c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4211c0) {
            ctx->pc = 0x4211E0u;
            goto label_4211e0;
        }
    }
    ctx->pc = 0x4211C8u;
label_4211c8:
    // 0x4211c8: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x4211C8u;
    SET_GPR_U32(ctx, 31, 0x4211D0u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x4211C8u, 0x4211D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4211D0u;
label_4211d0:
    // 0x4211d0: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x4211D0u;
    SET_GPR_U32(ctx, 31, 0x4211D8u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x4211D0u, 0x4211D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4211D8u;
label_4211d8:
    // 0x4211d8: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x4211D8u;
    SET_GPR_U32(ctx, 31, 0x4211E0u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x4211D8u, 0x4211E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4211E0u;
label_4211e0:
    // 0x4211e0: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x4211E0u;
    SET_GPR_U32(ctx, 31, 0x4211E8u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x4211E0u, 0x4211E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4211E8u;
label_4211e8:
    // 0x4211e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4211e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4211ec: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x4211ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4211f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4211F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4211F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4211F0u;
        // 0x4211f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4211F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4211F8u;
    // 0x4211f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4211f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4211fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4211fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x421200: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x421200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x421204: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x421204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421208: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x421208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42120c: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x42120cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x421210: 0x8e223938  lw          $v0, 0x3938($s1)
    ctx->pc = 0x421210u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x943938u));
    // 0x421214: 0x0  nop
    ctx->pc = 0x421214u;
    // NOP
label_421218:
    // 0x421218: 0x52020009  beql        $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x421218u;
    {
        const bool branch_taken_0x421218 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x421218) {
            ctx->pc = 0x42121Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x421218u;
            // 0x42121c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x421240u;
            goto label_421240;
        }
    }
    ctx->pc = 0x421220u;
    // 0x421220: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x421220u;
    SET_GPR_U32(ctx, 31, 0x421228u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x421220u, 0x421228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421228u;
label_421228:
    // 0x421228: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x421228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42122c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42122Cu;
    SET_GPR_U32(ctx, 31, 0x421234u);
    ctx->pc = 0x421230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42122Cu;
    // 0x421230: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42122Cu, 0x421234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421234u;
label_421234:
    // 0x421234: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x421234u;
    SET_GPR_U32(ctx, 31, 0x42123Cu);
    ctx->pc = 0x421238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421234u;
    // 0x421238: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x421234u, 0x42123Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42123Cu;
label_42123c:
    // 0x42123c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x42123cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_421240:
    // 0x421240: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x421240u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x421244: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x421244u;
    {
        const bool branch_taken_0x421244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x421248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421244u;
        // 0x421248: 0x8e223938  lw          $v0, 0x3938($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 14648)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421244) {
            ctx->pc = 0x421218u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_421218;
        }
    }
    ctx->pc = 0x42124Cu;
    // 0x42124c: 0xc107efa  jal         func_41FBE8
    ctx->pc = 0x42124Cu;
    SET_GPR_U32(ctx, 31, 0x421254u);
    ctx->pc = 0x41FBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41FBE8u, 0x42124Cu, 0x421254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421254u;
label_421254:
    // 0x421254: 0xc10d652  jal         func_435948
    ctx->pc = 0x421254u;
    SET_GPR_U32(ctx, 31, 0x42125Cu);
    ctx->pc = 0x421258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421254u;
    // 0x421258: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435948u, 0x421254u, 0x42125Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42125Cu;
label_42125c:
    // 0x42125c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x42125cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x421260: 0xc16320a  jal         func_58C828
    ctx->pc = 0x421260u;
    SET_GPR_U32(ctx, 31, 0x421268u);
    ctx->pc = 0x421264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421260u;
    // 0x421264: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x421260u, 0x421268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421268u;
label_421268:
    // 0x421268: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x421268u;
    SET_GPR_U32(ctx, 31, 0x421270u);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x421268u, 0x421270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421270u;
label_421270:
    // 0x421270: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x421270u;
    {
        const bool branch_taken_0x421270 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x421270) {
            ctx->pc = 0x421288u;
            goto label_421288;
        }
    }
    ctx->pc = 0x421278u;
    // 0x421278: 0xc105dd2  jal         func_417748
    ctx->pc = 0x421278u;
    SET_GPR_U32(ctx, 31, 0x421280u);
    ctx->pc = 0x42127Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421278u;
    // 0x42127c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x421278u, 0x421280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421280u;
label_421280:
    // 0x421280: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x421280u;
    {
        const bool branch_taken_0x421280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x421284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421280u;
        // 0x421284: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421280) {
            ctx->pc = 0x421294u;
            goto label_421294;
        }
    }
    ctx->pc = 0x421288u;
label_421288:
    // 0x421288: 0xc105dd2  jal         func_417748
    ctx->pc = 0x421288u;
    SET_GPR_U32(ctx, 31, 0x421290u);
    ctx->pc = 0x42128Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421288u;
    // 0x42128c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x421288u, 0x421290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421290u;
label_421290:
    // 0x421290: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x421290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_421294:
    // 0x421294: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x421294u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x421298: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x421298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42129c: 0x3e00008  jr          $ra
    ctx->pc = 0x42129Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4212A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42129Cu;
        // 0x4212a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42129Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4212A4u;
    // 0x4212a4: 0x0  nop
    ctx->pc = 0x4212a4u;
    // NOP
    // 0x4212a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4212A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4212A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4212B0u;
    // 0x4212b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4212b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4212b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4212b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4212b8: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x4212B8u;
    SET_GPR_U32(ctx, 31, 0x4212C0u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x4212B8u, 0x4212C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4212C0u;
label_4212c0:
    // 0x4212c0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4212C0u;
    {
        const bool branch_taken_0x4212c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4212C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4212C0u;
        // 0x4212c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4212c0) {
            ctx->pc = 0x4212D4u;
            goto label_4212d4;
        }
    }
    ctx->pc = 0x4212C8u;
    // 0x4212c8: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x4212C8u;
    SET_GPR_U32(ctx, 31, 0x4212D0u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x4212C8u, 0x4212D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4212D0u;
label_4212d0:
    // 0x4212d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4212d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4212d4:
    // 0x4212d4: 0x3e00008  jr          $ra
    ctx->pc = 0x4212D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4212D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4212D4u;
        // 0x4212d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4212D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4212DCu;
    // 0x4212dc: 0x0  nop
    ctx->pc = 0x4212dcu;
    // NOP
    // 0x4212e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4212e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4212e4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x4212e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4212e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4212e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4212ec: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4212ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4212f0: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x4212f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x4212f4: 0x246390e8  addiu       $v1, $v1, -0x6F18
    ctx->pc = 0x4212f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938856));
    // 0x4212f8: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x4212f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x4212fc: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x4212fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x421300: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x421300u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x421304: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x421304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x421308: 0x24840cb0  addiu       $a0, $a0, 0xCB0
    ctx->pc = 0x421308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3248));
    // 0x42130c: 0x24a50d28  addiu       $a1, $a1, 0xD28
    ctx->pc = 0x42130cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3368));
    // 0x421310: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x421310u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x421314: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x421314u;
    SET_GPR_U32(ctx, 31, 0x42131Cu);
    ctx->pc = 0x421318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421314u;
    // 0x421318: 0x24c60d70  addiu       $a2, $a2, 0xD70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x421314u, 0x42131Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42131Cu;
label_42131c:
    // 0x42131c: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x42131cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x421320: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x421320u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x421324: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x421324u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x421328: 0x24840d90  addiu       $a0, $a0, 0xD90
    ctx->pc = 0x421328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3472));
    // 0x42132c: 0x24a50f38  addiu       $a1, $a1, 0xF38
    ctx->pc = 0x42132cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3896));
    // 0x421330: 0xc1060e2  jal         func_418388
    ctx->pc = 0x421330u;
    SET_GPR_U32(ctx, 31, 0x421338u);
    ctx->pc = 0x421334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421330u;
    // 0x421334: 0x24c60f88  addiu       $a2, $a2, 0xF88 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x421330u, 0x421338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421338u;
label_421338:
    // 0x421338: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x421338u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x42133c: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x42133cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x421340: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x421340u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x421344: 0x24841088  addiu       $a0, $a0, 0x1088
    ctx->pc = 0x421344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4232));
    // 0x421348: 0x24a51100  addiu       $a1, $a1, 0x1100
    ctx->pc = 0x421348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4352));
    // 0x42134c: 0xc1061e0  jal         func_418780
    ctx->pc = 0x42134Cu;
    SET_GPR_U32(ctx, 31, 0x421354u);
    ctx->pc = 0x421350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42134Cu;
    // 0x421350: 0x24c61120  addiu       $a2, $a2, 0x1120 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x42134Cu, 0x421354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421354u;
label_421354:
    // 0x421354: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x421354u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x421358: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x421358u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x42135c: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x42135cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x421360: 0x248411f8  addiu       $a0, $a0, 0x11F8
    ctx->pc = 0x421360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4600));
    // 0x421364: 0x24a512a8  addiu       $a1, $a1, 0x12A8
    ctx->pc = 0x421364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4776));
    // 0x421368: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x421368u;
    SET_GPR_U32(ctx, 31, 0x421370u);
    ctx->pc = 0x42136Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421368u;
    // 0x42136c: 0x24c612b0  addiu       $a2, $a2, 0x12B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x421368u, 0x421370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421370u;
label_421370:
    // 0x421370: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x421370u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x421374: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x421374u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x421378: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x421378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x42137c: 0xc105802  jal         func_416008
    ctx->pc = 0x42137Cu;
    SET_GPR_U32(ctx, 31, 0x421384u);
    ctx->pc = 0x421380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42137Cu;
    // 0x421380: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x42137Cu, 0x421384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421384u;
label_421384:
    // 0x421384: 0xc105884  jal         func_416210
    ctx->pc = 0x421384u;
    SET_GPR_U32(ctx, 31, 0x42138Cu);
    ctx->pc = 0x421388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421384u;
    // 0x421388: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x421384u, 0x42138Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42138Cu;
label_42138c:
    // 0x42138c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x42138cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x421390: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x421390u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x421394: 0xc105898  jal         func_416260
    ctx->pc = 0x421394u;
    SET_GPR_U32(ctx, 31, 0x42139Cu);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x421394u, 0x42139Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42139Cu;
label_42139c:
    // 0x42139c: 0xc105888  jal         func_416220
    ctx->pc = 0x42139Cu;
    SET_GPR_U32(ctx, 31, 0x4213A4u);
    ctx->pc = 0x4213A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42139Cu;
    // 0x4213a0: 0x24040053  addiu       $a0, $zero, 0x53 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416220u, 0x42139Cu, 0x4213A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4213A4u;
label_4213a4:
    // 0x4213a4: 0xc10589c  jal         func_416270
    ctx->pc = 0x4213A4u;
    SET_GPR_U32(ctx, 31, 0x4213ACu);
    ctx->pc = 0x4213A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4213A4u;
    // 0x4213a8: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x4213A4u, 0x4213ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4213ACu;
label_4213ac:
    // 0x4213ac: 0xc10589c  jal         func_416270
    ctx->pc = 0x4213ACu;
    SET_GPR_U32(ctx, 31, 0x4213B4u);
    ctx->pc = 0x4213B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4213ACu;
    // 0x4213b0: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x4213ACu, 0x4213B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4213B4u;
label_4213b4:
    // 0x4213b4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x4213b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4213b8: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x4213B8u;
    SET_GPR_U32(ctx, 31, 0x4213C0u);
    ctx->pc = 0x4213BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4213B8u;
    // 0x4213bc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x4213B8u, 0x4213C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4213C0u;
label_4213c0:
    // 0x4213c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4213c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4213c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4213c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4213c8: 0x3e00008  jr          $ra
    ctx->pc = 0x4213C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4213CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4213C8u;
        // 0x4213cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4213C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4213D0u;
    // 0x4213d0: 0x3e00008  jr          $ra
    ctx->pc = 0x4213D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4213D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4213D8u;
    // 0x4213d8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4213d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4213dc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x4213dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x4213e0: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x4213e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4213e4: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x4213e4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x4213e8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x4213e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x4213ec: 0x244290b0  addiu       $v0, $v0, -0x6F50
    ctx->pc = 0x4213ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938800));
    // 0x4213f0: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x4213f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x4213f4: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x4213f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4213f8: 0x3e00008  jr          $ra
    ctx->pc = 0x4213F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4213FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4213F8u;
        // 0x4213fc: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4213F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x421400u;
    // 0x421400: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x421400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x421404: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x421404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x421408: 0xc1057d4  jal         func_415F50
    ctx->pc = 0x421408u;
    SET_GPR_U32(ctx, 31, 0x421410u);
    ctx->pc = 0x415F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415F50u, 0x421408u, 0x421410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421410u;
label_421410:
    // 0x421410: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x421410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x421414: 0x3e00008  jr          $ra
    ctx->pc = 0x421414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x421418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421414u;
        // 0x421418: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x421414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42141Cu;
    // 0x42141c: 0x0  nop
    ctx->pc = 0x42141cu;
    // NOP
}
