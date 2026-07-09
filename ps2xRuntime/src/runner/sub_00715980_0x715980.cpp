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

// Function: sub_00715980
// Address: 0x715980 - 0x715a70
void sub_00715980_0x715980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00715980_0x715980");
#endif

    switch (ctx->pc) {
        case 0x71599cu: goto label_71599c;
        case 0x7159b0u: goto label_7159b0;
        case 0x7159c8u: goto label_7159c8;
        case 0x7159e0u: goto label_7159e0;
        case 0x7159ecu: goto label_7159ec;
        case 0x715a04u: goto label_715a04;
        case 0x715a20u: goto label_715a20;
        case 0x715a3cu: goto label_715a3c;
        case 0x715a48u: goto label_715a48;
        default: break;
    }

    ctx->pc = 0x715980u;

    // 0x715980: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x715980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x715984: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x715984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x715988: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x715988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x71598c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x71598cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x715990: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x715990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x715994: 0xc1c5644  jal         func_715910
    ctx->pc = 0x715994u;
    SET_GPR_U32(ctx, 31, 0x71599Cu);
    ctx->pc = 0x715998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715994u;
    // 0x715998: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715910u, 0x715994u, 0x71599Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71599Cu;
label_71599c:
    // 0x71599c: 0x3404c000  ori         $a0, $zero, 0xC000
    ctx->pc = 0x71599cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
    // 0x7159a0: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x7159a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x7159a4: 0x24060096  addiu       $a2, $zero, 0x96
    ctx->pc = 0x7159a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x7159a8: 0xc1f71fa  jal         func_7DC7E8
    ctx->pc = 0x7159A8u;
    SET_GPR_U32(ctx, 31, 0x7159B0u);
    ctx->pc = 0x7159ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7159A8u;
    // 0x7159ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC7E8u, 0x7159A8u, 0x7159B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7159B0u;
label_7159b0:
    // 0x7159b0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x7159b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x7159b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7159b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7159b8: 0x247187e8  addiu       $s1, $v1, -0x7818
    ctx->pc = 0x7159b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936552));
    // 0x7159bc: 0xae30006c  sw          $s0, 0x6C($s1)
    ctx->pc = 0x7159bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x938854u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938854u, _value); } while (0);
    // 0x7159c0: 0xc1c5ef2  jal         func_717BC8
    ctx->pc = 0x7159C0u;
    SET_GPR_U32(ctx, 31, 0x7159C8u);
    ctx->pc = 0x7159C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7159C0u;
    // 0x7159c4: 0xae300120  sw          $s0, 0x120($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 288), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717BC8u, 0x7159C0u, 0x7159C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7159C8u;
label_7159c8:
    // 0x7159c8: 0x50520001  beql        $v0, $s2, . + 4 + (0x1 << 2)
    ctx->pc = 0x7159C8u;
    {
        const bool branch_taken_0x7159c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x7159c8) {
            ctx->pc = 0x7159CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7159C8u;
            // 0x7159cc: 0xae300144  sw          $s0, 0x144($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 324), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7159D0u;
            goto label_7159d0;
        }
    }
    ctx->pc = 0x7159D0u;
label_7159d0:
    // 0x7159d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7159d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7159d4: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x7159d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x7159d8: 0xc1f7392  jal         func_7DCE48
    ctx->pc = 0x7159D8u;
    SET_GPR_U32(ctx, 31, 0x7159E0u);
    ctx->pc = 0x7159DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7159D8u;
    // 0x7159dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCE48u, 0x7159D8u, 0x7159E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7159E0u;
label_7159e0:
    // 0x7159e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7159e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7159e4: 0xc1f73ba  jal         func_7DCEE8
    ctx->pc = 0x7159E4u;
    SET_GPR_U32(ctx, 31, 0x7159ECu);
    ctx->pc = 0x7159E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7159E4u;
    // 0x7159e8: 0x24050055  addiu       $a1, $zero, 0x55 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCEE8u, 0x7159E4u, 0x7159ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7159ECu;
label_7159ec:
    // 0x7159ec: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x7159ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x7159f0: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x7159f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7159f4: 0x34844000  ori         $a0, $a0, 0x4000
    ctx->pc = 0x7159f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
    // 0x7159f8: 0x24060096  addiu       $a2, $zero, 0x96
    ctx->pc = 0x7159f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x7159fc: 0xc1f71fa  jal         func_7DC7E8
    ctx->pc = 0x7159FCu;
    SET_GPR_U32(ctx, 31, 0x715A04u);
    ctx->pc = 0x715A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7159FCu;
    // 0x715a00: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC7E8u, 0x7159FCu, 0x715A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715A04u;
label_715a04:
    // 0x715a04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x715a04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x715a08: 0xae300090  sw          $s0, 0x90($s1)
    ctx->pc = 0x715a08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 144), GPR_U32(ctx, 16));
    // 0x715a0c: 0xae3000b4  sw          $s0, 0xB4($s1)
    ctx->pc = 0x715a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 180), GPR_U32(ctx, 16));
    // 0x715a10: 0xae30018c  sw          $s0, 0x18C($s1)
    ctx->pc = 0x715a10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 396), GPR_U32(ctx, 16));
    // 0x715a14: 0xae3000d8  sw          $s0, 0xD8($s1)
    ctx->pc = 0x715a14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 216), GPR_U32(ctx, 16));
    // 0x715a18: 0xc1c5ef2  jal         func_717BC8
    ctx->pc = 0x715A18u;
    SET_GPR_U32(ctx, 31, 0x715A20u);
    ctx->pc = 0x715A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715A18u;
    // 0x715a1c: 0xae3000fc  sw          $s0, 0xFC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 252), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717BC8u, 0x715A18u, 0x715A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715A20u;
label_715a20:
    // 0x715a20: 0x54520001  bnel        $v0, $s2, . + 4 + (0x1 << 2)
    ctx->pc = 0x715A20u;
    {
        const bool branch_taken_0x715a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x715a20) {
            ctx->pc = 0x715A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x715A20u;
            // 0x715a24: 0xae300144  sw          $s0, 0x144($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 324), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x715A28u;
            goto label_715a28;
        }
    }
    ctx->pc = 0x715A28u;
label_715a28:
    // 0x715a28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x715a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x715a2c: 0x2406007f  addiu       $a2, $zero, 0x7F
    ctx->pc = 0x715a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x715a30: 0xae300168  sw          $s0, 0x168($s1)
    ctx->pc = 0x715a30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 360), GPR_U32(ctx, 16));
    // 0x715a34: 0xc1f7392  jal         func_7DCE48
    ctx->pc = 0x715A34u;
    SET_GPR_U32(ctx, 31, 0x715A3Cu);
    ctx->pc = 0x715A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715A34u;
    // 0x715a38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCE48u, 0x715A34u, 0x715A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715A3Cu;
label_715a3c:
    // 0x715a3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x715a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x715a40: 0xc1f73ba  jal         func_7DCEE8
    ctx->pc = 0x715A40u;
    SET_GPR_U32(ctx, 31, 0x715A48u);
    ctx->pc = 0x715A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715A40u;
    // 0x715a44: 0x24050055  addiu       $a1, $zero, 0x55 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCEE8u, 0x715A40u, 0x715A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715A48u;
label_715a48:
    // 0x715a48: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x715a48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x715a4c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x715a4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x715a50: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x715a50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x715a54: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x715a54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x715a58: 0xae2201b0  sw          $v0, 0x1B0($s1)
    ctx->pc = 0x715a58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 432), GPR_U32(ctx, 2));
    // 0x715a5c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x715a5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x715a60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x715a60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x715a64: 0x3e00008  jr          $ra
    ctx->pc = 0x715A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x715A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715A64u;
        // 0x715a68: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x715A64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x715A6Cu;
    // 0x715a6c: 0x0  nop
    ctx->pc = 0x715a6cu;
    // NOP
}
