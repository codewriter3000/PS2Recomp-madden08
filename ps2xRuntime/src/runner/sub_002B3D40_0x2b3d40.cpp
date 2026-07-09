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

// Function: sub_002B3D40
// Address: 0x2b3d40 - 0x2b4168
void sub_002B3D40_0x2b3d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B3D40_0x2b3d40");
#endif

    switch (ctx->pc) {
        case 0x2b3d8cu: goto label_2b3d8c;
        case 0x2b3d9cu: goto label_2b3d9c;
        case 0x2b3e04u: goto label_2b3e04;
        case 0x2b3e58u: goto label_2b3e58;
        case 0x2b3e84u: goto label_2b3e84;
        case 0x2b3f18u: goto label_2b3f18;
        case 0x2b3f78u: goto label_2b3f78;
        case 0x2b3f94u: goto label_2b3f94;
        case 0x2b3facu: goto label_2b3fac;
        case 0x2b3fc0u: goto label_2b3fc0;
        case 0x2b3fd4u: goto label_2b3fd4;
        case 0x2b3fe8u: goto label_2b3fe8;
        case 0x2b3ffcu: goto label_2b3ffc;
        case 0x2b4010u: goto label_2b4010;
        case 0x2b4028u: goto label_2b4028;
        case 0x2b4040u: goto label_2b4040;
        case 0x2b404cu: goto label_2b404c;
        case 0x2b411cu: goto label_2b411c;
        case 0x2b4134u: goto label_2b4134;
        default: break;
    }

    ctx->pc = 0x2b3d40u;

    // 0x2b3d40: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x2b3d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x2b3d44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2b3d44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3d48: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x2b3d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x2b3d4c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2b3d4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2b3d50: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x2b3d50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2b3d54: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x2b3d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x2b3d58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b3d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3d5c: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x2b3d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x2b3d60: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x2b3d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x2b3d64: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x2b3d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x2b3d68: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x2b3d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x2b3d6c: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x2b3d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
    // 0x2b3d70: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x2b3d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x2b3d74: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x2b3d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x2b3d78: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2b3d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2b3d7c: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x2b3d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x2b3d80: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x2b3d80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x2b3d84: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2B3D84u;
    SET_GPR_U32(ctx, 31, 0x2B3D8Cu);
    ctx->pc = 0x2B3D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3D84u;
    // 0x2b3d88: 0xafa0008c  sw          $zero, 0x8C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2B3D84u, 0x2B3D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3D8Cu;
label_2b3d8c:
    // 0x2b3d8c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2b3d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2b3d90: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2b3d90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2b3d94: 0xc1b71cc  jal         func_6DC730
    ctx->pc = 0x2B3D94u;
    SET_GPR_U32(ctx, 31, 0x2B3D9Cu);
    ctx->pc = 0x2B3D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3D94u;
    // 0x2b3d98: 0xafa30068  sw          $v1, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC730u, 0x2B3D94u, 0x2B3D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3D9Cu;
label_2b3d9c:
    // 0x2b3d9c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x2b3d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x2b3da0: 0x8f870264  lw          $a3, 0x264($gp)
    ctx->pc = 0x2b3da0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 612)));
    // 0x2b3da4: 0x24832990  addiu       $v1, $a0, 0x2990
    ctx->pc = 0x2b3da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 10640));
    // 0x2b3da8: 0x2409029a  addiu       $t1, $zero, 0x29A
    ctx->pc = 0x2b3da8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 666));
    // 0x2b3dac: 0xac690038  sw          $t1, 0x38($v1)
    ctx->pc = 0x2b3dacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x9429C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9429C8u, _value); } while (0);
    // 0x2b3db0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b3db0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b3db4: 0xac802990  sw          $zero, 0x2990($a0)
    ctx->pc = 0x2b3db4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x942990u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x942990u, _value); } while (0);
    // 0x2b3db8: 0x24a52368  addiu       $a1, $a1, 0x2368
    ctx->pc = 0x2b3db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9064));
    // 0x2b3dbc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2b3dbcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3dc0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2b3dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2b3dc4: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x2b3dc4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9429A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9429A4u, _value); } while (0);
    // 0x2b3dc8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2b3dc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3dcc: 0xac69000c  sw          $t1, 0xC($v1)
    ctx->pc = 0x2b3dccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x94299Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x94299Cu, _value); } while (0);
    // 0x2b3dd0: 0xac690010  sw          $t1, 0x10($v1)
    ctx->pc = 0x2b3dd0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x9429A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9429A0u, _value); } while (0);
    // 0x2b3dd4: 0xac690018  sw          $t1, 0x18($v1)
    ctx->pc = 0x2b3dd4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x9429A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9429A8u, _value); } while (0);
    // 0x2b3dd8: 0xac69001c  sw          $t1, 0x1C($v1)
    ctx->pc = 0x2b3dd8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x9429ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9429ACu, _value); } while (0);
    // 0x2b3ddc: 0xac690020  sw          $t1, 0x20($v1)
    ctx->pc = 0x2b3ddcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x9429B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9429B0u, _value); } while (0);
    // 0x2b3de0: 0xac690024  sw          $t1, 0x24($v1)
    ctx->pc = 0x2b3de0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x9429B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9429B4u, _value); } while (0);
    // 0x2b3de4: 0xac690028  sw          $t1, 0x28($v1)
    ctx->pc = 0x2b3de4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x9429B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9429B8u, _value); } while (0);
    // 0x2b3de8: 0xac69002c  sw          $t1, 0x2C($v1)
    ctx->pc = 0x2b3de8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x9429BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9429BCu, _value); } while (0);
    // 0x2b3dec: 0xac69003c  sw          $t1, 0x3C($v1)
    ctx->pc = 0x2b3decu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x9429CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9429CCu, _value); } while (0);
    // 0x2b3df0: 0xac690034  sw          $t1, 0x34($v1)
    ctx->pc = 0x2b3df0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x9429C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9429C4u, _value); } while (0);
    // 0x2b3df4: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x2b3df4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x942994u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x942994u, _value); } while (0);
    // 0x2b3df8: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x2b3df8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x942998u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x942998u, _value); } while (0);
    // 0x2b3dfc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B3DFCu;
    SET_GPR_U32(ctx, 31, 0x2B3E04u);
    ctx->pc = 0x2B3E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3DFCu;
    // 0x2b3e00: 0xac600030  sw          $zero, 0x30($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B3DFCu, 0x2B3E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3E04u;
label_2b3e04:
    // 0x2b3e04: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b3e04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3e08: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B3E08u;
    {
        const bool branch_taken_0x2b3e08 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3E08u;
        // 0x2b3e0c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3e08) {
            ctx->pc = 0x2B3E28u;
            goto label_2b3e28;
        }
    }
    ctx->pc = 0x2B3E10u;
    // 0x2b3e10: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B3E10u;
    {
        const bool branch_taken_0x2b3e10 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B3E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3E10u;
        // 0x2b3e14: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3e10) {
            ctx->pc = 0x2B3E28u;
            goto label_2b3e28;
        }
    }
    ctx->pc = 0x2B3E18u;
    // 0x2b3e18: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B3E18u;
    {
        const bool branch_taken_0x2b3e18 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B3E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3E18u;
        // 0x2b3e1c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3e18) {
            ctx->pc = 0x2B3E28u;
            goto label_2b3e28;
        }
    }
    ctx->pc = 0x2B3E20u;
    // 0x2b3e20: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2B3E20u;
    {
        const bool branch_taken_0x2b3e20 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B3E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3E20u;
        // 0x2b3e24: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3e20) {
            ctx->pc = 0x2B3E2Cu;
            goto label_2b3e2c;
        }
    }
    ctx->pc = 0x2B3E28u;
label_2b3e28:
    // 0x2b3e28: 0x97b60050  lhu         $s6, 0x50($sp)
    ctx->pc = 0x2b3e28u;
    SET_GPR_U32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
label_2b3e2c:
    // 0x2b3e2c: 0x3c1e0094  lui         $fp, 0x94
    ctx->pc = 0x2b3e2cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)148 << 16));
    // 0x2b3e30: 0x27b50084  addiu       $s5, $sp, 0x84
    ctx->pc = 0x2b3e30u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x2b3e34: 0x27b30088  addiu       $s3, $sp, 0x88
    ctx->pc = 0x2b3e34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2b3e38: 0x1ac00028  blez        $s6, . + 4 + (0x28 << 2)
    ctx->pc = 0x2B3E38u;
    {
        const bool branch_taken_0x2b3e38 = (GPR_S32(ctx, 22) <= 0);
        ctx->pc = 0x2B3E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3E38u;
        // 0x2b3e3c: 0x27b4008c  addiu       $s4, $sp, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3e38) {
            ctx->pc = 0x2B3EDCu;
            goto label_2b3edc;
        }
    }
    ctx->pc = 0x2B3E40u;
    // 0x2b3e40: 0x12c00026  beqz        $s6, . + 4 + (0x26 << 2)
    ctx->pc = 0x2B3E40u;
    {
        const bool branch_taken_0x2b3e40 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3E40u;
        // 0x2b3e44: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3e40) {
            ctx->pc = 0x2B3EDCu;
            goto label_2b3edc;
        }
    }
    ctx->pc = 0x2B3E48u;
    // 0x2b3e48: 0x3c120094  lui         $s2, 0x94
    ctx->pc = 0x2b3e48u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)148 << 16));
    // 0x2b3e4c: 0x3c170017  lui         $s7, 0x17
    ctx->pc = 0x2b3e4cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)23 << 16));
    // 0x2b3e50: 0x26502990  addiu       $s0, $s2, 0x2990
    ctx->pc = 0x2b3e50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 10640));
    // 0x2b3e54: 0x0  nop
    ctx->pc = 0x2b3e54u;
    // NOP
label_2b3e58:
    // 0x2b3e58: 0xa7b10064  sh          $s1, 0x64($sp)
    ctx->pc = 0x2b3e58u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 17));
    // 0x2b3e5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b3e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3e60: 0x26e523e8  addiu       $a1, $s7, 0x23E8
    ctx->pc = 0x2b3e60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 9192));
    // 0x2b3e64: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x2b3e64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2b3e68: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x2b3e68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2b3e6c: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x2b3e6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x2b3e70: 0x27a90078  addiu       $t1, $sp, 0x78
    ctx->pc = 0x2b3e70u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2b3e74: 0x27aa007c  addiu       $t2, $sp, 0x7C
    ctx->pc = 0x2b3e74u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x2b3e78: 0x27ab0080  addiu       $t3, $sp, 0x80
    ctx->pc = 0x2b3e78u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2b3e7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B3E7Cu;
    SET_GPR_U32(ctx, 31, 0x2B3E84u);
    ctx->pc = 0x2B3E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3E7Cu;
    // 0x2b3e80: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B3E7Cu, 0x2B3E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3E84u;
label_2b3e84:
    // 0x2b3e84: 0x8e452990  lw          $a1, 0x2990($s2)
    ctx->pc = 0x2b3e84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10640)));
    // 0x2b3e88: 0x236582a  slt         $t3, $s1, $s6
    ctx->pc = 0x2b3e88u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x2b3e8c: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x2b3e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b3e90: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x2b3e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x2b3e94: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x2b3e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2b3e98: 0x8faa0078  lw          $t2, 0x78($sp)
    ctx->pc = 0x2b3e98u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x2b3e9c: 0x8fa4007c  lw          $a0, 0x7C($sp)
    ctx->pc = 0x2b3e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x2b3ea0: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x2b3ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2b3ea4: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x2b3ea4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2b3ea8: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x2b3ea8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2b3eac: 0x8e080014  lw          $t0, 0x14($s0)
    ctx->pc = 0x2b3eacu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2b3eb0: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x2b3eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2b3eb4: 0x8e090030  lw          $t1, 0x30($s0)
    ctx->pc = 0x2b3eb4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x2b3eb8: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x2b3eb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x2b3ebc: 0xae452990  sw          $a1, 0x2990($s2)
    ctx->pc = 0x2b3ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10640), GPR_U32(ctx, 5));
    // 0x2b3ec0: 0x1044021  addu        $t0, $t0, $a0
    ctx->pc = 0x2b3ec0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x2b3ec4: 0x1224821  addu        $t1, $t1, $v0
    ctx->pc = 0x2b3ec4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x2b3ec8: 0xae060004  sw          $a2, 0x4($s0)
    ctx->pc = 0x2b3ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
    // 0x2b3ecc: 0xae070008  sw          $a3, 0x8($s0)
    ctx->pc = 0x2b3eccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 7));
    // 0x2b3ed0: 0xae080014  sw          $t0, 0x14($s0)
    ctx->pc = 0x2b3ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 8));
    // 0x2b3ed4: 0x1560ffe0  bnez        $t3, . + 4 + (-0x20 << 2)
    ctx->pc = 0x2B3ED4u;
    {
        const bool branch_taken_0x2b3ed4 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B3ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3ED4u;
        // 0x2b3ed8: 0xae090030  sw          $t1, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3ed4) {
            ctx->pc = 0x2B3E58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b3e58;
        }
    }
    ctx->pc = 0x2B3EDCu;
label_2b3edc:
    // 0x2b3edc: 0x8f820264  lw          $v0, 0x264($gp)
    ctx->pc = 0x2b3edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 612)));
    // 0x2b3ee0: 0x27d029c4  addiu       $s0, $fp, 0x29C4
    ctx->pc = 0x2b3ee0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 10692));
    // 0x2b3ee4: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x2b3ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x2b3ee8: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x2b3ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x2b3eec: 0x24652450  addiu       $a1, $v1, 0x2450
    ctx->pc = 0x2b3eecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 9296));
    // 0x2b3ef0: 0xafb40008  sw          $s4, 0x8($sp)
    ctx->pc = 0x2b3ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 20));
    // 0x2b3ef4: 0x2a0582d  daddu       $t3, $s5, $zero
    ctx->pc = 0x2b3ef4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3ef8: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x2b3ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x2b3efc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b3efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3f00: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2b3f00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3f04: 0x2607ffdc  addiu       $a3, $s0, -0x24
    ctx->pc = 0x2b3f04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967260));
    // 0x2b3f08: 0x2608fff4  addiu       $t0, $s0, -0xC
    ctx->pc = 0x2b3f08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967284));
    // 0x2b3f0c: 0x2609ffe4  addiu       $t1, $s0, -0x1C
    ctx->pc = 0x2b3f0cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967268));
    // 0x2b3f10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B3F10u;
    SET_GPR_U32(ctx, 31, 0x2B3F18u);
    ctx->pc = 0x2B3F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3F10u;
    // 0x2b3f14: 0x260afff8  addiu       $t2, $s0, -0x8 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B3F10u, 0x2B3F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3F18u;
label_2b3f18:
    // 0x2b3f18: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b3f18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3f1c: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x2B3F1Cu;
    {
        const bool branch_taken_0x2b3f1c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3F1Cu;
        // 0x2b3f20: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3f1c) {
            ctx->pc = 0x2B3F5Cu;
            goto label_2b3f5c;
        }
    }
    ctx->pc = 0x2B3F24u;
    // 0x2b3f24: 0x1222000d  beq         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2B3F24u;
    {
        const bool branch_taken_0x2b3f24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B3F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3F24u;
        // 0x2b3f28: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3f24) {
            ctx->pc = 0x2B3F5Cu;
            goto label_2b3f5c;
        }
    }
    ctx->pc = 0x2B3F2Cu;
    // 0x2b3f2c: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2B3F2Cu;
    {
        const bool branch_taken_0x2b3f2c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B3F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3F2Cu;
        // 0x2b3f30: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3f2c) {
            ctx->pc = 0x2B3F5Cu;
            goto label_2b3f5c;
        }
    }
    ctx->pc = 0x2B3F34u;
    // 0x2b3f34: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B3F34u;
    {
        const bool branch_taken_0x2b3f34 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B3F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3F34u;
        // 0x2b3f38: 0x2602ffcc  addiu       $v0, $s0, -0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3f34) {
            ctx->pc = 0x2B3F5Cu;
            goto label_2b3f5c;
        }
    }
    ctx->pc = 0x2B3F3Cu;
    // 0x2b3f3c: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x2b3f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x2b3f40: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x2b3f40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
    // 0x2b3f44: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x2b3f44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
    // 0x2b3f48: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x2b3f48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x2b3f4c: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x2b3f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
    // 0x2b3f50: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x2b3f50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x2b3f54: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x2b3f54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x2b3f58: 0xafa0008c  sw          $zero, 0x8C($sp)
    ctx->pc = 0x2b3f58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
label_2b3f5c:
    // 0x2b3f5c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2b3f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2b3f60: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x2b3f60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x2b3f64: 0x2452299c  addiu       $s2, $v0, 0x299C
    ctx->pc = 0x2b3f64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 10652));
    // 0x2b3f68: 0x24652508  addiu       $a1, $v1, 0x2508
    ctx->pc = 0x2b3f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 9480));
    // 0x2b3f6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b3f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3f70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B3F70u;
    SET_GPR_U32(ctx, 31, 0x2B3F78u);
    ctx->pc = 0x2B3F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3F70u;
    // 0x2b3f74: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B3F70u, 0x2B3F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3F78u;
label_2b3f78:
    // 0x2b3f78: 0x26530018  addiu       $s3, $s2, 0x18
    ctx->pc = 0x2b3f78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x2b3f7c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b3f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b3f80: 0x8f870264  lw          $a3, 0x264($gp)
    ctx->pc = 0x2b3f80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 612)));
    // 0x2b3f84: 0x244513d0  addiu       $a1, $v0, 0x13D0
    ctx->pc = 0x2b3f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 5072));
    // 0x2b3f88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b3f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3f8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B3F8Cu;
    SET_GPR_U32(ctx, 31, 0x2B3F94u);
    ctx->pc = 0x2B3F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3F8Cu;
    // 0x2b3f90: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B3F8Cu, 0x2B3F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3F94u;
label_2b3f94:
    // 0x2b3f94: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b3f94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3f98: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2B3F98u;
    {
        const bool branch_taken_0x2b3f98 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b3f98) {
            ctx->pc = 0x2B3F9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B3F98u;
            // 0x2b3f9c: 0xae400018  sw          $zero, 0x18($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B3FA0u;
            goto label_2b3fa0;
        }
    }
    ctx->pc = 0x2B3FA0u;
label_2b3fa0:
    // 0x2b3fa0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b3fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3fa4: 0xc0ad05a  jal         func_2B4168
    ctx->pc = 0x2B3FA4u;
    SET_GPR_U32(ctx, 31, 0x2B3FACu);
    ctx->pc = 0x2B3FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3FA4u;
    // 0x2b3fa8: 0x2650fff4  addiu       $s0, $s2, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B4168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4168u, 0x2B3FA4u, 0x2B3FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3FACu;
label_2b3fac:
    // 0x2b3fac: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2b3facu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2b3fb0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b3fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3fb4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b3fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b3fb8: 0xc0ad05a  jal         func_2B4168
    ctx->pc = 0x2B3FB8u;
    SET_GPR_U32(ctx, 31, 0x2B3FC0u);
    ctx->pc = 0x2B3FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3FB8u;
    // 0x2b3fbc: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B4168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4168u, 0x2B3FB8u, 0x2B3FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3FC0u;
label_2b3fc0:
    // 0x2b3fc0: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2b3fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2b3fc4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2b3fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b3fc8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b3fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b3fcc: 0xc0ad05a  jal         func_2B4168
    ctx->pc = 0x2B3FCCu;
    SET_GPR_U32(ctx, 31, 0x2B3FD4u);
    ctx->pc = 0x2B3FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3FCCu;
    // 0x2b3fd0: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B4168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4168u, 0x2B3FCCu, 0x2B3FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3FD4u;
label_2b3fd4:
    // 0x2b3fd4: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2b3fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2b3fd8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2b3fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b3fdc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b3fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b3fe0: 0xc0ad05a  jal         func_2B4168
    ctx->pc = 0x2B3FE0u;
    SET_GPR_U32(ctx, 31, 0x2B3FE8u);
    ctx->pc = 0x2B3FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3FE0u;
    // 0x2b3fe4: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B4168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4168u, 0x2B3FE0u, 0x2B3FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3FE8u;
label_2b3fe8:
    // 0x2b3fe8: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2b3fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2b3fec: 0x8f840264  lw          $a0, 0x264($gp)
    ctx->pc = 0x2b3fecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 612)));
    // 0x2b3ff0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b3ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b3ff4: 0xc1b8e68  jal         func_6E39A0
    ctx->pc = 0x2B3FF4u;
    SET_GPR_U32(ctx, 31, 0x2B3FFCu);
    ctx->pc = 0x2B3FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3FF4u;
    // 0x2b3ff8: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E39A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E39A0u, 0x2B3FF4u, 0x2B3FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3FFCu;
label_2b3ffc:
    // 0x2b3ffc: 0x8f840264  lw          $a0, 0x264($gp)
    ctx->pc = 0x2b3ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 612)));
    // 0x2b4000: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2b4000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2b4004: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x2b4004u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2b4008: 0xc1b8c5c  jal         func_6E3170
    ctx->pc = 0x2B4008u;
    SET_GPR_U32(ctx, 31, 0x2B4010u);
    ctx->pc = 0x2B400Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4008u;
    // 0x2b400c: 0xae02003c  sw          $v0, 0x3C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3170u, 0x2B4008u, 0x2B4010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4010u;
label_2b4010:
    // 0x2b4010: 0x8f850264  lw          $a1, 0x264($gp)
    ctx->pc = 0x2b4010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 612)));
    // 0x2b4014: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x2b4014u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2b4018: 0x24070030  addiu       $a3, $zero, 0x30
    ctx->pc = 0x2b4018u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2b401c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b401cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4020: 0xc1b72d8  jal         func_6DCB60
    ctx->pc = 0x2B4020u;
    SET_GPR_U32(ctx, 31, 0x2B4028u);
    ctx->pc = 0x2B4024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4020u;
    // 0x2b4024: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCB60u, 0x2B4020u, 0x2B4028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4028u;
label_2b4028:
    // 0x2b4028: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x2b4028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2b402c: 0x26450014  addiu       $a1, $s2, 0x14
    ctx->pc = 0x2b402cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x2b4030: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b4030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b4034: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2b4034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4038: 0xc073b14  jal         func_1CEC50
    ctx->pc = 0x2B4038u;
    SET_GPR_U32(ctx, 31, 0x2B4040u);
    ctx->pc = 0x2B403Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4038u;
    // 0x2b403c: 0xae030020  sw          $v1, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEC50u, 0x2B4038u, 0x2B4040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4040u;
label_2b4040:
    // 0x2b4040: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x2b4040u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2b4044: 0xc073b14  jal         func_1CEC50
    ctx->pc = 0x2B4044u;
    SET_GPR_U32(ctx, 31, 0x2B404Cu);
    ctx->pc = 0x2B4048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4044u;
    // 0x2b4048: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEC50u, 0x2B4044u, 0x2B404Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B404Cu;
label_2b404c:
    // 0x2b404c: 0x8e43fff4  lw          $v1, -0xC($s2)
    ctx->pc = 0x2b404cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967284)));
    // 0x2b4050: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x2b4050u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4054: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2b4054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2b4058: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x2b4058u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x2b405c: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x2b405cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x2b4060: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2b4060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b4064: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x2b4064u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2b4068: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2b4068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2b406c: 0x8fa40088  lw          $a0, 0x88($sp)
    ctx->pc = 0x2b406cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x2b4070: 0x8e0a002c  lw          $t2, 0x2C($s0)
    ctx->pc = 0x2b4070u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2b4074: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2b4074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2b4078: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x2b4078u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x2b407c: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x2b407cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2b4080: 0x1445021  addu        $t2, $t2, $a0
    ctx->pc = 0x2b4080u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x2b4084: 0x8fa8008c  lw          $t0, 0x8C($sp)
    ctx->pc = 0x2b4084u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x2b4088: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2b4088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2b408c: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x2b408cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2b4090: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x2b4090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2b4094: 0x8e090010  lw          $t1, 0x10($s0)
    ctx->pc = 0x2b4094u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2b4098: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x2b4098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x2b409c: 0x8fa70084  lw          $a3, 0x84($sp)
    ctx->pc = 0x2b409cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x2b40a0: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x2b40a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x2b40a4: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x2b40a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2b40a8: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x2b40a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x2b40ac: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x2b40acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2b40b0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2b40b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2b40b4: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x2b40b4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2b40b8: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x2b40b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x2b40bc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2b40bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2b40c0: 0xae040024  sw          $a0, 0x24($s0)
    ctx->pc = 0x2b40c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 4));
    // 0x2b40c4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2b40c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2b40c8: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x2b40c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x2b40cc: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x2b40ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x2b40d0: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x2b40d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
    // 0x2b40d4: 0xae0a002c  sw          $t2, 0x2C($s0)
    ctx->pc = 0x2b40d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 10));
    // 0x2b40d8: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B40D8u;
    {
        const bool branch_taken_0x2b40d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B40DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B40D8u;
        // 0x2b40dc: 0xae060018  sw          $a2, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b40d8) {
            ctx->pc = 0x2B40FCu;
            goto label_2b40fc;
        }
    }
    ctx->pc = 0x2B40E0u;
    // 0x2b40e0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2b40e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2b40e4: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B40E4u;
    {
        const bool branch_taken_0x2b40e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B40E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B40E4u;
        // 0x2b40e8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b40e4) {
            ctx->pc = 0x2B40FCu;
            goto label_2b40fc;
        }
    }
    ctx->pc = 0x2B40ECu;
    // 0x2b40ec: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B40ECu;
    {
        const bool branch_taken_0x2b40ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B40F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B40ECu;
        // 0x2b40f0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b40ec) {
            ctx->pc = 0x2B40FCu;
            goto label_2b40fc;
        }
    }
    ctx->pc = 0x2B40F4u;
    // 0x2b40f4: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B40F4u;
    {
        const bool branch_taken_0x2b40f4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B40F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B40F4u;
        // 0x2b40f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b40f4) {
            ctx->pc = 0x2B4104u;
            goto label_2b4104;
        }
    }
    ctx->pc = 0x2B40FCu;
label_2b40fc:
    // 0x2b40fc: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x2b40fcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b4100: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b4100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b4104:
    // 0x2b4104: 0x15620007  bne         $t3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B4104u;
    {
        const bool branch_taken_0x2b4104 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B4108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4104u;
        // 0x2b4108: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4104) {
            ctx->pc = 0x2B4124u;
            goto label_2b4124;
        }
    }
    ctx->pc = 0x2B410Cu;
    // 0x2b410c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2B410Cu;
    {
        const bool branch_taken_0x2b410c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B410Cu;
        // 0x2b4110: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b410c) {
            ctx->pc = 0x2B4138u;
            goto label_2b4138;
        }
    }
    ctx->pc = 0x2B4114u;
    // 0x2b4114: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2B4114u;
    SET_GPR_U32(ctx, 31, 0x2B411Cu);
    ctx->pc = 0x2B4118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4114u;
    // 0x2b4118: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2B4114u, 0x2B411Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B411Cu;
label_2b411c:
    // 0x2b411c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2B411Cu;
    {
        const bool branch_taken_0x2b411c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B411Cu;
        // 0x2b4120: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b411c) {
            ctx->pc = 0x2B4138u;
            goto label_2b4138;
        }
    }
    ctx->pc = 0x2B4124u;
label_2b4124:
    // 0x2b4124: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B4124u;
    {
        const bool branch_taken_0x2b4124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4124u;
        // 0x2b4128: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4124) {
            ctx->pc = 0x2B4138u;
            goto label_2b4138;
        }
    }
    ctx->pc = 0x2B412Cu;
    // 0x2b412c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2B412Cu;
    SET_GPR_U32(ctx, 31, 0x2B4134u);
    ctx->pc = 0x2B4130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B412Cu;
    // 0x2b4130: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2B412Cu, 0x2B4134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4134u;
label_2b4134:
    // 0x2b4134: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x2b4134u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_2b4138:
    // 0x2b4138: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x2b4138u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2b413c: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x2b413cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2b4140: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x2b4140u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2b4144: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x2b4144u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2b4148: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x2b4148u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2b414c: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x2b414cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2b4150: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x2b4150u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2b4154: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x2b4154u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2b4158: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2b4158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2b415c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B415Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B4160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B415Cu;
        // 0x2b4160: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B415Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4164u;
    // 0x2b4164: 0x0  nop
    ctx->pc = 0x2b4164u;
    // NOP
}
