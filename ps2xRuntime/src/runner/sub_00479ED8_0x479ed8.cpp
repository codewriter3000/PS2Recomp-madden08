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

// Function: sub_00479ED8
// Address: 0x479ed8 - 0x47a7c8
void sub_00479ED8_0x479ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00479ED8_0x479ed8");
#endif

    switch (ctx->pc) {
        case 0x479f78u: goto label_479f78;
        case 0x479fecu: goto label_479fec;
        case 0x47a00cu: goto label_47a00c;
        case 0x47a01cu: goto label_47a01c;
        case 0x47a038u: goto label_47a038;
        case 0x47a05cu: goto label_47a05c;
        case 0x47a078u: goto label_47a078;
        case 0x47a088u: goto label_47a088;
        case 0x47a09cu: goto label_47a09c;
        case 0x47a0acu: goto label_47a0ac;
        case 0x47a0d0u: goto label_47a0d0;
        case 0x47a0e0u: goto label_47a0e0;
        case 0x47a104u: goto label_47a104;
        case 0x47a114u: goto label_47a114;
        case 0x47a128u: goto label_47a128;
        case 0x47a138u: goto label_47a138;
        case 0x47a15cu: goto label_47a15c;
        case 0x47a16cu: goto label_47a16c;
        case 0x47a198u: goto label_47a198;
        case 0x47a1b8u: goto label_47a1b8;
        case 0x47a1e8u: goto label_47a1e8;
        case 0x47a1f8u: goto label_47a1f8;
        case 0x47a208u: goto label_47a208;
        case 0x47a228u: goto label_47a228;
        case 0x47a238u: goto label_47a238;
        case 0x47a274u: goto label_47a274;
        case 0x47a284u: goto label_47a284;
        case 0x47a2acu: goto label_47a2ac;
        case 0x47a2bcu: goto label_47a2bc;
        case 0x47a2f8u: goto label_47a2f8;
        case 0x47a308u: goto label_47a308;
        case 0x47a3dcu: goto label_47a3dc;
        case 0x47a3ecu: goto label_47a3ec;
        case 0x47a3fcu: goto label_47a3fc;
        case 0x47a414u: goto label_47a414;
        case 0x47a42cu: goto label_47a42c;
        case 0x47a448u: goto label_47a448;
        case 0x47a454u: goto label_47a454;
        case 0x47a468u: goto label_47a468;
        case 0x47a474u: goto label_47a474;
        case 0x47a494u: goto label_47a494;
        case 0x47a4a0u: goto label_47a4a0;
        case 0x47a4c4u: goto label_47a4c4;
        case 0x47a4d0u: goto label_47a4d0;
        case 0x47a4e4u: goto label_47a4e4;
        case 0x47a4f0u: goto label_47a4f0;
        case 0x47a510u: goto label_47a510;
        case 0x47a51cu: goto label_47a51c;
        case 0x47a56cu: goto label_47a56c;
        case 0x47a594u: goto label_47a594;
        case 0x47a59cu: goto label_47a59c;
        case 0x47a5a4u: goto label_47a5a4;
        case 0x47a5acu: goto label_47a5ac;
        case 0x47a5c0u: goto label_47a5c0;
        case 0x47a5c8u: goto label_47a5c8;
        case 0x47a5d0u: goto label_47a5d0;
        case 0x47a5d8u: goto label_47a5d8;
        case 0x47a5ecu: goto label_47a5ec;
        case 0x47a5f4u: goto label_47a5f4;
        case 0x47a614u: goto label_47a614;
        case 0x47a61cu: goto label_47a61c;
        case 0x47a630u: goto label_47a630;
        case 0x47a654u: goto label_47a654;
        case 0x47a67cu: goto label_47a67c;
        case 0x47a6a8u: goto label_47a6a8;
        case 0x47a6ccu: goto label_47a6cc;
        case 0x47a6e4u: goto label_47a6e4;
        case 0x47a74cu: goto label_47a74c;
        case 0x47a774u: goto label_47a774;
        case 0x47a78cu: goto label_47a78c;
        default: break;
    }

    ctx->pc = 0x479ed8u;

    // 0x479ed8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x479ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x479edc: 0x2402f1f0  addiu       $v0, $zero, -0xE10
    ctx->pc = 0x479edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963696));
    // 0x479ee0: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x479ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x479ee4: 0x24021c20  addiu       $v0, $zero, 0x1C20
    ctx->pc = 0x479ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7200));
    // 0x479ee8: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x479ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x479eec: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x479eecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x479ef0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x479ef0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479ef4: 0x2402ff6a  addiu       $v0, $zero, -0x96
    ctx->pc = 0x479ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967146));
    // 0x479ef8: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x479ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x479efc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x479efcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x479f00: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x479f00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x479f04: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x479f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x479f08: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x479f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x479f0c: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x479f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x479f10: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x479f10u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x479f14: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x479f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x479f18: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x479f18u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479f1c: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x479f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x479f20: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x479f20u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479f24: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x479f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x479f28: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x479f28u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479f2c: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x479f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x479f30: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x479f30u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479f34: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x479f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x479f38: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x479f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x479f3c: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x479f3cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x479f40: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x479f40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x479f44: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x479f44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x479f48: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x479f48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x479f4c: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x479f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x479f50: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x479f50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x479f54: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x479F54u;
    {
        const bool branch_taken_0x479f54 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x479F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479F54u;
        // 0x479f58: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479f54) {
            ctx->pc = 0x479F64u;
            goto label_479f64;
        }
    }
    ctx->pc = 0x479F5Cu;
    // 0x479f5c: 0x56a00003  bnel        $s5, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x479F5Cu;
    {
        const bool branch_taken_0x479f5c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x479f5c) {
            ctx->pc = 0x479F60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x479F5Cu;
            // 0x479f60: 0x86220000  lh          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x479F6Cu;
            goto label_479f6c;
        }
    }
    ctx->pc = 0x479F64u;
label_479f64:
    // 0x479f64: 0x1000020a  b           . + 4 + (0x20A << 2)
    ctx->pc = 0x479F64u;
    {
        const bool branch_taken_0x479f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x479F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479F64u;
        // 0x479f68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479f64) {
            ctx->pc = 0x47A790u;
            goto label_47a790;
        }
    }
    ctx->pc = 0x479F6Cu;
label_479f6c:
    // 0x479f6c: 0x105401f2  beq         $v0, $s4, . + 4 + (0x1F2 << 2)
    ctx->pc = 0x479F6Cu;
    {
        const bool branch_taken_0x479f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x479F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479F6Cu;
        // 0x479f70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479f6c) {
            ctx->pc = 0x47A738u;
            goto label_47a738;
        }
    }
    ctx->pc = 0x479F74u;
    // 0x479f74: 0x0  nop
    ctx->pc = 0x479f74u;
    // NOP
label_479f78:
    // 0x479f78: 0x12400205  beqz        $s2, . + 4 + (0x205 << 2)
    ctx->pc = 0x479F78u;
    {
        const bool branch_taken_0x479f78 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x479F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479F78u;
        // 0x479f7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479f78) {
            ctx->pc = 0x47A790u;
            goto label_47a790;
        }
    }
    ctx->pc = 0x479F80u;
    // 0x479f80: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x479f80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x479f84: 0x2c620029  sltiu       $v0, $v1, 0x29
    ctx->pc = 0x479f84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)41) ? 1 : 0);
    // 0x479f88: 0x104001e6  beqz        $v0, . + 4 + (0x1E6 << 2)
    ctx->pc = 0x479F88u;
    {
        const bool branch_taken_0x479f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x479F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479F88u;
        // 0x479f8c: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479f88) {
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x479F90u;
    // 0x479f90: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x479f90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x479f94: 0x24427a20  addiu       $v0, $v0, 0x7A20
    ctx->pc = 0x479f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31264));
    // 0x479f98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x479f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x479f9c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x479f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x479fa0: 0x800008  jr          $a0
    ctx->pc = 0x479FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x479FA8u: goto label_479fa8;
            case 0x479FB4u: goto label_479fb4;
            case 0x479FC0u: goto label_479fc0;
            case 0x479FCCu: goto label_479fcc;
            case 0x47A18Cu: goto label_47a18c;
            case 0x47A1A0u: goto label_47a1a0;
            case 0x47A1D4u: goto label_47a1d4;
            case 0x47A210u: goto label_47a210;
            case 0x47A25Cu: goto label_47a25c;
            case 0x47A294u: goto label_47a294;
            case 0x47A2E0u: goto label_47a2e0;
            case 0x47A318u: goto label_47a318;
            case 0x47A324u: goto label_47a324;
            case 0x47A330u: goto label_47a330;
            case 0x47A350u: goto label_47a350;
            case 0x47A35Cu: goto label_47a35c;
            case 0x47A37Cu: goto label_47a37c;
            case 0x47A388u: goto label_47a388;
            case 0x47A3A0u: goto label_47a3a0;
            case 0x47A3C0u: goto label_47a3c0;
            case 0x47A3C8u: goto label_47a3c8;
            case 0x47A3D4u: goto label_47a3d4;
            case 0x47A3E4u: goto label_47a3e4;
            case 0x47A3F4u: goto label_47a3f4;
            case 0x47A40Cu: goto label_47a40c;
            case 0x47A424u: goto label_47a424;
            case 0x47A43Cu: goto label_47a43c;
            case 0x47A4B8u: goto label_47a4b8;
            case 0x47A534u: goto label_47a534;
            case 0x47A540u: goto label_47a540;
            case 0x47A574u: goto label_47a574;
            case 0x47A580u: goto label_47a580;
            case 0x47A5E4u: goto label_47a5e4;
            case 0x47A608u: goto label_47a608;
            case 0x47A628u: goto label_47a628;
            case 0x47A64Cu: goto label_47a64c;
            case 0x47A668u: goto label_47a668;
            case 0x47A694u: goto label_47a694;
            case 0x47A6C4u: goto label_47a6c4;
            case 0x47A6DCu: goto label_47a6dc;
            case 0x47A724u: goto label_47a724;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479FA0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x479FA8u;
label_479fa8:
    // 0x479fa8: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x479fa8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x479fac: 0x100001dd  b           . + 4 + (0x1DD << 2)
    ctx->pc = 0x479FACu;
    {
        const bool branch_taken_0x479fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x479FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479FACu;
        // 0x479fb0: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479fac) {
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x479FB4u;
label_479fb4:
    // 0x479fb4: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x479fb4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x479fb8: 0x100001da  b           . + 4 + (0x1DA << 2)
    ctx->pc = 0x479FB8u;
    {
        const bool branch_taken_0x479fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x479FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479FB8u;
        // 0x479fbc: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479fb8) {
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x479FC0u;
label_479fc0:
    // 0x479fc0: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x479fc0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x479fc4: 0x100001d7  b           . + 4 + (0x1D7 << 2)
    ctx->pc = 0x479FC4u;
    {
        const bool branch_taken_0x479fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x479FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479FC4u;
        // 0x479fc8: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479fc4) {
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x479FCCu;
label_479fcc:
    // 0x479fcc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x479fccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479fd0: 0x8f848360  lw          $a0, -0x7CA0($gp)
    ctx->pc = 0x479fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x479fd4: 0x257100b  movn        $v0, $s2, $s7
    ctx->pc = 0x479fd4u;
    if (GPR_U64(ctx, 23) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 18));
    // 0x479fd8: 0x86250002  lh          $a1, 0x2($s1)
    ctx->pc = 0x479fd8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x479fdc: 0x5e900b  movn        $s2, $v0, $fp
    ctx->pc = 0x479fdcu;
    if (GPR_U64(ctx, 30) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    // 0x479fe0: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x479fe0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479fe4: 0xc120780  jal         func_481E00
    ctx->pc = 0x479FE4u;
    SET_GPR_U32(ctx, 31, 0x479FECu);
    ctx->pc = 0x479FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479FE4u;
    // 0x479fe8: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481E00u, 0x479FE4u, 0x479FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479FECu;
label_479fec:
    // 0x479fec: 0x104001cc  beqz        $v0, . + 4 + (0x1CC << 2)
    ctx->pc = 0x479FECu;
    {
        const bool branch_taken_0x479fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x479FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479FECu;
        // 0x479ff0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479fec) {
            ctx->pc = 0x47A720u;
            goto label_47a720;
        }
    }
    ctx->pc = 0x479FF4u;
    // 0x479ff4: 0x12820063  beq         $s4, $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x479FF4u;
    {
        const bool branch_taken_0x479ff4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x479FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479FF4u;
        // 0x479ff8: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479ff4) {
            ctx->pc = 0x47A184u;
            goto label_47a184;
        }
    }
    ctx->pc = 0x479FFCu;
    // 0x479ffc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x479FFCu;
    {
        const bool branch_taken_0x479ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479FFCu;
        // 0x47a000: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479ffc) {
            ctx->pc = 0x47A024u;
            goto label_47a024;
        }
    }
    ctx->pc = 0x47A004u;
    // 0x47a004: 0xc120726  jal         func_481C98
    ctx->pc = 0x47A004u;
    SET_GPR_U32(ctx, 31, 0x47A00Cu);
    ctx->pc = 0x47A008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A004u;
    // 0x47a008: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481C98u, 0x47A004u, 0x47A00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A00Cu;
label_47a00c:
    // 0x47a00c: 0x8f848360  lw          $a0, -0x7CA0($gp)
    ctx->pc = 0x47a00cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x47a010: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x47a010u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a014: 0xc120726  jal         func_481C98
    ctx->pc = 0x47A014u;
    SET_GPR_U32(ctx, 31, 0x47A01Cu);
    ctx->pc = 0x47A018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A014u;
    // 0x47a018: 0x86250002  lh          $a1, 0x2($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481C98u, 0x47A014u, 0x47A01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A01Cu;
label_47a01c:
    // 0x47a01c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x47a01cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x47a020: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x47a020u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_47a024:
    // 0x47a024: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x47a024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x47a028: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x47a028u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x47a02c: 0x86250002  lh          $a1, 0x2($s1)
    ctx->pc = 0x47a02cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x47a030: 0xc11e782  jal         func_479E08
    ctx->pc = 0x47A030u;
    SET_GPR_U32(ctx, 31, 0x47A038u);
    ctx->pc = 0x47A034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A030u;
    // 0x47a034: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479E08u, 0x47A030u, 0x47A038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A038u;
label_47a038:
    // 0x47a038: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x47a038u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47a03c: 0x0  nop
    ctx->pc = 0x47a03cu;
    // NOP
    // 0x47a040: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x47A040u;
    {
        const bool branch_taken_0x47a040 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x47a040) {
            ctx->pc = 0x47A044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47A040u;
            // 0x47a044: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47A048u;
            goto label_47a048;
        }
    }
    ctx->pc = 0x47A048u;
label_47a048:
    // 0x47a048: 0xc7b4001c  lwc1        $f20, 0x1C($sp)
    ctx->pc = 0x47a048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x47a04c: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x47a04cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x47a050: 0x86250002  lh          $a1, 0x2($s1)
    ctx->pc = 0x47a050u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x47a054: 0xc11e782  jal         func_479E08
    ctx->pc = 0x47A054u;
    SET_GPR_U32(ctx, 31, 0x47A05Cu);
    ctx->pc = 0x47A058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A054u;
    // 0x47a058: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479E08u, 0x47A054u, 0x47A05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A05Cu;
label_47a05c:
    // 0x47a05c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x47a05cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47a060: 0x0  nop
    ctx->pc = 0x47a060u;
    // NOP
    // 0x47a064: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x47A064u;
    {
        const bool branch_taken_0x47a064 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x47a064) {
            ctx->pc = 0x47A068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47A064u;
            // 0x47a068: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47A06Cu;
            goto label_47a06c;
        }
    }
    ctx->pc = 0x47A06Cu;
label_47a06c:
    // 0x47a06c: 0x8f848360  lw          $a0, -0x7CA0($gp)
    ctx->pc = 0x47a06cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x47a070: 0xc120726  jal         func_481C98
    ctx->pc = 0x47A070u;
    SET_GPR_U32(ctx, 31, 0x47A078u);
    ctx->pc = 0x47A074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A070u;
    // 0x47a074: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481C98u, 0x47A070u, 0x47A078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A078u;
label_47a078:
    // 0x47a078: 0x8f848360  lw          $a0, -0x7CA0($gp)
    ctx->pc = 0x47a078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x47a07c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x47a07cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a080: 0xc120726  jal         func_481C98
    ctx->pc = 0x47A080u;
    SET_GPR_U32(ctx, 31, 0x47A088u);
    ctx->pc = 0x47A084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A080u;
    // 0x47a084: 0x86250002  lh          $a1, 0x2($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481C98u, 0x47A080u, 0x47A088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A088u;
label_47a088:
    // 0x47a088: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x47a088u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x47a08c: 0x601000e  bgez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x47A08Cu;
    {
        const bool branch_taken_0x47a08c = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x47A090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A08Cu;
        // 0x47a090: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a08c) {
            ctx->pc = 0x47A0C8u;
            goto label_47a0c8;
        }
    }
    ctx->pc = 0x47A094u;
    // 0x47a094: 0xc120726  jal         func_481C98
    ctx->pc = 0x47A094u;
    SET_GPR_U32(ctx, 31, 0x47A09Cu);
    ctx->pc = 0x47A098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A094u;
    // 0x47a098: 0x86250002  lh          $a1, 0x2($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481C98u, 0x47A094u, 0x47A09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A09Cu;
label_47a09c:
    // 0x47a09c: 0x8f848360  lw          $a0, -0x7CA0($gp)
    ctx->pc = 0x47a09cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x47a0a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x47a0a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a0a4: 0xc120726  jal         func_481C98
    ctx->pc = 0x47A0A4u;
    SET_GPR_U32(ctx, 31, 0x47A0ACu);
    ctx->pc = 0x47A0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A0A4u;
    // 0x47a0a8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481C98u, 0x47A0A4u, 0x47A0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A0ACu;
label_47a0ac:
    // 0x47a0ac: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x47a0acu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x47a0b0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x47a0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47a0b4: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x47a0b4u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x47a0b8: 0x5600000f  bnel        $s0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x47A0B8u;
    {
        const bool branch_taken_0x47a0b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x47a0b8) {
            ctx->pc = 0x47A0BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47A0B8u;
            // 0x47a0bc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47A0F8u;
            goto label_47a0f8;
        }
    }
    ctx->pc = 0x47A0C0u;
    // 0x47a0c0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x47A0C0u;
    {
        const bool branch_taken_0x47a0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A0C0u;
        // 0x47a0c4: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a0c0) {
            ctx->pc = 0x47A0FCu;
            goto label_47a0fc;
        }
    }
    ctx->pc = 0x47A0C8u;
label_47a0c8:
    // 0x47a0c8: 0xc120726  jal         func_481C98
    ctx->pc = 0x47A0C8u;
    SET_GPR_U32(ctx, 31, 0x47A0D0u);
    ctx->pc = 0x47A0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A0C8u;
    // 0x47a0cc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481C98u, 0x47A0C8u, 0x47A0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A0D0u;
label_47a0d0:
    // 0x47a0d0: 0x8f848360  lw          $a0, -0x7CA0($gp)
    ctx->pc = 0x47a0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x47a0d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x47a0d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a0d8: 0xc120726  jal         func_481C98
    ctx->pc = 0x47A0D8u;
    SET_GPR_U32(ctx, 31, 0x47A0E0u);
    ctx->pc = 0x47A0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A0D8u;
    // 0x47a0dc: 0x86250002  lh          $a1, 0x2($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481C98u, 0x47A0D8u, 0x47A0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A0E0u;
label_47a0e0:
    // 0x47a0e0: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x47a0e0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x47a0e4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x47a0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47a0e8: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x47a0e8u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x47a0ec: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x47A0ECu;
    {
        const bool branch_taken_0x47a0ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A0ECu;
        // 0x47a0f0: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a0ec) {
            ctx->pc = 0x47A0FCu;
            goto label_47a0fc;
        }
    }
    ctx->pc = 0x47A0F4u;
    // 0x47a0f4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x47a0f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_47a0f8:
    // 0x47a0f8: 0x8f848360  lw          $a0, -0x7CA0($gp)
    ctx->pc = 0x47a0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
label_47a0fc:
    // 0x47a0fc: 0xc120726  jal         func_481C98
    ctx->pc = 0x47A0FCu;
    SET_GPR_U32(ctx, 31, 0x47A104u);
    ctx->pc = 0x47A100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A0FCu;
    // 0x47a100: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481C98u, 0x47A0FCu, 0x47A104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A104u;
label_47a104:
    // 0x47a104: 0x8f848360  lw          $a0, -0x7CA0($gp)
    ctx->pc = 0x47a104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x47a108: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x47a108u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a10c: 0xc120726  jal         func_481C98
    ctx->pc = 0x47A10Cu;
    SET_GPR_U32(ctx, 31, 0x47A114u);
    ctx->pc = 0x47A110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A10Cu;
    // 0x47a110: 0x86250002  lh          $a1, 0x2($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481C98u, 0x47A10Cu, 0x47A114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A114u;
label_47a114:
    // 0x47a114: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x47a114u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x47a118: 0x601000e  bgez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x47A118u;
    {
        const bool branch_taken_0x47a118 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x47A11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A118u;
        // 0x47a11c: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a118) {
            ctx->pc = 0x47A154u;
            goto label_47a154;
        }
    }
    ctx->pc = 0x47A120u;
    // 0x47a120: 0xc120726  jal         func_481C98
    ctx->pc = 0x47A120u;
    SET_GPR_U32(ctx, 31, 0x47A128u);
    ctx->pc = 0x47A124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A120u;
    // 0x47a124: 0x86250002  lh          $a1, 0x2($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481C98u, 0x47A120u, 0x47A128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A128u;
label_47a128:
    // 0x47a128: 0x8f848360  lw          $a0, -0x7CA0($gp)
    ctx->pc = 0x47a128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x47a12c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x47a12cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a130: 0xc120726  jal         func_481C98
    ctx->pc = 0x47A130u;
    SET_GPR_U32(ctx, 31, 0x47A138u);
    ctx->pc = 0x47A134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A130u;
    // 0x47a134: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481C98u, 0x47A130u, 0x47A138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A138u;
label_47a138:
    // 0x47a138: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x47a138u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x47a13c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x47a13cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x47a140: 0x50802a  slt         $s0, $v0, $s0
    ctx->pc = 0x47a140u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x47a144: 0x5600000f  bnel        $s0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x47A144u;
    {
        const bool branch_taken_0x47a144 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x47a144) {
            ctx->pc = 0x47A148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47A144u;
            // 0x47a148: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47A184u;
            goto label_47a184;
        }
    }
    ctx->pc = 0x47A14Cu;
    // 0x47a14c: 0x10000175  b           . + 4 + (0x175 << 2)
    ctx->pc = 0x47A14Cu;
    {
        const bool branch_taken_0x47a14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A14Cu;
        // 0x47a150: 0x86340002  lh          $s4, 0x2($s1) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a14c) {
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x47A154u;
label_47a154:
    // 0x47a154: 0xc120726  jal         func_481C98
    ctx->pc = 0x47A154u;
    SET_GPR_U32(ctx, 31, 0x47A15Cu);
    ctx->pc = 0x47A158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A154u;
    // 0x47a158: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481C98u, 0x47A154u, 0x47A15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A15Cu;
label_47a15c:
    // 0x47a15c: 0x8f848360  lw          $a0, -0x7CA0($gp)
    ctx->pc = 0x47a15cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x47a160: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x47a160u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a164: 0xc120726  jal         func_481C98
    ctx->pc = 0x47A164u;
    SET_GPR_U32(ctx, 31, 0x47A16Cu);
    ctx->pc = 0x47A168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A164u;
    // 0x47a168: 0x86250002  lh          $a1, 0x2($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481C98u, 0x47A164u, 0x47A16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A16Cu;
label_47a16c:
    // 0x47a16c: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x47a16cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x47a170: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x47a170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x47a174: 0x50802a  slt         $s0, $v0, $s0
    ctx->pc = 0x47a174u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x47a178: 0x5200016a  beql        $s0, $zero, . + 4 + (0x16A << 2)
    ctx->pc = 0x47A178u;
    {
        const bool branch_taken_0x47a178 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x47a178) {
            ctx->pc = 0x47A17Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47A178u;
            // 0x47a17c: 0x86340002  lh          $s4, 0x2($s1) (Delay Slot)
            SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x47A180u;
    // 0x47a180: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x47a180u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_47a184:
    // 0x47a184: 0x10000167  b           . + 4 + (0x167 << 2)
    ctx->pc = 0x47A184u;
    {
        const bool branch_taken_0x47a184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A184u;
        // 0x47a188: 0x86340002  lh          $s4, 0x2($s1) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a184) {
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x47A18Cu;
label_47a18c:
    // 0x47a18c: 0x8f848360  lw          $a0, -0x7CA0($gp)
    ctx->pc = 0x47a18cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x47a190: 0xc120778  jal         func_481DE0
    ctx->pc = 0x47A190u;
    SET_GPR_U32(ctx, 31, 0x47A198u);
    ctx->pc = 0x47A194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A190u;
    // 0x47a194: 0x86250002  lh          $a1, 0x2($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x47A190u, 0x47A198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A198u;
label_47a198:
    // 0x47a198: 0x10000162  b           . + 4 + (0x162 << 2)
    ctx->pc = 0x47A198u;
    {
        const bool branch_taken_0x47a198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A198u;
        // 0x47a19c: 0x2900b  movn        $s2, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a198) {
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x47A1A0u;
label_47a1a0:
    // 0x47a1a0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x47a1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x47a1a4: 0x1282015e  beq         $s4, $v0, . + 4 + (0x15E << 2)
    ctx->pc = 0x47A1A4u;
    {
        const bool branch_taken_0x47a1a4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x47A1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A1A4u;
        // 0x47a1a8: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a1a4) {
            ctx->pc = 0x47A720u;
            goto label_47a720;
        }
    }
    ctx->pc = 0x47A1ACu;
    // 0x47a1ac: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x47a1acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a1b0: 0xc120756  jal         func_481D58
    ctx->pc = 0x47A1B0u;
    SET_GPR_U32(ctx, 31, 0x47A1B8u);
    ctx->pc = 0x47A1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A1B0u;
    // 0x47a1b4: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481D58u, 0x47A1B0u, 0x47A1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A1B8u;
label_47a1b8:
    // 0x47a1b8: 0x5040015a  beql        $v0, $zero, . + 4 + (0x15A << 2)
    ctx->pc = 0x47A1B8u;
    {
        const bool branch_taken_0x47a1b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47a1b8) {
            ctx->pc = 0x47A1BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47A1B8u;
            // 0x47a1bc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x47A1C0u;
    // 0x47a1c0: 0x90420b30  lbu         $v0, 0xB30($v0)
    ctx->pc = 0x47a1c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x47a1c4: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x47a1c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x47a1c8: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x47a1c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x47a1cc: 0x10000155  b           . + 4 + (0x155 << 2)
    ctx->pc = 0x47A1CCu;
    {
        const bool branch_taken_0x47a1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A1CCu;
        // 0x47a1d0: 0x3c2b80a  movz        $s7, $fp, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a1cc) {
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x47A1D4u;
label_47a1d4:
    // 0x47a1d4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x47a1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x47a1d8: 0x12820151  beq         $s4, $v0, . + 4 + (0x151 << 2)
    ctx->pc = 0x47A1D8u;
    {
        const bool branch_taken_0x47a1d8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x47A1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A1D8u;
        // 0x47a1dc: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a1d8) {
            ctx->pc = 0x47A720u;
            goto label_47a720;
        }
    }
    ctx->pc = 0x47A1E0u;
    // 0x47a1e0: 0xc120780  jal         func_481E00
    ctx->pc = 0x47A1E0u;
    SET_GPR_U32(ctx, 31, 0x47A1E8u);
    ctx->pc = 0x47A1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A1E0u;
    // 0x47a1e4: 0x86250002  lh          $a1, 0x2($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481E00u, 0x47A1E0u, 0x47A1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A1E8u;
label_47a1e8:
    // 0x47a1e8: 0x1040014d  beqz        $v0, . + 4 + (0x14D << 2)
    ctx->pc = 0x47A1E8u;
    {
        const bool branch_taken_0x47a1e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A1E8u;
        // 0x47a1ec: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a1e8) {
            ctx->pc = 0x47A720u;
            goto label_47a720;
        }
    }
    ctx->pc = 0x47A1F0u;
    // 0x47a1f0: 0xc120756  jal         func_481D58
    ctx->pc = 0x47A1F0u;
    SET_GPR_U32(ctx, 31, 0x47A1F8u);
    ctx->pc = 0x47A1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A1F0u;
    // 0x47a1f4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481D58u, 0x47A1F0u, 0x47A1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A1F8u;
label_47a1f8:
    // 0x47a1f8: 0x8f848360  lw          $a0, -0x7CA0($gp)
    ctx->pc = 0x47a1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x47a1fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x47a1fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a200: 0xc120756  jal         func_481D58
    ctx->pc = 0x47A200u;
    SET_GPR_U32(ctx, 31, 0x47A208u);
    ctx->pc = 0x47A204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A200u;
    // 0x47a204: 0x86250002  lh          $a1, 0x2($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481D58u, 0x47A200u, 0x47A208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A208u;
label_47a208:
    // 0x47a208: 0x10000105  b           . + 4 + (0x105 << 2)
    ctx->pc = 0x47A208u;
    {
        const bool branch_taken_0x47a208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A208u;
        // 0x47a20c: 0x2028026  xor         $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a208) {
            ctx->pc = 0x47A620u;
            goto label_47a620;
        }
    }
    ctx->pc = 0x47A210u;
label_47a210:
    // 0x47a210: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x47a210u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x47a214: 0x12900142  beq         $s4, $s0, . + 4 + (0x142 << 2)
    ctx->pc = 0x47A214u;
    {
        const bool branch_taken_0x47a214 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 16));
        ctx->pc = 0x47A218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A214u;
        // 0x47a218: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a214) {
            ctx->pc = 0x47A720u;
            goto label_47a720;
        }
    }
    ctx->pc = 0x47A21Cu;
    // 0x47a21c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x47a21cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a220: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x47A220u;
    SET_GPR_U32(ctx, 31, 0x47A228u);
    ctx->pc = 0x47A224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A220u;
    // 0x47a224: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x47A220u, 0x47A228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A228u;
label_47a228:
    // 0x47a228: 0x8f848360  lw          $a0, -0x7CA0($gp)
    ctx->pc = 0x47a228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x47a22c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x47a22cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a230: 0xc12073a  jal         func_481CE8
    ctx->pc = 0x47A230u;
    SET_GPR_U32(ctx, 31, 0x47A238u);
    ctx->pc = 0x47A234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A230u;
    // 0x47a234: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481CE8u, 0x47A230u, 0x47A238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A238u;
label_47a238:
    // 0x47a238: 0x10500139  beq         $v0, $s0, . + 4 + (0x139 << 2)
    ctx->pc = 0x47A238u;
    {
        const bool branch_taken_0x47a238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x47A23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A238u;
        // 0x47a23c: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a238) {
            ctx->pc = 0x47A720u;
            goto label_47a720;
        }
    }
    ctx->pc = 0x47A240u;
    // 0x47a240: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x47a240u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x47a244: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x47a244u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47a248: 0x0  nop
    ctx->pc = 0x47a248u;
    // NOP
    // 0x47a24c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x47a24cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x47a250: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x47a250u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47a254: 0x1000012f  b           . + 4 + (0x12F << 2)
    ctx->pc = 0x47A254u;
    {
        const bool branch_taken_0x47a254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x47a254) {
            ctx->pc = 0x47A714u;
            goto label_47a714;
        }
    }
    ctx->pc = 0x47A25Cu;
label_47a25c:
    // 0x47a25c: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x47a25cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x47a260: 0x1290012f  beq         $s4, $s0, . + 4 + (0x12F << 2)
    ctx->pc = 0x47A260u;
    {
        const bool branch_taken_0x47a260 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 16));
        ctx->pc = 0x47A264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A260u;
        // 0x47a264: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a260) {
            ctx->pc = 0x47A720u;
            goto label_47a720;
        }
    }
    ctx->pc = 0x47A268u;
    // 0x47a268: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x47a268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a26c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x47A26Cu;
    SET_GPR_U32(ctx, 31, 0x47A274u);
    ctx->pc = 0x47A270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A26Cu;
    // 0x47a270: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x47A26Cu, 0x47A274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A274u;
label_47a274:
    // 0x47a274: 0x8f848360  lw          $a0, -0x7CA0($gp)
    ctx->pc = 0x47a274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x47a278: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x47a278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a27c: 0xc12073a  jal         func_481CE8
    ctx->pc = 0x47A27Cu;
    SET_GPR_U32(ctx, 31, 0x47A284u);
    ctx->pc = 0x47A280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A27Cu;
    // 0x47a280: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481CE8u, 0x47A27Cu, 0x47A284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A284u;
label_47a284:
    // 0x47a284: 0x10500126  beq         $v0, $s0, . + 4 + (0x126 << 2)
    ctx->pc = 0x47A284u;
    {
        const bool branch_taken_0x47a284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x47A288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A284u;
        // 0x47a288: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a284) {
            ctx->pc = 0x47A720u;
            goto label_47a720;
        }
    }
    ctx->pc = 0x47A28Cu;
    // 0x47a28c: 0x1000011d  b           . + 4 + (0x11D << 2)
    ctx->pc = 0x47A28Cu;
    {
        const bool branch_taken_0x47a28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A28Cu;
        // 0x47a290: 0x86220002  lh          $v0, 0x2($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a28c) {
            ctx->pc = 0x47A704u;
            goto label_47a704;
        }
    }
    ctx->pc = 0x47A294u;
label_47a294:
    // 0x47a294: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x47a294u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x47a298: 0x12900121  beq         $s4, $s0, . + 4 + (0x121 << 2)
    ctx->pc = 0x47A298u;
    {
        const bool branch_taken_0x47a298 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 16));
        ctx->pc = 0x47A29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A298u;
        // 0x47a29c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a298) {
            ctx->pc = 0x47A720u;
            goto label_47a720;
        }
    }
    ctx->pc = 0x47A2A0u;
    // 0x47a2a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x47a2a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a2a4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x47A2A4u;
    SET_GPR_U32(ctx, 31, 0x47A2ACu);
    ctx->pc = 0x47A2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A2A4u;
    // 0x47a2a8: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x47A2A4u, 0x47A2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A2ACu;
label_47a2ac:
    // 0x47a2ac: 0x8f848360  lw          $a0, -0x7CA0($gp)
    ctx->pc = 0x47a2acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x47a2b0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x47a2b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a2b4: 0xc12073a  jal         func_481CE8
    ctx->pc = 0x47A2B4u;
    SET_GPR_U32(ctx, 31, 0x47A2BCu);
    ctx->pc = 0x47A2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A2B4u;
    // 0x47a2b8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481CE8u, 0x47A2B4u, 0x47A2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A2BCu;
label_47a2bc:
    // 0x47a2bc: 0x10500118  beq         $v0, $s0, . + 4 + (0x118 << 2)
    ctx->pc = 0x47A2BCu;
    {
        const bool branch_taken_0x47a2bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x47A2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A2BCu;
        // 0x47a2c0: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a2bc) {
            ctx->pc = 0x47A720u;
            goto label_47a720;
        }
    }
    ctx->pc = 0x47A2C4u;
    // 0x47a2c4: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x47a2c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x47a2c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x47a2c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47a2cc: 0x0  nop
    ctx->pc = 0x47a2ccu;
    // NOP
    // 0x47a2d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x47a2d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x47a2d4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x47a2d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47a2d8: 0x1000010e  b           . + 4 + (0x10E << 2)
    ctx->pc = 0x47A2D8u;
    {
        const bool branch_taken_0x47a2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x47a2d8) {
            ctx->pc = 0x47A714u;
            goto label_47a714;
        }
    }
    ctx->pc = 0x47A2E0u;
label_47a2e0:
    // 0x47a2e0: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x47a2e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x47a2e4: 0x1290010e  beq         $s4, $s0, . + 4 + (0x10E << 2)
    ctx->pc = 0x47A2E4u;
    {
        const bool branch_taken_0x47a2e4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 16));
        ctx->pc = 0x47A2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A2E4u;
        // 0x47a2e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a2e4) {
            ctx->pc = 0x47A720u;
            goto label_47a720;
        }
    }
    ctx->pc = 0x47A2ECu;
    // 0x47a2ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x47a2ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a2f0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x47A2F0u;
    SET_GPR_U32(ctx, 31, 0x47A2F8u);
    ctx->pc = 0x47A2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A2F0u;
    // 0x47a2f4: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x47A2F0u, 0x47A2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A2F8u;
label_47a2f8:
    // 0x47a2f8: 0x8f848360  lw          $a0, -0x7CA0($gp)
    ctx->pc = 0x47a2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x47a2fc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x47a2fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a300: 0xc12073a  jal         func_481CE8
    ctx->pc = 0x47A300u;
    SET_GPR_U32(ctx, 31, 0x47A308u);
    ctx->pc = 0x47A304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A300u;
    // 0x47a304: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481CE8u, 0x47A300u, 0x47A308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A308u;
label_47a308:
    // 0x47a308: 0x10500105  beq         $v0, $s0, . + 4 + (0x105 << 2)
    ctx->pc = 0x47A308u;
    {
        const bool branch_taken_0x47a308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x47A30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A308u;
        // 0x47a30c: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a308) {
            ctx->pc = 0x47A720u;
            goto label_47a720;
        }
    }
    ctx->pc = 0x47A310u;
    // 0x47a310: 0x100000fc  b           . + 4 + (0xFC << 2)
    ctx->pc = 0x47A310u;
    {
        const bool branch_taken_0x47a310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A310u;
        // 0x47a314: 0x86220002  lh          $v0, 0x2($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a310) {
            ctx->pc = 0x47A704u;
            goto label_47a704;
        }
    }
    ctx->pc = 0x47A318u;
label_47a318:
    // 0x47a318: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x47a318u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x47a31c: 0x10000101  b           . + 4 + (0x101 << 2)
    ctx->pc = 0x47A31Cu;
    {
        const bool branch_taken_0x47a31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A31Cu;
        // 0x47a320: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a31c) {
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x47A324u;
label_47a324:
    // 0x47a324: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x47a324u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x47a328: 0x100000fe  b           . + 4 + (0xFE << 2)
    ctx->pc = 0x47A328u;
    {
        const bool branch_taken_0x47a328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A328u;
        // 0x47a32c: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a328) {
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x47A330u;
label_47a330:
    // 0x47a330: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x47a330u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x47a334: 0xc6a1001c  lwc1        $f1, 0x1C($s5)
    ctx->pc = 0x47a334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47a338: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x47a338u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47a33c: 0x0  nop
    ctx->pc = 0x47a33cu;
    // NOP
    // 0x47a340: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x47a340u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x47a344: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x47a344u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47a348: 0x100000f2  b           . + 4 + (0xF2 << 2)
    ctx->pc = 0x47A348u;
    {
        const bool branch_taken_0x47a348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x47a348) {
            ctx->pc = 0x47A714u;
            goto label_47a714;
        }
    }
    ctx->pc = 0x47A350u;
label_47a350:
    // 0x47a350: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x47a350u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x47a354: 0x100000eb  b           . + 4 + (0xEB << 2)
    ctx->pc = 0x47A354u;
    {
        const bool branch_taken_0x47a354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A354u;
        // 0x47a358: 0xc6a1001c  lwc1        $f1, 0x1C($s5) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a354) {
            ctx->pc = 0x47A704u;
            goto label_47a704;
        }
    }
    ctx->pc = 0x47A35Cu;
label_47a35c:
    // 0x47a35c: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x47a35cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x47a360: 0xc6a10010  lwc1        $f1, 0x10($s5)
    ctx->pc = 0x47a360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47a364: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x47a364u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47a368: 0x0  nop
    ctx->pc = 0x47a368u;
    // NOP
    // 0x47a36c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x47a36cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x47a370: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x47a370u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47a374: 0x100000e7  b           . + 4 + (0xE7 << 2)
    ctx->pc = 0x47A374u;
    {
        const bool branch_taken_0x47a374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x47a374) {
            ctx->pc = 0x47A714u;
            goto label_47a714;
        }
    }
    ctx->pc = 0x47A37Cu;
label_47a37c:
    // 0x47a37c: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x47a37cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x47a380: 0x100000e0  b           . + 4 + (0xE0 << 2)
    ctx->pc = 0x47A380u;
    {
        const bool branch_taken_0x47a380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A380u;
        // 0x47a384: 0xc6a10010  lwc1        $f1, 0x10($s5) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a380) {
            ctx->pc = 0x47A704u;
            goto label_47a704;
        }
    }
    ctx->pc = 0x47A388u;
label_47a388:
    // 0x47a388: 0x86240002  lh          $a0, 0x2($s1)
    ctx->pc = 0x47a388u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x47a38c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x47a38cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47a390: 0x8ea20014  lw          $v0, 0x14($s5)
    ctx->pc = 0x47a390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x47a394: 0x831804  sllv        $v1, $v1, $a0
    ctx->pc = 0x47a394u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
    // 0x47a398: 0x100000cd  b           . + 4 + (0xCD << 2)
    ctx->pc = 0x47A398u;
    {
        const bool branch_taken_0x47a398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A398u;
        // 0x47a39c: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a398) {
            ctx->pc = 0x47A6D0u;
            goto label_47a6d0;
        }
    }
    ctx->pc = 0x47A3A0u;
label_47a3a0:
    // 0x47a3a0: 0x86240002  lh          $a0, 0x2($s1)
    ctx->pc = 0x47a3a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x47a3a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x47a3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47a3a8: 0x8ea20014  lw          $v0, 0x14($s5)
    ctx->pc = 0x47a3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x47a3ac: 0x831804  sllv        $v1, $v1, $a0
    ctx->pc = 0x47a3acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
    // 0x47a3b0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x47a3b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x47a3b4: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x47a3b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x47a3b8: 0x100000da  b           . + 4 + (0xDA << 2)
    ctx->pc = 0x47A3B8u;
    {
        const bool branch_taken_0x47a3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A3B8u;
        // 0x47a3bc: 0x2900a  movz        $s2, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a3b8) {
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x47A3C0u;
label_47a3c0:
    // 0x47a3c0: 0x100000bc  b           . + 4 + (0xBC << 2)
    ctx->pc = 0x47A3C0u;
    {
        const bool branch_taken_0x47a3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A3C0u;
        // 0x47a3c4: 0x82a2001a  lb          $v0, 0x1A($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 26)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a3c0) {
            ctx->pc = 0x47A6B4u;
            goto label_47a6b4;
        }
    }
    ctx->pc = 0x47A3C8u;
label_47a3c8:
    // 0x47a3c8: 0x82a3001a  lb          $v1, 0x1A($s5)
    ctx->pc = 0x47a3c8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 26)));
    // 0x47a3cc: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x47A3CCu;
    {
        const bool branch_taken_0x47a3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A3CCu;
        // 0x47a3d0: 0x86220002  lh          $v0, 0x2($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a3cc) {
            ctx->pc = 0x47A6B8u;
            goto label_47a6b8;
        }
    }
    ctx->pc = 0x47A3D4u;
label_47a3d4:
    // 0x47a3d4: 0xc17817a  jal         func_5E05E8
    ctx->pc = 0x47A3D4u;
    SET_GPR_U32(ctx, 31, 0x47A3DCu);
    ctx->pc = 0x5E05E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05E8u, 0x47A3D4u, 0x47A3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A3DCu;
label_47a3dc:
    // 0x47a3dc: 0x100000bc  b           . + 4 + (0xBC << 2)
    ctx->pc = 0x47A3DCu;
    {
        const bool branch_taken_0x47a3dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A3DCu;
        // 0x47a3e0: 0x86230002  lh          $v1, 0x2($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a3dc) {
            ctx->pc = 0x47A6D0u;
            goto label_47a6d0;
        }
    }
    ctx->pc = 0x47A3E4u;
label_47a3e4:
    // 0x47a3e4: 0xc17817a  jal         func_5E05E8
    ctx->pc = 0x47A3E4u;
    SET_GPR_U32(ctx, 31, 0x47A3ECu);
    ctx->pc = 0x5E05E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05E8u, 0x47A3E4u, 0x47A3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A3ECu;
label_47a3ec:
    // 0x47a3ec: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x47A3ECu;
    {
        const bool branch_taken_0x47a3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A3ECu;
        // 0x47a3f0: 0x86230002  lh          $v1, 0x2($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a3ec) {
            ctx->pc = 0x47A6B8u;
            goto label_47a6b8;
        }
    }
    ctx->pc = 0x47A3F4u;
label_47a3f4:
    // 0x47a3f4: 0xc17817a  jal         func_5E05E8
    ctx->pc = 0x47A3F4u;
    SET_GPR_U32(ctx, 31, 0x47A3FCu);
    ctx->pc = 0x5E05E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05E8u, 0x47A3F4u, 0x47A3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A3FCu;
label_47a3fc:
    // 0x47a3fc: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x47a3fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x47a400: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x47a400u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x47a404: 0x100000c7  b           . + 4 + (0xC7 << 2)
    ctx->pc = 0x47A404u;
    {
        const bool branch_taken_0x47a404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A404u;
        // 0x47a408: 0x3900b  movn        $s2, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a404) {
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x47A40Cu;
label_47a40c:
    // 0x47a40c: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x47A40Cu;
    SET_GPR_U32(ctx, 31, 0x47A414u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x47A40Cu, 0x47A414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A414u;
label_47a414:
    // 0x47a414: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x47a414u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x47a418: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x47a418u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x47a41c: 0x100000c1  b           . + 4 + (0xC1 << 2)
    ctx->pc = 0x47A41Cu;
    {
        const bool branch_taken_0x47a41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A41Cu;
        // 0x47a420: 0x2900b  movn        $s2, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a41c) {
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x47A424u;
label_47a424:
    // 0x47a424: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x47A424u;
    SET_GPR_U32(ctx, 31, 0x47A42Cu);
    ctx->pc = 0x47A428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A424u;
    // 0x47a428: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x47A424u, 0x47A42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A42Cu;
label_47a42c:
    // 0x47a42c: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x47a42cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x47a430: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x47a430u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x47a434: 0x100000bb  b           . + 4 + (0xBB << 2)
    ctx->pc = 0x47A434u;
    {
        const bool branch_taken_0x47a434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A434u;
        // 0x47a438: 0x3900b  movn        $s2, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a434) {
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x47A43Cu;
label_47a43c:
    // 0x47a43c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47a43cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a440: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x47A440u;
    SET_GPR_U32(ctx, 31, 0x47A448u);
    ctx->pc = 0x47A444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A440u;
    // 0x47a444: 0x86330002  lh          $s3, 0x2($s1) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x47A440u, 0x47A448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A448u;
label_47a448:
    // 0x47a448: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x47a448u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a44c: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x47A44Cu;
    SET_GPR_U32(ctx, 31, 0x47A454u);
    ctx->pc = 0x47A450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A44Cu;
    // 0x47a450: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x47A44Cu, 0x47A454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A454u;
label_47a454:
    // 0x47a454: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x47a454u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x47a458: 0x601000c  bgez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x47A458u;
    {
        const bool branch_taken_0x47a458 = (GPR_S32(ctx, 16) >= 0);
        if (branch_taken_0x47a458) {
            ctx->pc = 0x47A48Cu;
            goto label_47a48c;
        }
    }
    ctx->pc = 0x47A460u;
    // 0x47a460: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x47A460u;
    SET_GPR_U32(ctx, 31, 0x47A468u);
    ctx->pc = 0x47A464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A460u;
    // 0x47a464: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x47A460u, 0x47A468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A468u;
label_47a468:
    // 0x47a468: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x47a468u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a46c: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x47A46Cu;
    SET_GPR_U32(ctx, 31, 0x47A474u);
    ctx->pc = 0x47A470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A46Cu;
    // 0x47a470: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x47A46Cu, 0x47A474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A474u;
label_47a474:
    // 0x47a474: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x47a474u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x47a478: 0x213802a  slt         $s0, $s0, $s3
    ctx->pc = 0x47a478u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x47a47c: 0x560000a9  bnel        $s0, $zero, . + 4 + (0xA9 << 2)
    ctx->pc = 0x47A47Cu;
    {
        const bool branch_taken_0x47a47c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x47a47c) {
            ctx->pc = 0x47A480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47A47Cu;
            // 0x47a480: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x47A484u;
    // 0x47a484: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x47A484u;
    {
        const bool branch_taken_0x47a484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A484u;
        // 0x47a488: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a484) {
            ctx->pc = 0x47A728u;
            goto label_47a728;
        }
    }
    ctx->pc = 0x47A48Cu;
label_47a48c:
    // 0x47a48c: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x47A48Cu;
    SET_GPR_U32(ctx, 31, 0x47A494u);
    ctx->pc = 0x47A490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A48Cu;
    // 0x47a490: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x47A48Cu, 0x47A494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A494u;
label_47a494:
    // 0x47a494: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x47a494u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a498: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x47A498u;
    SET_GPR_U32(ctx, 31, 0x47A4A0u);
    ctx->pc = 0x47A49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A498u;
    // 0x47a49c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x47A498u, 0x47A4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A4A0u;
label_47a4a0:
    // 0x47a4a0: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x47a4a0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x47a4a4: 0x213802a  slt         $s0, $s0, $s3
    ctx->pc = 0x47a4a4u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x47a4a8: 0x5200009f  beql        $s0, $zero, . + 4 + (0x9F << 2)
    ctx->pc = 0x47A4A8u;
    {
        const bool branch_taken_0x47a4a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x47a4a8) {
            ctx->pc = 0x47A4ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47A4A8u;
            // 0x47a4ac: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47A728u;
            goto label_47a728;
        }
    }
    ctx->pc = 0x47A4B0u;
    // 0x47a4b0: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x47A4B0u;
    {
        const bool branch_taken_0x47a4b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A4B0u;
        // 0x47a4b4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a4b0) {
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x47A4B8u;
label_47a4b8:
    // 0x47a4b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47a4b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a4bc: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x47A4BCu;
    SET_GPR_U32(ctx, 31, 0x47A4C4u);
    ctx->pc = 0x47A4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A4BCu;
    // 0x47a4c0: 0x86330002  lh          $s3, 0x2($s1) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x47A4BCu, 0x47A4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A4C4u;
label_47a4c4:
    // 0x47a4c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x47a4c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a4c8: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x47A4C8u;
    SET_GPR_U32(ctx, 31, 0x47A4D0u);
    ctx->pc = 0x47A4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A4C8u;
    // 0x47a4cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x47A4C8u, 0x47A4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A4D0u;
label_47a4d0:
    // 0x47a4d0: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x47a4d0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x47a4d4: 0x601000c  bgez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x47A4D4u;
    {
        const bool branch_taken_0x47a4d4 = (GPR_S32(ctx, 16) >= 0);
        if (branch_taken_0x47a4d4) {
            ctx->pc = 0x47A508u;
            goto label_47a508;
        }
    }
    ctx->pc = 0x47A4DCu;
    // 0x47a4dc: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x47A4DCu;
    SET_GPR_U32(ctx, 31, 0x47A4E4u);
    ctx->pc = 0x47A4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A4DCu;
    // 0x47a4e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x47A4DCu, 0x47A4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A4E4u;
label_47a4e4:
    // 0x47a4e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x47a4e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a4e8: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x47A4E8u;
    SET_GPR_U32(ctx, 31, 0x47A4F0u);
    ctx->pc = 0x47A4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A4E8u;
    // 0x47a4ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x47A4E8u, 0x47A4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A4F0u;
label_47a4f0:
    // 0x47a4f0: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x47a4f0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x47a4f4: 0x270802a  slt         $s0, $s3, $s0
    ctx->pc = 0x47a4f4u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x47a4f8: 0x5600008a  bnel        $s0, $zero, . + 4 + (0x8A << 2)
    ctx->pc = 0x47A4F8u;
    {
        const bool branch_taken_0x47a4f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x47a4f8) {
            ctx->pc = 0x47A4FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47A4F8u;
            // 0x47a4fc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x47A500u;
    // 0x47a500: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x47A500u;
    {
        const bool branch_taken_0x47a500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A500u;
        // 0x47a504: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a500) {
            ctx->pc = 0x47A728u;
            goto label_47a728;
        }
    }
    ctx->pc = 0x47A508u;
label_47a508:
    // 0x47a508: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x47A508u;
    SET_GPR_U32(ctx, 31, 0x47A510u);
    ctx->pc = 0x47A50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A508u;
    // 0x47a50c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x47A508u, 0x47A510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A510u;
label_47a510:
    // 0x47a510: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x47a510u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a514: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x47A514u;
    SET_GPR_U32(ctx, 31, 0x47A51Cu);
    ctx->pc = 0x47A518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A514u;
    // 0x47a518: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x47A514u, 0x47A51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A51Cu;
label_47a51c:
    // 0x47a51c: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x47a51cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x47a520: 0x270802a  slt         $s0, $s3, $s0
    ctx->pc = 0x47a520u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x47a524: 0x52000080  beql        $s0, $zero, . + 4 + (0x80 << 2)
    ctx->pc = 0x47A524u;
    {
        const bool branch_taken_0x47a524 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x47a524) {
            ctx->pc = 0x47A528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47A524u;
            // 0x47a528: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47A728u;
            goto label_47a728;
        }
    }
    ctx->pc = 0x47A52Cu;
    // 0x47a52c: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x47A52Cu;
    {
        const bool branch_taken_0x47a52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A52Cu;
        // 0x47a530: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a52c) {
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x47A534u;
label_47a534:
    // 0x47a534: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x47a534u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x47a538: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x47A538u;
    {
        const bool branch_taken_0x47a538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A538u;
        // 0x47a53c: 0x2c2b021  addu        $s6, $s6, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a538) {
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x47A540u;
label_47a540:
    // 0x47a540: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x47a540u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x47a544: 0xc6ac0010  lwc1        $f12, 0x10($s5)
    ctx->pc = 0x47a544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x47a548: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x47a548u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47a54c: 0x0  nop
    ctx->pc = 0x47a54cu;
    // NOP
    // 0x47a550: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x47a550u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x47a554: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x47a554u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x47a558: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x47a558u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x47a55c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x47a55cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47a560: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x47a560u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x47a564: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x47A564u;
    SET_GPR_U32(ctx, 31, 0x47A56Cu);
    ctx->pc = 0x47A568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A564u;
    // 0x47a568: 0x46016302  mul.s       $f12, $f12, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x47A564u, 0x47A56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A56Cu;
label_47a56c:
    // 0x47a56c: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x47A56Cu;
    {
        const bool branch_taken_0x47a56c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A56Cu;
        // 0x47a570: 0x2c2b021  addu        $s6, $s6, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a56c) {
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x47A574u;
label_47a574:
    // 0x47a574: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x47a574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47a578: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x47A578u;
    {
        const bool branch_taken_0x47a578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A578u;
        // 0x47a57c: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a578) {
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x47A580u;
label_47a580:
    // 0x47a580: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x47a580u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x47a584: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x47A584u;
    {
        const bool branch_taken_0x47a584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47a584) {
            ctx->pc = 0x47A5B8u;
            goto label_47a5b8;
        }
    }
    ctx->pc = 0x47A58Cu;
    // 0x47a58c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x47A58Cu;
    SET_GPR_U32(ctx, 31, 0x47A594u);
    ctx->pc = 0x47A590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A58Cu;
    // 0x47a590: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x47A58Cu, 0x47A594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A594u;
label_47a594:
    // 0x47a594: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x47A594u;
    SET_GPR_U32(ctx, 31, 0x47A59Cu);
    ctx->pc = 0x47A598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A594u;
    // 0x47a598: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x47A594u, 0x47A59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A59Cu;
label_47a59c:
    // 0x47a59c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x47A59Cu;
    SET_GPR_U32(ctx, 31, 0x47A5A4u);
    ctx->pc = 0x47A5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A59Cu;
    // 0x47a5a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x47A59Cu, 0x47A5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A5A4u;
label_47a5a4:
    // 0x47a5a4: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x47A5A4u;
    SET_GPR_U32(ctx, 31, 0x47A5ACu);
    ctx->pc = 0x47A5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A5A4u;
    // 0x47a5a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x47A5A4u, 0x47A5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A5ACu;
label_47a5ac:
    // 0x47a5ac: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x47a5acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x47a5b0: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x47A5B0u;
    {
        const bool branch_taken_0x47a5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A5B0u;
        // 0x47a5b4: 0x2900a  movz        $s2, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a5b0) {
            ctx->pc = 0x47A728u;
            goto label_47a728;
        }
    }
    ctx->pc = 0x47A5B8u;
label_47a5b8:
    // 0x47a5b8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x47A5B8u;
    SET_GPR_U32(ctx, 31, 0x47A5C0u);
    ctx->pc = 0x47A5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A5B8u;
    // 0x47a5bc: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x47A5B8u, 0x47A5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A5C0u;
label_47a5c0:
    // 0x47a5c0: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x47A5C0u;
    SET_GPR_U32(ctx, 31, 0x47A5C8u);
    ctx->pc = 0x47A5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A5C0u;
    // 0x47a5c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x47A5C0u, 0x47A5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A5C8u;
label_47a5c8:
    // 0x47a5c8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x47A5C8u;
    SET_GPR_U32(ctx, 31, 0x47A5D0u);
    ctx->pc = 0x47A5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A5C8u;
    // 0x47a5cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x47A5C8u, 0x47A5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A5D0u;
label_47a5d0:
    // 0x47a5d0: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x47A5D0u;
    SET_GPR_U32(ctx, 31, 0x47A5D8u);
    ctx->pc = 0x47A5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A5D0u;
    // 0x47a5d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x47A5D0u, 0x47A5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A5D8u;
label_47a5d8:
    // 0x47a5d8: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x47a5d8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x47a5dc: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x47A5DCu;
    {
        const bool branch_taken_0x47a5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A5DCu;
        // 0x47a5e0: 0x10900a  movz        $s2, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a5dc) {
            ctx->pc = 0x47A728u;
            goto label_47a728;
        }
    }
    ctx->pc = 0x47A5E4u;
label_47a5e4:
    // 0x47a5e4: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x47A5E4u;
    SET_GPR_U32(ctx, 31, 0x47A5ECu);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x47A5E4u, 0x47A5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A5ECu;
label_47a5ec:
    // 0x47a5ec: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x47A5ECu;
    SET_GPR_U32(ctx, 31, 0x47A5F4u);
    ctx->pc = 0x47A5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A5ECu;
    // 0x47a5f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x47A5ECu, 0x47A5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A5F4u;
label_47a5f4:
    // 0x47a5f4: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x47a5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    // 0x47a5f8: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x47a5f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x47a5fc: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x47a5fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x47a600: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x47A600u;
    {
        const bool branch_taken_0x47a600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A600u;
        // 0x47a604: 0x3900b  movn        $s2, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a600) {
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x47A608u;
label_47a608:
    // 0x47a608: 0x8f848360  lw          $a0, -0x7CA0($gp)
    ctx->pc = 0x47a608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x47a60c: 0xc120756  jal         func_481D58
    ctx->pc = 0x47A60Cu;
    SET_GPR_U32(ctx, 31, 0x47A614u);
    ctx->pc = 0x47A610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A60Cu;
    // 0x47a610: 0x86250002  lh          $a1, 0x2($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481D58u, 0x47A60Cu, 0x47A614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A614u;
label_47a614:
    // 0x47a614: 0xc1688b0  jal         func_5A22C0
    ctx->pc = 0x47A614u;
    SET_GPR_U32(ctx, 31, 0x47A61Cu);
    ctx->pc = 0x47A618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A614u;
    // 0x47a618: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A22C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A22C0u, 0x47A614u, 0x47A61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A61Cu;
label_47a61c:
    // 0x47a61c: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x47a61cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
label_47a620:
    // 0x47a620: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x47A620u;
    {
        const bool branch_taken_0x47a620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A620u;
        // 0x47a624: 0x10900b  movn        $s2, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a620) {
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x47A628u;
label_47a628:
    // 0x47a628: 0xc1f6f92  jal         func_7DBE48
    ctx->pc = 0x47A628u;
    SET_GPR_U32(ctx, 31, 0x47A630u);
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x47A628u, 0x47A630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A630u;
label_47a630:
    // 0x47a630: 0x5040003d  beql        $v0, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x47A630u;
    {
        const bool branch_taken_0x47a630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47a630) {
            ctx->pc = 0x47A634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47A630u;
            // 0x47a634: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47A728u;
            goto label_47a728;
        }
    }
    ctx->pc = 0x47A638u;
    // 0x47a638: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x47a638u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x47a63c: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x47a63cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x47a640: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x47a640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47a644: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x47A644u;
    {
        const bool branch_taken_0x47a644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A644u;
        // 0x47a648: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a644) {
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x47A64Cu;
label_47a64c:
    // 0x47a64c: 0xc1f6f92  jal         func_7DBE48
    ctx->pc = 0x47A64Cu;
    SET_GPR_U32(ctx, 31, 0x47A654u);
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x47A64Cu, 0x47A654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A654u;
label_47a654:
    // 0x47a654: 0x50400034  beql        $v0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x47A654u;
    {
        const bool branch_taken_0x47a654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47a654) {
            ctx->pc = 0x47A658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47A654u;
            // 0x47a658: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47A728u;
            goto label_47a728;
        }
    }
    ctx->pc = 0x47A65Cu;
    // 0x47a65c: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x47a65cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x47a660: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x47A660u;
    {
        const bool branch_taken_0x47a660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A660u;
        // 0x47a664: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a660) {
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x47A668u;
label_47a668:
    // 0x47a668: 0x141027  nor         $v0, $zero, $s4
    ctx->pc = 0x47a668u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 20)));
    // 0x47a66c: 0x8f848360  lw          $a0, -0x7CA0($gp)
    ctx->pc = 0x47a66cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x47a670: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x47a670u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x47a674: 0xc120756  jal         func_481D58
    ctx->pc = 0x47A674u;
    SET_GPR_U32(ctx, 31, 0x47A67Cu);
    ctx->pc = 0x47A678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A674u;
    // 0x47a678: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481D58u, 0x47A674u, 0x47A67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A67Cu;
label_47a67c:
    // 0x47a67c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x47A67Cu;
    {
        const bool branch_taken_0x47a67c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47a67c) {
            ctx->pc = 0x47A680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47A67Cu;
            // 0x47a680: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47A694u;
            goto label_47a694;
        }
    }
    ctx->pc = 0x47A684u;
    // 0x47a684: 0x84430b9c  lh          $v1, 0xB9C($v0)
    ctx->pc = 0x47a684u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2972)));
    // 0x47a688: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x47a688u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x47a68c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x47a68cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x47a690: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x47a690u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_47a694:
    // 0x47a694: 0x141027  nor         $v0, $zero, $s4
    ctx->pc = 0x47a694u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 20)));
    // 0x47a698: 0x8f848360  lw          $a0, -0x7CA0($gp)
    ctx->pc = 0x47a698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x47a69c: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x47a69cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x47a6a0: 0xc120756  jal         func_481D58
    ctx->pc = 0x47A6A0u;
    SET_GPR_U32(ctx, 31, 0x47A6A8u);
    ctx->pc = 0x47A6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A6A0u;
    // 0x47a6a4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481D58u, 0x47A6A0u, 0x47A6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A6A8u;
label_47a6a8:
    // 0x47a6a8: 0x5040001e  beql        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x47A6A8u;
    {
        const bool branch_taken_0x47a6a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47a6a8) {
            ctx->pc = 0x47A6ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47A6A8u;
            // 0x47a6ac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x47A6B0u;
    // 0x47a6b0: 0x84420b9c  lh          $v0, 0xB9C($v0)
    ctx->pc = 0x47a6b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2972)));
label_47a6b4:
    // 0x47a6b4: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x47a6b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
label_47a6b8:
    // 0x47a6b8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x47a6b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x47a6bc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x47A6BCu;
    {
        const bool branch_taken_0x47a6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A6BCu;
        // 0x47a6c0: 0x2900b  movn        $s2, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a6bc) {
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x47A6C4u;
label_47a6c4:
    // 0x47a6c4: 0xc184d5a  jal         func_613568
    ctx->pc = 0x47A6C4u;
    SET_GPR_U32(ctx, 31, 0x47A6CCu);
    ctx->pc = 0x613568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613568u, 0x47A6C4u, 0x47A6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A6CCu;
label_47a6cc:
    // 0x47a6cc: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x47a6ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
label_47a6d0:
    // 0x47a6d0: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x47a6d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x47a6d4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x47A6D4u;
    {
        const bool branch_taken_0x47a6d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A6D4u;
        // 0x47a6d8: 0x2900b  movn        $s2, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a6d4) {
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x47A6DCu;
label_47a6dc:
    // 0x47a6dc: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x47A6DCu;
    SET_GPR_U32(ctx, 31, 0x47A6E4u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x47A6DCu, 0x47A6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A6E4u;
label_47a6e4:
    // 0x47a6e4: 0xc6a10008  lwc1        $f1, 0x8($s5)
    ctx->pc = 0x47a6e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47a6e8: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x47a6e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x47a6ec: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x47a6ecu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x47a6f0: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x47a6f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47a6f4: 0x0  nop
    ctx->pc = 0x47a6f4u;
    // NOP
    // 0x47a6f8: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x47A6F8u;
    {
        const bool branch_taken_0x47a6f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x47a6f8) {
            ctx->pc = 0x47A6FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47A6F8u;
            // 0x47a6fc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47A724u;
            goto label_47a724;
        }
    }
    ctx->pc = 0x47A700u;
    // 0x47a700: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x47a700u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
label_47a704:
    // 0x47a704: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x47a704u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47a708: 0x0  nop
    ctx->pc = 0x47a708u;
    // NOP
    // 0x47a70c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x47a70cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x47a710: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x47a710u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_47a714:
    // 0x47a714: 0x0  nop
    ctx->pc = 0x47a714u;
    // NOP
    // 0x47a718: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x47A718u;
    {
        const bool branch_taken_0x47a718 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x47a718) {
            ctx->pc = 0x47A71Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47A718u;
            // 0x47a71c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47A728u;
            goto label_47a728;
        }
    }
    ctx->pc = 0x47A720u;
label_47a720:
    // 0x47a720: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x47a720u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_47a724:
    // 0x47a724: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x47a724u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_47a728:
    // 0x47a728: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x47a728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x47a72c: 0x86220000  lh          $v0, 0x0($s1)
    ctx->pc = 0x47a72cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x47a730: 0x1443fe11  bne         $v0, $v1, . + 4 + (-0x1EF << 2)
    ctx->pc = 0x47A730u;
    {
        const bool branch_taken_0x47a730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x47A734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A730u;
        // 0x47a734: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a730) {
            ctx->pc = 0x479F78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_479f78;
        }
    }
    ctx->pc = 0x47A738u;
label_47a738:
    // 0x47a738: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47a738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a73c: 0x257100b  movn        $v0, $s2, $s7
    ctx->pc = 0x47a73cu;
    if (GPR_U64(ctx, 23) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 18));
    // 0x47a740: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x47a740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x47a744: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x47A744u;
    SET_GPR_U32(ctx, 31, 0x47A74Cu);
    ctx->pc = 0x47A748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A744u;
    // 0x47a748: 0x5e900b  movn        $s2, $v0, $fp (Delay Slot)
    if (GPR_U64(ctx, 30) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x47A744u, 0x47A74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A74Cu;
label_47a74c:
    // 0x47a74c: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x47a74cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x47a750: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x47a750u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x47a754: 0x1240000d  beqz        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x47A754u;
    {
        const bool branch_taken_0x47a754 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A754u;
        // 0x47a758: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a754) {
            ctx->pc = 0x47A78Cu;
            goto label_47a78c;
        }
    }
    ctx->pc = 0x47A75Cu;
    // 0x47a75c: 0xa3828370  sb          $v0, -0x7C90($gp)
    ctx->pc = 0x47a75cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935408), (uint8_t)GPR_U32(ctx, 2));
    // 0x47a760: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x47a760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x47a764: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x47A764u;
    {
        const bool branch_taken_0x47a764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A764u;
        // 0x47a768: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a764) {
            ctx->pc = 0x47A790u;
            goto label_47a790;
        }
    }
    ctx->pc = 0x47A76Cu;
    // 0x47a76c: 0xc158720  jal         func_561C80
    ctx->pc = 0x47A76Cu;
    SET_GPR_U32(ctx, 31, 0x47A774u);
    ctx->pc = 0x561C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561C80u, 0x47A76Cu, 0x47A774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A774u;
label_47a774:
    // 0x47a774: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x47a774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x47a778: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47A778u;
    {
        const bool branch_taken_0x47a778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47A77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A778u;
        // 0x47a77c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a778) {
            ctx->pc = 0x47A790u;
            goto label_47a790;
        }
    }
    ctx->pc = 0x47A780u;
    // 0x47a780: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x47a780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x47a784: 0xc16eaea  jal         func_5BABA8
    ctx->pc = 0x47A784u;
    SET_GPR_U32(ctx, 31, 0x47A78Cu);
    ctx->pc = 0x47A788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A784u;
    // 0x47a788: 0x8fa50030  lw          $a1, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BABA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BABA8u, 0x47A784u, 0x47A78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A78Cu;
label_47a78c:
    // 0x47a78c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x47a78cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_47a790:
    // 0x47a790: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x47a790u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x47a794: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x47a794u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x47a798: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x47a798u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x47a79c: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x47a79cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x47a7a0: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x47a7a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x47a7a4: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x47a7a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x47a7a8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x47a7a8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x47a7ac: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x47a7acu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x47a7b0: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x47a7b0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x47a7b4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x47a7b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x47a7b8: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x47a7b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x47a7bc: 0x3e00008  jr          $ra
    ctx->pc = 0x47A7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47A7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A7BCu;
        // 0x47a7c0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47A7BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47A7C4u;
    // 0x47a7c4: 0x0  nop
    ctx->pc = 0x47a7c4u;
    // NOP
}
