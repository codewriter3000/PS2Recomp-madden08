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

// Function: FUN_00795d18
// Address: 0x795d18 - 0x796320
void FUN_00795d18_0x795d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00795d18_0x795d18");
#endif

    switch (ctx->pc) {
        case 0x795d5cu: goto label_795d5c;
        case 0x795d80u: goto label_795d80;
        case 0x795db0u: goto label_795db0;
        case 0x795dd8u: goto label_795dd8;
        case 0x795f08u: goto label_795f08;
        case 0x796074u: goto label_796074;
        case 0x796298u: goto label_796298;
        default: break;
    }

    ctx->pc = 0x795d18u;

    // 0x795d18: 0x27bdfc50  addiu       $sp, $sp, -0x3B0
    ctx->pc = 0x795d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966352));
    // 0x795d1c: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x795d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x795d20: 0x7fb60340  sq          $s6, 0x340($sp)
    ctx->pc = 0x795d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 832), GPR_VEC(ctx, 22));
    // 0x795d24: 0x7fb40360  sq          $s4, 0x360($sp)
    ctx->pc = 0x795d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 864), GPR_VEC(ctx, 20));
    // 0x795d28: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x795d28u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795d2c: 0x7fb70330  sq          $s7, 0x330($sp)
    ctx->pc = 0x795d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 816), GPR_VEC(ctx, 23));
    // 0x795d30: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x795d30u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795d34: 0x27a402e0  addiu       $a0, $sp, 0x2E0
    ctx->pc = 0x795d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
    // 0x795d38: 0x7fb003a0  sq          $s0, 0x3A0($sp)
    ctx->pc = 0x795d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 928), GPR_VEC(ctx, 16));
    // 0x795d3c: 0x7fb10390  sq          $s1, 0x390($sp)
    ctx->pc = 0x795d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 912), GPR_VEC(ctx, 17));
    // 0x795d40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x795d40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795d44: 0x7fb20380  sq          $s2, 0x380($sp)
    ctx->pc = 0x795d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 896), GPR_VEC(ctx, 18));
    // 0x795d48: 0x7fb30370  sq          $s3, 0x370($sp)
    ctx->pc = 0x795d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 880), GPR_VEC(ctx, 19));
    // 0x795d4c: 0x7fb50350  sq          $s5, 0x350($sp)
    ctx->pc = 0x795d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 848), GPR_VEC(ctx, 21));
    // 0x795d50: 0xffbf0320  sd          $ra, 0x320($sp)
    ctx->pc = 0x795d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 800), GPR_U64(ctx, 31));
    // 0x795d54: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x795D54u;
    SET_GPR_U32(ctx, 31, 0x795D5Cu);
    ctx->pc = 0x795D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x795D54u;
    // 0x795d58: 0x80b82d  daddu       $s7, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x795D54u, 0x795D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795D5Cu;
label_795d5c:
    // 0x795d5c: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x795d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x795d60: 0x27b200b0  addiu       $s2, $sp, 0xB0
    ctx->pc = 0x795d60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x795d64: 0x27b00220  addiu       $s0, $sp, 0x220
    ctx->pc = 0x795d64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    // 0x795d68: 0x27b10300  addiu       $s1, $sp, 0x300
    ctx->pc = 0x795d68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
    // 0x795d6c: 0xae8200c8  sw          $v0, 0xC8($s4)
    ctx->pc = 0x795d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 200), GPR_U32(ctx, 2));
    // 0x795d70: 0x2418002a  addiu       $t8, $zero, 0x2A
    ctx->pc = 0x795d70u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x795d74: 0xafa20300  sw          $v0, 0x300($sp)
    ctx->pc = 0x795d74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 768), GPR_U32(ctx, 2));
    // 0x795d78: 0x27a30158  addiu       $v1, $sp, 0x158
    ctx->pc = 0x795d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x795d7c: 0x0  nop
    ctx->pc = 0x795d7cu;
    // NOP
label_795d80:
    // 0x795d80: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x795d80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x795d84: 0x2718ffff  addiu       $t8, $t8, -0x1
    ctx->pc = 0x795d84u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 4294967295));
    // 0x795d88: 0x0  nop
    ctx->pc = 0x795d88u;
    // NOP
    // 0x795d8c: 0x0  nop
    ctx->pc = 0x795d8cu;
    // NOP
    // 0x795d90: 0x0  nop
    ctx->pc = 0x795d90u;
    // NOP
    // 0x795d94: 0x701fffa  bgez        $t8, . + 4 + (-0x6 << 2)
    ctx->pc = 0x795D94u;
    {
        const bool branch_taken_0x795d94 = (GPR_S32(ctx, 24) >= 0);
        ctx->pc = 0x795D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795D94u;
        // 0x795d98: 0x2463fffc  addiu       $v1, $v1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795d94) {
            ctx->pc = 0x795D80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_795d80;
        }
    }
    ctx->pc = 0x795D9Cu;
    // 0x795d9c: 0x26840098  addiu       $a0, $s4, 0x98
    ctx->pc = 0x795d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 152));
    // 0x795da0: 0x268300b0  addiu       $v1, $s4, 0xB0
    ctx->pc = 0x795da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 176));
    // 0x795da4: 0x2418002d  addiu       $t8, $zero, 0x2D
    ctx->pc = 0x795da4u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x795da8: 0x260200b4  addiu       $v0, $s0, 0xB4
    ctx->pc = 0x795da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 180));
    // 0x795dac: 0x0  nop
    ctx->pc = 0x795dacu;
    // NOP
label_795db0:
    // 0x795db0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x795db0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x795db4: 0x2718ffff  addiu       $t8, $t8, -0x1
    ctx->pc = 0x795db4u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 4294967295));
    // 0x795db8: 0x0  nop
    ctx->pc = 0x795db8u;
    // NOP
    // 0x795dbc: 0x0  nop
    ctx->pc = 0x795dbcu;
    // NOP
    // 0x795dc0: 0x0  nop
    ctx->pc = 0x795dc0u;
    // NOP
    // 0x795dc4: 0x701fffa  bgez        $t8, . + 4 + (-0x6 << 2)
    ctx->pc = 0x795DC4u;
    {
        const bool branch_taken_0x795dc4 = (GPR_S32(ctx, 24) >= 0);
        ctx->pc = 0x795DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795DC4u;
        // 0x795dc8: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795dc4) {
            ctx->pc = 0x795DB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_795db0;
        }
    }
    ctx->pc = 0x795DCCu;
    // 0x795dcc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x795dccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795dd0: 0x24180005  addiu       $t8, $zero, 0x5
    ctx->pc = 0x795dd0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x795dd4: 0x0  nop
    ctx->pc = 0x795dd4u;
    // NOP
label_795dd8:
    // 0x795dd8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x795dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x795ddc: 0x2718ffff  addiu       $t8, $t8, -0x1
    ctx->pc = 0x795ddcu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 4294967295));
    // 0x795de0: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x795de0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x795de4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x795de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x795de8: 0x0  nop
    ctx->pc = 0x795de8u;
    // NOP
    // 0x795dec: 0x701fffa  bgez        $t8, . + 4 + (-0x6 << 2)
    ctx->pc = 0x795DECu;
    {
        const bool branch_taken_0x795dec = (GPR_S32(ctx, 24) >= 0);
        ctx->pc = 0x795DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795DECu;
        // 0x795df0: 0x24630002  addiu       $v1, $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795dec) {
            ctx->pc = 0x795DD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_795dd8;
        }
    }
    ctx->pc = 0x795DF4u;
    // 0x795df4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x795df4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x795df8: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x795df8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x795dfc: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x795dfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x795e00: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x795e00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x795e04: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x795e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x795e08: 0x2463b9f0  addiu       $v1, $v1, -0x4610
    ctx->pc = 0x795e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949360));
    // 0x795e0c: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x795e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x795e10: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x795e10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x795e14: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x795e14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x795e18: 0x24085622  addiu       $t0, $zero, 0x5622
    ctx->pc = 0x795e18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 22050));
    // 0x795e1c: 0xafa30064  sw          $v1, 0x64($sp)
    ctx->pc = 0x795e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
    // 0x795e20: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x795e20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x795e24: 0xafa50070  sw          $a1, 0x70($sp)
    ctx->pc = 0x795e24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 5));
    // 0x795e28: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x795e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x795e2c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x795e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x795e30: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x795e30u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795e34: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x795e34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x795e38: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x795e38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x795e3c: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x795e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x795e40: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x795e40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x795e44: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x795e44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x795e48: 0xafa60024  sw          $a2, 0x24($sp)
    ctx->pc = 0x795e48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
    // 0x795e4c: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x795e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x795e50: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x795e50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x795e54: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x795e54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x795e58: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x795e58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x795e5c: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x795e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x795e60: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x795e60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x795e64: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x795e64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x795e68: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x795e68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x795e6c: 0xa2800017  sb          $zero, 0x17($s4)
    ctx->pc = 0x795e6cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 23), (uint8_t)GPR_U32(ctx, 0));
    // 0x795e70: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x795e70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x795e74: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x795e74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x795e78: 0xafa00098  sw          $zero, 0x98($sp)
    ctx->pc = 0x795e78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 0));
    // 0x795e7c: 0xafa0009c  sw          $zero, 0x9C($sp)
    ctx->pc = 0x795e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
    // 0x795e80: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x795e80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x795e84: 0xafa000a4  sw          $zero, 0xA4($sp)
    ctx->pc = 0x795e84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 0));
    // 0x795e88: 0xafa000a8  sw          $zero, 0xA8($sp)
    ctx->pc = 0x795e88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 0));
    // 0x795e8c: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x795e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x795e90: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x795e90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x795e94: 0xafa0007c  sw          $zero, 0x7C($sp)
    ctx->pc = 0x795e94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
    // 0x795e98: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x795e98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x795e9c: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x795e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x795ea0: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x795ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x795ea4: 0xafa0008c  sw          $zero, 0x8C($sp)
    ctx->pc = 0x795ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
    // 0x795ea8: 0xafa60168  sw          $a2, 0x168($sp)
    ctx->pc = 0x795ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 6));
    // 0x795eac: 0xafa80170  sw          $t0, 0x170($sp)
    ctx->pc = 0x795eacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 8));
    // 0x795eb0: 0xafa7017c  sw          $a3, 0x17C($sp)
    ctx->pc = 0x795eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 7));
    // 0x795eb4: 0xafa901e0  sw          $t1, 0x1E0($sp)
    ctx->pc = 0x795eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 9));
    // 0x795eb8: 0xafa20190  sw          $v0, 0x190($sp)
    ctx->pc = 0x795eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 2));
    // 0x795ebc: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x795ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x795ec0: 0xafa60094  sw          $a2, 0x94($sp)
    ctx->pc = 0x795ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 6));
    // 0x795ec4: 0xafa00160  sw          $zero, 0x160($sp)
    ctx->pc = 0x795ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
    // 0x795ec8: 0xafa00174  sw          $zero, 0x174($sp)
    ctx->pc = 0x795ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 0));
    // 0x795ecc: 0xafa70178  sw          $a3, 0x178($sp)
    ctx->pc = 0x795eccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 7));
    // 0x795ed0: 0xafa00180  sw          $zero, 0x180($sp)
    ctx->pc = 0x795ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 0));
    // 0x795ed4: 0xafa001d0  sw          $zero, 0x1D0($sp)
    ctx->pc = 0x795ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 0));
    // 0x795ed8: 0xafa00184  sw          $zero, 0x184($sp)
    ctx->pc = 0x795ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 0));
    // 0x795edc: 0xafa001d4  sw          $zero, 0x1D4($sp)
    ctx->pc = 0x795edcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 0));
    // 0x795ee0: 0xafa001b0  sw          $zero, 0x1B0($sp)
    ctx->pc = 0x795ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 0));
    // 0x795ee4: 0xafa001d8  sw          $zero, 0x1D8($sp)
    ctx->pc = 0x795ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 0));
    // 0x795ee8: 0xafa001b4  sw          $zero, 0x1B4($sp)
    ctx->pc = 0x795ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 0));
    // 0x795eec: 0xafa001dc  sw          $zero, 0x1DC($sp)
    ctx->pc = 0x795eecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 476), GPR_U32(ctx, 0));
    // 0x795ef0: 0xafa001e8  sw          $zero, 0x1E8($sp)
    ctx->pc = 0x795ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 0));
    // 0x795ef4: 0xafa001f8  sw          $zero, 0x1F8($sp)
    ctx->pc = 0x795ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 0));
    // 0x795ef8: 0xafa001ec  sw          $zero, 0x1EC($sp)
    ctx->pc = 0x795ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 0));
    // 0x795efc: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x795EFCu;
    {
        const bool branch_taken_0x795efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x795F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795EFCu;
        // 0x795f00: 0xafa001fc  sw          $zero, 0x1FC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795efc) {
            ctx->pc = 0x79606Cu;
            goto label_79606c;
        }
    }
    ctx->pc = 0x795F04u;
    // 0x795f04: 0x0  nop
    ctx->pc = 0x795f04u;
    // NOP
label_795f08:
    // 0x795f08: 0x2862002b  slti        $v0, $v1, 0x2B
    ctx->pc = 0x795f08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)43) ? 1 : 0);
    // 0x795f0c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x795F0Cu;
    {
        const bool branch_taken_0x795f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x795F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795F0Cu;
        // 0x795f10: 0x8fa40308  lw          $a0, 0x308($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 776)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795f0c) {
            ctx->pc = 0x795F78u;
            goto label_795f78;
        }
    }
    ctx->pc = 0x795F14u;
    // 0x795f14: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x795f14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x795f18: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x795f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x795f1c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x795f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x795f20: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x795f20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x795f24: 0x8fa20304  lw          $v0, 0x304($sp)
    ctx->pc = 0x795f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 772)));
    // 0x795f28: 0x8fa4030c  lw          $a0, 0x30C($sp)
    ctx->pc = 0x795f28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 780)));
    // 0x795f2c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x795f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x795f30: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x795f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x795f34: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x795f34u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x795f38: 0x8fa30304  lw          $v1, 0x304($sp)
    ctx->pc = 0x795f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 772)));
    // 0x795f3c: 0x1465004b  bne         $v1, $a1, . + 4 + (0x4B << 2)
    ctx->pc = 0x795F3Cu;
    {
        const bool branch_taken_0x795f3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x795F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795F3Cu;
        // 0x795f40: 0x8fa4030c  lw          $a0, 0x30C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 780)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795f3c) {
            ctx->pc = 0x79606Cu;
            goto label_79606c;
        }
    }
    ctx->pc = 0x795F44u;
    // 0x795f44: 0x82830017  lb          $v1, 0x17($s4)
    ctx->pc = 0x795f44u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 23)));
    // 0x795f48: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x795f48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x795f4c: 0x8fa50310  lw          $a1, 0x310($sp)
    ctx->pc = 0x795f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x795f50: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x795f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x795f54: 0xac640034  sw          $a0, 0x34($v1)
    ctx->pc = 0x795f54u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 4));
    // 0x795f58: 0x82820017  lb          $v0, 0x17($s4)
    ctx->pc = 0x795f58u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 23)));
    // 0x795f5c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x795f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x795f60: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x795f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x795f64: 0xac450044  sw          $a1, 0x44($v0)
    ctx->pc = 0x795f64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 5));
    // 0x795f68: 0x92830017  lbu         $v1, 0x17($s4)
    ctx->pc = 0x795f68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 23)));
    // 0x795f6c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x795f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x795f70: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x795F70u;
    {
        const bool branch_taken_0x795f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x795F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795F70u;
        // 0x795f74: 0xa2830017  sb          $v1, 0x17($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 23), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795f70) {
            ctx->pc = 0x79606Cu;
            goto label_79606c;
        }
    }
    ctx->pc = 0x795F78u;
label_795f78:
    // 0x795f78: 0x2464ff80  addiu       $a0, $v1, -0x80
    ctx->pc = 0x795f78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967168));
    // 0x795f7c: 0x2c82002e  sltiu       $v0, $a0, 0x2E
    ctx->pc = 0x795f7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)46) ? 1 : 0);
    // 0x795f80: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x795F80u;
    {
        const bool branch_taken_0x795f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x795F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795F80u;
        // 0x795f84: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795f80) {
            ctx->pc = 0x796058u;
            goto label_796058;
        }
    }
    ctx->pc = 0x795F88u;
    // 0x795f88: 0x24050098  addiu       $a1, $zero, 0x98
    ctx->pc = 0x795f88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x795f8c: 0x8fa40308  lw          $a0, 0x308($sp)
    ctx->pc = 0x795f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 776)));
    // 0x795f90: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x795f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x795f94: 0xac640160  sw          $a0, 0x160($v1)
    ctx->pc = 0x795f94u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 352), GPR_U32(ctx, 4));
    // 0x795f98: 0x8fa20304  lw          $v0, 0x304($sp)
    ctx->pc = 0x795f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 772)));
    // 0x795f9c: 0x8fa3030c  lw          $v1, 0x30C($sp)
    ctx->pc = 0x795f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 780)));
    // 0x795fa0: 0x2442ff80  addiu       $v0, $v0, -0x80
    ctx->pc = 0x795fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967168));
    // 0x795fa4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x795fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x795fa8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x795fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x795fac: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x795facu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x795fb0: 0x8fa30304  lw          $v1, 0x304($sp)
    ctx->pc = 0x795fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 772)));
    // 0x795fb4: 0x14650006  bne         $v1, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x795FB4u;
    {
        const bool branch_taken_0x795fb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x795FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795FB4u;
        // 0x795fb8: 0x24020099  addiu       $v0, $zero, 0x99 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795fb4) {
            ctx->pc = 0x795FD0u;
            goto label_795fd0;
        }
    }
    ctx->pc = 0x795FBCu;
    // 0x795fbc: 0x8fa2030c  lw          $v0, 0x30C($sp)
    ctx->pc = 0x795fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 780)));
    // 0x795fc0: 0x97a30310  lhu         $v1, 0x310($sp)
    ctx->pc = 0x795fc0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x795fc4: 0xae820098  sw          $v0, 0x98($s4)
    ctx->pc = 0x795fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 152), GPR_U32(ctx, 2));
    // 0x795fc8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x795FC8u;
    {
        const bool branch_taken_0x795fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x795FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795FC8u;
        // 0x795fcc: 0xa68300b0  sh          $v1, 0xB0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 176), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795fc8) {
            ctx->pc = 0x79606Cu;
            goto label_79606c;
        }
    }
    ctx->pc = 0x795FD0u;
label_795fd0:
    // 0x795fd0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x795FD0u;
    {
        const bool branch_taken_0x795fd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x795FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795FD0u;
        // 0x795fd4: 0x2402009a  addiu       $v0, $zero, 0x9A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795fd0) {
            ctx->pc = 0x795FECu;
            goto label_795fec;
        }
    }
    ctx->pc = 0x795FD8u;
    // 0x795fd8: 0x8fa2030c  lw          $v0, 0x30C($sp)
    ctx->pc = 0x795fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 780)));
    // 0x795fdc: 0x97a30310  lhu         $v1, 0x310($sp)
    ctx->pc = 0x795fdcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x795fe0: 0xae82009c  sw          $v0, 0x9C($s4)
    ctx->pc = 0x795fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 156), GPR_U32(ctx, 2));
    // 0x795fe4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x795FE4u;
    {
        const bool branch_taken_0x795fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x795FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795FE4u;
        // 0x795fe8: 0xa68300b2  sh          $v1, 0xB2($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 178), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795fe4) {
            ctx->pc = 0x79606Cu;
            goto label_79606c;
        }
    }
    ctx->pc = 0x795FECu;
label_795fec:
    // 0x795fec: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x795FECu;
    {
        const bool branch_taken_0x795fec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x795FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795FECu;
        // 0x795ff0: 0x2402009b  addiu       $v0, $zero, 0x9B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795fec) {
            ctx->pc = 0x796008u;
            goto label_796008;
        }
    }
    ctx->pc = 0x795FF4u;
    // 0x795ff4: 0x8fa2030c  lw          $v0, 0x30C($sp)
    ctx->pc = 0x795ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 780)));
    // 0x795ff8: 0x97a30310  lhu         $v1, 0x310($sp)
    ctx->pc = 0x795ff8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x795ffc: 0xae8200a0  sw          $v0, 0xA0($s4)
    ctx->pc = 0x795ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 160), GPR_U32(ctx, 2));
    // 0x796000: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x796000u;
    {
        const bool branch_taken_0x796000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x796004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796000u;
        // 0x796004: 0xa68300b4  sh          $v1, 0xB4($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 180), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796000) {
            ctx->pc = 0x79606Cu;
            goto label_79606c;
        }
    }
    ctx->pc = 0x796008u;
label_796008:
    // 0x796008: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x796008u;
    {
        const bool branch_taken_0x796008 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x79600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796008u;
        // 0x79600c: 0x240200a4  addiu       $v0, $zero, 0xA4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796008) {
            ctx->pc = 0x796024u;
            goto label_796024;
        }
    }
    ctx->pc = 0x796010u;
    // 0x796010: 0x8fa2030c  lw          $v0, 0x30C($sp)
    ctx->pc = 0x796010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 780)));
    // 0x796014: 0x97a30310  lhu         $v1, 0x310($sp)
    ctx->pc = 0x796014u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x796018: 0xae8200a4  sw          $v0, 0xA4($s4)
    ctx->pc = 0x796018u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 164), GPR_U32(ctx, 2));
    // 0x79601c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x79601Cu;
    {
        const bool branch_taken_0x79601c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x796020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79601Cu;
        // 0x796020: 0xa68300b6  sh          $v1, 0xB6($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 182), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79601c) {
            ctx->pc = 0x79606Cu;
            goto label_79606c;
        }
    }
    ctx->pc = 0x796024u;
label_796024:
    // 0x796024: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x796024u;
    {
        const bool branch_taken_0x796024 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x796028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796024u;
        // 0x796028: 0x240200a5  addiu       $v0, $zero, 0xA5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 165));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796024) {
            ctx->pc = 0x796040u;
            goto label_796040;
        }
    }
    ctx->pc = 0x79602Cu;
    // 0x79602c: 0x8fa2030c  lw          $v0, 0x30C($sp)
    ctx->pc = 0x79602cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 780)));
    // 0x796030: 0x97a30310  lhu         $v1, 0x310($sp)
    ctx->pc = 0x796030u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x796034: 0xae8200a8  sw          $v0, 0xA8($s4)
    ctx->pc = 0x796034u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 168), GPR_U32(ctx, 2));
    // 0x796038: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x796038u;
    {
        const bool branch_taken_0x796038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79603Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796038u;
        // 0x79603c: 0xa68300b8  sh          $v1, 0xB8($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 184), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796038) {
            ctx->pc = 0x79606Cu;
            goto label_79606c;
        }
    }
    ctx->pc = 0x796040u;
label_796040:
    // 0x796040: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x796040u;
    {
        const bool branch_taken_0x796040 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x796044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796040u;
        // 0x796044: 0x8fa2030c  lw          $v0, 0x30C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 780)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796040) {
            ctx->pc = 0x79606Cu;
            goto label_79606c;
        }
    }
    ctx->pc = 0x796048u;
    // 0x796048: 0x97a30310  lhu         $v1, 0x310($sp)
    ctx->pc = 0x796048u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x79604c: 0xae8200ac  sw          $v0, 0xAC($s4)
    ctx->pc = 0x79604cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 172), GPR_U32(ctx, 2));
    // 0x796050: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x796050u;
    {
        const bool branch_taken_0x796050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x796054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796050u;
        // 0x796054: 0xa68300ba  sh          $v1, 0xBA($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 186), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796050) {
            ctx->pc = 0x79606Cu;
            goto label_79606c;
        }
    }
    ctx->pc = 0x796058u;
label_796058:
    // 0x796058: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x796058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x79605c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x79605Cu;
    {
        const bool branch_taken_0x79605c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x79605c) {
            ctx->pc = 0x79606Cu;
            goto label_79606c;
        }
    }
    ctx->pc = 0x796064u;
    // 0x796064: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x796064u;
    {
        const bool branch_taken_0x796064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x796068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796064u;
        // 0x796068: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796064) {
            ctx->pc = 0x79607Cu;
            goto label_79607c;
        }
    }
    ctx->pc = 0x79606Cu;
label_79606c:
    // 0x79606c: 0xc1e6b82  jal         func_79AE08
    ctx->pc = 0x79606Cu;
    SET_GPR_U32(ctx, 31, 0x796074u);
    ctx->pc = 0x796070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79606Cu;
    // 0x796070: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AE08u, 0x79606Cu, 0x796074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796074u;
label_796074:
    // 0x796074: 0x1440ffa4  bnez        $v0, . + 4 + (-0x5C << 2)
    ctx->pc = 0x796074u;
    {
        const bool branch_taken_0x796074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x796078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796074u;
        // 0x796078: 0x8fa30304  lw          $v1, 0x304($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 772)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796074) {
            ctx->pc = 0x795F08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_795f08;
        }
    }
    ctx->pc = 0x79607Cu;
label_79607c:
    // 0x79607c: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x79607cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x796080: 0xc02d  daddu       $t8, $zero, $zero
    ctx->pc = 0x796080u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796084: 0x8fa300f8  lw          $v1, 0xF8($sp)
    ctx->pc = 0x796084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x796088: 0x93b00004  lbu         $s0, 0x4($sp)
    ctx->pc = 0x796088u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x79608c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x79608cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x796090: 0x93b10008  lbu         $s1, 0x8($sp)
    ctx->pc = 0x796090u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x796094: 0x93a4000c  lbu         $a0, 0xC($sp)
    ctx->pc = 0x796094u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x796098: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x796098u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79609c: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x79609cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x7960a0: 0x93a6001c  lbu         $a2, 0x1C($sp)
    ctx->pc = 0x7960a0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x7960a4: 0x93a70020  lbu         $a3, 0x20($sp)
    ctx->pc = 0x7960a4u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7960a8: 0x93a80024  lbu         $t0, 0x24($sp)
    ctx->pc = 0x7960a8u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7960ac: 0x93a90028  lbu         $t1, 0x28($sp)
    ctx->pc = 0x7960acu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x7960b0: 0x93aa0030  lbu         $t2, 0x30($sp)
    ctx->pc = 0x7960b0u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7960b4: 0x93ab0034  lbu         $t3, 0x34($sp)
    ctx->pc = 0x7960b4u;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x7960b8: 0x93ac0038  lbu         $t4, 0x38($sp)
    ctx->pc = 0x7960b8u;
    SET_GPR_U32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x7960bc: 0x93ad003c  lbu         $t5, 0x3C($sp)
    ctx->pc = 0x7960bcu;
    SET_GPR_U32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x7960c0: 0x97ae0040  lhu         $t6, 0x40($sp)
    ctx->pc = 0x7960c0u;
    SET_GPR_U32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7960c4: 0x97af0044  lhu         $t7, 0x44($sp)
    ctx->pc = 0x7960c4u;
    SET_GPR_U32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x7960c8: 0x93b2004c  lbu         $s2, 0x4C($sp)
    ctx->pc = 0x7960c8u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x7960cc: 0xa2900008  sb          $s0, 0x8($s4)
    ctx->pc = 0x7960ccu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 8), (uint8_t)GPR_U32(ctx, 16));
    // 0x7960d0: 0xa2910009  sb          $s1, 0x9($s4)
    ctx->pc = 0x7960d0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 9), (uint8_t)GPR_U32(ctx, 17));
    // 0x7960d4: 0xa284000a  sb          $a0, 0xA($s4)
    ctx->pc = 0x7960d4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 10), (uint8_t)GPR_U32(ctx, 4));
    // 0x7960d8: 0xa282000b  sb          $v0, 0xB($s4)
    ctx->pc = 0x7960d8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x7960dc: 0xa285000c  sb          $a1, 0xC($s4)
    ctx->pc = 0x7960dcu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 5));
    // 0x7960e0: 0xa286000d  sb          $a2, 0xD($s4)
    ctx->pc = 0x7960e0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 13), (uint8_t)GPR_U32(ctx, 6));
    // 0x7960e4: 0xa287000e  sb          $a3, 0xE($s4)
    ctx->pc = 0x7960e4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 14), (uint8_t)GPR_U32(ctx, 7));
    // 0x7960e8: 0xa288000f  sb          $t0, 0xF($s4)
    ctx->pc = 0x7960e8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 15), (uint8_t)GPR_U32(ctx, 8));
    // 0x7960ec: 0xa2890010  sb          $t1, 0x10($s4)
    ctx->pc = 0x7960ecu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 16), (uint8_t)GPR_U32(ctx, 9));
    // 0x7960f0: 0xa28a0011  sb          $t2, 0x11($s4)
    ctx->pc = 0x7960f0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 17), (uint8_t)GPR_U32(ctx, 10));
    // 0x7960f4: 0xa28b0012  sb          $t3, 0x12($s4)
    ctx->pc = 0x7960f4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 18), (uint8_t)GPR_U32(ctx, 11));
    // 0x7960f8: 0xa28c0014  sb          $t4, 0x14($s4)
    ctx->pc = 0x7960f8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 20), (uint8_t)GPR_U32(ctx, 12));
    // 0x7960fc: 0xa28d0015  sb          $t5, 0x15($s4)
    ctx->pc = 0x7960fcu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 21), (uint8_t)GPR_U32(ctx, 13));
    // 0x796100: 0xa68e0004  sh          $t6, 0x4($s4)
    ctx->pc = 0x796100u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4), (uint16_t)GPR_U32(ctx, 14));
    // 0x796104: 0xa68f0006  sh          $t7, 0x6($s4)
    ctx->pc = 0x796104u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 6), (uint16_t)GPR_U32(ctx, 15));
    // 0x796108: 0xae830020  sw          $v1, 0x20($s4)
    ctx->pc = 0x796108u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 3));
    // 0x79610c: 0xa2920016  sb          $s2, 0x16($s4)
    ctx->pc = 0x79610cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 22), (uint8_t)GPR_U32(ctx, 18));
    // 0x796110: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x796110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x796114: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x796114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x796118: 0x8fa5010c  lw          $a1, 0x10C($sp)
    ctx->pc = 0x796118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x79611c: 0x8fa40114  lw          $a0, 0x114($sp)
    ctx->pc = 0x79611cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x796120: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x796120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x796124: 0x8fa60124  lw          $a2, 0x124($sp)
    ctx->pc = 0x796124u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x796128: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x796128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x79612c: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x79612cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x796130: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x796130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x796134: 0x8fa70130  lw          $a3, 0x130($sp)
    ctx->pc = 0x796134u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x796138: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x796138u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x79613c: 0x8fab0068  lw          $t3, 0x68($sp)
    ctx->pc = 0x79613cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x796140: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x796140u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x796144: 0x8fac0098  lw          $t4, 0x98($sp)
    ctx->pc = 0x796144u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x796148: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x796148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x79614c: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x79614cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x796150: 0x8fa800a4  lw          $t0, 0xA4($sp)
    ctx->pc = 0x796150u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x796154: 0x8fa900a8  lw          $t1, 0xA8($sp)
    ctx->pc = 0x796154u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x796158: 0x93aa0070  lbu         $t2, 0x70($sp)
    ctx->pc = 0x796158u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x79615c: 0x93ad0078  lbu         $t5, 0x78($sp)
    ctx->pc = 0x79615cu;
    SET_GPR_U32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x796160: 0x93ae007c  lbu         $t6, 0x7C($sp)
    ctx->pc = 0x796160u;
    SET_GPR_U32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x796164: 0x93af0084  lbu         $t7, 0x84($sp)
    ctx->pc = 0x796164u;
    SET_GPR_U32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x796168: 0x97b00088  lhu         $s0, 0x88($sp)
    ctx->pc = 0x796168u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x79616c: 0xae850024  sw          $a1, 0x24($s4)
    ctx->pc = 0x79616cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 36), GPR_U32(ctx, 5));
    // 0x796170: 0xae840028  sw          $a0, 0x28($s4)
    ctx->pc = 0x796170u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 40), GPR_U32(ctx, 4));
    // 0x796174: 0xae8b0080  sw          $t3, 0x80($s4)
    ctx->pc = 0x796174u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 128), GPR_U32(ctx, 11));
    // 0x796178: 0xae8c0084  sw          $t4, 0x84($s4)
    ctx->pc = 0x796178u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 132), GPR_U32(ctx, 12));
    // 0x79617c: 0xae820088  sw          $v0, 0x88($s4)
    ctx->pc = 0x79617cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 136), GPR_U32(ctx, 2));
    // 0x796180: 0xae83008c  sw          $v1, 0x8C($s4)
    ctx->pc = 0x796180u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 140), GPR_U32(ctx, 3));
    // 0x796184: 0xae880090  sw          $t0, 0x90($s4)
    ctx->pc = 0x796184u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 144), GPR_U32(ctx, 8));
    // 0x796188: 0xae890094  sw          $t1, 0x94($s4)
    ctx->pc = 0x796188u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 148), GPR_U32(ctx, 9));
    // 0x79618c: 0xa28a001a  sb          $t2, 0x1A($s4)
    ctx->pc = 0x79618cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 26), (uint8_t)GPR_U32(ctx, 10));
    // 0x796190: 0xae86002c  sw          $a2, 0x2C($s4)
    ctx->pc = 0x796190u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 44), GPR_U32(ctx, 6));
    // 0x796194: 0xa28d001b  sb          $t5, 0x1B($s4)
    ctx->pc = 0x796194u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 27), (uint8_t)GPR_U32(ctx, 13));
    // 0x796198: 0xa28e001c  sb          $t6, 0x1C($s4)
    ctx->pc = 0x796198u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 28), (uint8_t)GPR_U32(ctx, 14));
    // 0x79619c: 0xae870030  sw          $a3, 0x30($s4)
    ctx->pc = 0x79619cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 48), GPR_U32(ctx, 7));
    // 0x7961a0: 0xa28f001d  sb          $t7, 0x1D($s4)
    ctx->pc = 0x7961a0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 29), (uint8_t)GPR_U32(ctx, 15));
    // 0x7961a4: 0xa6900054  sh          $s0, 0x54($s4)
    ctx->pc = 0x7961a4u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 84), (uint16_t)GPR_U32(ctx, 16));
    // 0x7961a8: 0x93a20094  lbu         $v0, 0x94($sp)
    ctx->pc = 0x7961a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x7961ac: 0x93a30160  lbu         $v1, 0x160($sp)
    ctx->pc = 0x7961acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x7961b0: 0x93a401e0  lbu         $a0, 0x1E0($sp)
    ctx->pc = 0x7961b0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x7961b4: 0x97a50170  lhu         $a1, 0x170($sp)
    ctx->pc = 0x7961b4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x7961b8: 0x8fa60174  lw          $a2, 0x174($sp)
    ctx->pc = 0x7961b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x7961bc: 0x8fa70178  lw          $a3, 0x178($sp)
    ctx->pc = 0x7961bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x7961c0: 0x8fa8017c  lw          $t0, 0x17C($sp)
    ctx->pc = 0x7961c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x7961c4: 0x93af008c  lbu         $t7, 0x8C($sp)
    ctx->pc = 0x7961c4u;
    SET_GPR_U32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x7961c8: 0x97b00090  lhu         $s0, 0x90($sp)
    ctx->pc = 0x7961c8u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7961cc: 0x97a90190  lhu         $t1, 0x190($sp)
    ctx->pc = 0x7961ccu;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x7961d0: 0x8faa0248  lw          $t2, 0x248($sp)
    ctx->pc = 0x7961d0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x7961d4: 0x8fab0180  lw          $t3, 0x180($sp)
    ctx->pc = 0x7961d4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x7961d8: 0x93b20168  lbu         $s2, 0x168($sp)
    ctx->pc = 0x7961d8u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x7961dc: 0x8fac01d0  lw          $t4, 0x1D0($sp)
    ctx->pc = 0x7961dcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x7961e0: 0x8fae01d4  lw          $t6, 0x1D4($sp)
    ctx->pc = 0x7961e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x7961e4: 0x129e00  sll         $s3, $s2, 24
    ctx->pc = 0x7961e4u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 18), 24));
    // 0x7961e8: 0x8fad0184  lw          $t5, 0x184($sp)
    ctx->pc = 0x7961e8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
    // 0x7961ec: 0x8fb101b0  lw          $s1, 0x1B0($sp)
    ctx->pc = 0x7961ecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x7961f0: 0xa282001f  sb          $v0, 0x1F($s4)
    ctx->pc = 0x7961f0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 31), (uint8_t)GPR_U32(ctx, 2));
    // 0x7961f4: 0xa2830002  sb          $v1, 0x2($s4)
    ctx->pc = 0x7961f4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x7961f8: 0xa2840013  sb          $a0, 0x13($s4)
    ctx->pc = 0x7961f8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 19), (uint8_t)GPR_U32(ctx, 4));
    // 0x7961fc: 0xa6850056  sh          $a1, 0x56($s4)
    ctx->pc = 0x7961fcu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 86), (uint16_t)GPR_U32(ctx, 5));
    // 0x796200: 0xae860058  sw          $a2, 0x58($s4)
    ctx->pc = 0x796200u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 88), GPR_U32(ctx, 6));
    // 0x796204: 0xae87005c  sw          $a3, 0x5C($s4)
    ctx->pc = 0x796204u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 92), GPR_U32(ctx, 7));
    // 0x796208: 0xae880060  sw          $t0, 0x60($s4)
    ctx->pc = 0x796208u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 96), GPR_U32(ctx, 8));
    // 0x79620c: 0xa28f001e  sb          $t7, 0x1E($s4)
    ctx->pc = 0x79620cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 30), (uint8_t)GPR_U32(ctx, 15));
    // 0x796210: 0xa6900000  sh          $s0, 0x0($s4)
    ctx->pc = 0x796210u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 16));
    // 0x796214: 0xa6890018  sh          $t1, 0x18($s4)
    ctx->pc = 0x796214u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 24), (uint16_t)GPR_U32(ctx, 9));
    // 0x796218: 0xae8a0064  sw          $t2, 0x64($s4)
    ctx->pc = 0x796218u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 100), GPR_U32(ctx, 10));
    // 0x79621c: 0xae8b0068  sw          $t3, 0x68($s4)
    ctx->pc = 0x79621cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 104), GPR_U32(ctx, 11));
    // 0x796220: 0xafac02e0  sw          $t4, 0x2E0($sp)
    ctx->pc = 0x796220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 736), GPR_U32(ctx, 12));
    // 0x796224: 0xae8d006c  sw          $t5, 0x6C($s4)
    ctx->pc = 0x796224u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 108), GPR_U32(ctx, 13));
    // 0x796228: 0xafae02e4  sw          $t6, 0x2E4($sp)
    ctx->pc = 0x796228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 740), GPR_U32(ctx, 14));
    // 0x79622c: 0xa2920003  sb          $s2, 0x3($s4)
    ctx->pc = 0x79622cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 3), (uint8_t)GPR_U32(ctx, 18));
    // 0x796230: 0xae910070  sw          $s1, 0x70($s4)
    ctx->pc = 0x796230u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 112), GPR_U32(ctx, 17));
    // 0x796234: 0x8fa201d8  lw          $v0, 0x1D8($sp)
    ctx->pc = 0x796234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
    // 0x796238: 0x8fa301b4  lw          $v1, 0x1B4($sp)
    ctx->pc = 0x796238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
    // 0x79623c: 0x8fa401dc  lw          $a0, 0x1DC($sp)
    ctx->pc = 0x79623cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x796240: 0x8fa601f8  lw          $a2, 0x1F8($sp)
    ctx->pc = 0x796240u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x796244: 0x8fa801fc  lw          $t0, 0x1FC($sp)
    ctx->pc = 0x796244u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x796248: 0x8fa501e8  lw          $a1, 0x1E8($sp)
    ctx->pc = 0x796248u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x79624c: 0x8fa701ec  lw          $a3, 0x1EC($sp)
    ctx->pc = 0x79624cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x796250: 0xafa202e8  sw          $v0, 0x2E8($sp)
    ctx->pc = 0x796250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 744), GPR_U32(ctx, 2));
    // 0x796254: 0xae830074  sw          $v1, 0x74($s4)
    ctx->pc = 0x796254u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 116), GPR_U32(ctx, 3));
    // 0x796258: 0xafa402ec  sw          $a0, 0x2EC($sp)
    ctx->pc = 0x796258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 748), GPR_U32(ctx, 4));
    // 0x79625c: 0xae850078  sw          $a1, 0x78($s4)
    ctx->pc = 0x79625cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 120), GPR_U32(ctx, 5));
    // 0x796260: 0xafa602f0  sw          $a2, 0x2F0($sp)
    ctx->pc = 0x796260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 752), GPR_U32(ctx, 6));
    // 0x796264: 0xae87007c  sw          $a3, 0x7C($s4)
    ctx->pc = 0x796264u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 124), GPR_U32(ctx, 7));
    // 0x796268: 0x1a60001f  blez        $s3, . + 4 + (0x1F << 2)
    ctx->pc = 0x796268u;
    {
        const bool branch_taken_0x796268 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x79626Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796268u;
        // 0x79626c: 0xafa802f4  sw          $t0, 0x2F4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 756), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796268) {
            ctx->pc = 0x7962E8u;
            goto label_7962e8;
        }
    }
    ctx->pc = 0x796270u;
    // 0x796270: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x796270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x796274: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x796274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x796278: 0x8c475510  lw          $a3, 0x5510($v0)
    ctx->pc = 0x796278u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x945510u));
    // 0x79627c: 0x246b03d8  addiu       $t3, $v1, 0x3D8
    ctx->pc = 0x79627cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), 984));
    // 0x796280: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x796280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796284: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x796284u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x796288: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x796288u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x79628c: 0x2408000c  addiu       $t0, $zero, 0xC
    ctx->pc = 0x79628cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x796290: 0x268600bc  addiu       $a2, $s4, 0xBC
    ctx->pc = 0x796290u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 188));
    // 0x796294: 0x0  nop
    ctx->pc = 0x796294u;
    // NOP
label_796298:
    // 0x796298: 0x14ea0004  bne         $a3, $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x796298u;
    {
        const bool branch_taken_0x796298 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 10));
        ctx->pc = 0x79629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796298u;
        // 0x79629c: 0x82820003  lb          $v0, 0x3($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796298) {
            ctx->pc = 0x7962ACu;
            goto label_7962ac;
        }
    }
    ctx->pc = 0x7962A0u;
    // 0x7962a0: 0x50490001  beql        $v0, $t1, . + 4 + (0x1 << 2)
    ctx->pc = 0x7962A0u;
    {
        const bool branch_taken_0x7962a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
        if (branch_taken_0x7962a0) {
            ctx->pc = 0x7962A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7962A0u;
            // 0x7962a4: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7962A8u;
            goto label_7962a8;
        }
    }
    ctx->pc = 0x7962A8u;
label_7962a8:
    // 0x7962a8: 0x82820003  lb          $v0, 0x3($s4)
    ctx->pc = 0x7962a8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
label_7962ac:
    // 0x7962ac: 0x181840  sll         $v1, $t8, 1
    ctx->pc = 0x7962acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 24), 1));
    // 0x7962b0: 0x94a40000  lhu         $a0, 0x0($a1)
    ctx->pc = 0x7962b0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7962b4: 0x27180001  addiu       $t8, $t8, 0x1
    ctx->pc = 0x7962b4u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 1));
    // 0x7962b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7962b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7962bc: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x7962bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x7962c0: 0x481018  mult        $v0, $v0, $t0
    ctx->pc = 0x7962c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7962c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7962c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7962c8: 0x6b1821  addu        $v1, $v1, $t3
    ctx->pc = 0x7962c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x7962cc: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x7962ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7962d0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7962d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7962d4: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x7962d4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7962d8: 0x82820003  lb          $v0, 0x3($s4)
    ctx->pc = 0x7962d8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x7962dc: 0x302102a  slt         $v0, $t8, $v0
    ctx->pc = 0x7962dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7962e0: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x7962E0u;
    {
        const bool branch_taken_0x7962e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7962E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7962E0u;
        // 0x7962e4: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7962e0) {
            ctx->pc = 0x796298u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_796298;
        }
    }
    ctx->pc = 0x7962E8u;
label_7962e8:
    // 0x7962e8: 0x8fa30300  lw          $v1, 0x300($sp)
    ctx->pc = 0x7962e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 768)));
    // 0x7962ec: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x7962ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7962f0: 0x7bb003a0  lq          $s0, 0x3A0($sp)
    ctx->pc = 0x7962f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x7962f4: 0xaec30000  sw          $v1, 0x0($s6)
    ctx->pc = 0x7962f4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3));
    // 0x7962f8: 0x7bb10390  lq          $s1, 0x390($sp)
    ctx->pc = 0x7962f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 912)));
    // 0x7962fc: 0x7bb20380  lq          $s2, 0x380($sp)
    ctx->pc = 0x7962fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 896)));
    // 0x796300: 0x7bb30370  lq          $s3, 0x370($sp)
    ctx->pc = 0x796300u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 880)));
    // 0x796304: 0x7bb40360  lq          $s4, 0x360($sp)
    ctx->pc = 0x796304u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 864)));
    // 0x796308: 0x7bb50350  lq          $s5, 0x350($sp)
    ctx->pc = 0x796308u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 848)));
    // 0x79630c: 0x7bb60340  lq          $s6, 0x340($sp)
    ctx->pc = 0x79630cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x796310: 0x7bb70330  lq          $s7, 0x330($sp)
    ctx->pc = 0x796310u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 816)));
    // 0x796314: 0xdfbf0320  ld          $ra, 0x320($sp)
    ctx->pc = 0x796314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 800)));
    // 0x796318: 0x3e00008  jr          $ra
    ctx->pc = 0x796318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79631Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796318u;
        // 0x79631c: 0x27bd03b0  addiu       $sp, $sp, 0x3B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 944));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x796318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x796320u;
}
