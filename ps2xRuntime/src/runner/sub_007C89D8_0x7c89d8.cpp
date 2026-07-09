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

// Function: sub_007C89D8
// Address: 0x7c89d8 - 0x7c8a90
void sub_007C89D8_0x7c89d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C89D8_0x7c89d8");
#endif

    switch (ctx->pc) {
        case 0x7c8a20u: goto label_7c8a20;
        case 0x7c8a28u: goto label_7c8a28;
        case 0x7c8a34u: goto label_7c8a34;
        case 0x7c8a4cu: goto label_7c8a4c;
        default: break;
    }

    ctx->pc = 0x7c89d8u;

    // 0x7c89d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7c89d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7c89dc: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c89dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7c89e0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7c89e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7c89e4: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7c89e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7c89e8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7c89e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7c89ec: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7c89ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c89f0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7c89f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7c89f4: 0x24448718  addiu       $a0, $v0, -0x78E8
    ctx->pc = 0x7c89f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936344));
    // 0x7c89f8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7c89f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7c89fc: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x7c89fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7c8a00: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7c8a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7c8a04: 0x24738754  addiu       $s3, $v1, -0x78AC
    ctx->pc = 0x7c8a04u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936404));
    // 0x7c8a08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c8a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c8a0c: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x7c8a0cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7c8a10: 0xac528718  sw          $s2, -0x78E8($v0)
    ctx->pc = 0x7c8a10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x958718u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958718u, _value); } while (0);
    // 0x7c8a14: 0xac910008  sw          $s1, 0x8($a0)
    ctx->pc = 0x7c8a14u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x958720u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958720u, _value); } while (0);
    // 0x7c8a18: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x7c8a18u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x958724u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958724u, _value); } while (0);
    // 0x7c8a1c: 0x0  nop
    ctx->pc = 0x7c8a1cu;
    // NOP
label_7c8a20:
    // 0x7c8a20: 0xc1f21d0  jal         func_7C8740
    ctx->pc = 0x7C8A20u;
    SET_GPR_U32(ctx, 31, 0x7C8A28u);
    ctx->pc = 0x7C8A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8A20u;
    // 0x7c8a24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8740u, 0x7C8A20u, 0x7C8A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8A28u;
label_7c8a28:
    // 0x7c8a28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c8a28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8a2c: 0xc1f21dc  jal         func_7C8770
    ctx->pc = 0x7C8A2Cu;
    SET_GPR_U32(ctx, 31, 0x7C8A34u);
    ctx->pc = 0x7C8A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8A2Cu;
    // 0x7c8a30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8770u, 0x7C8A2Cu, 0x7C8A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8A34u;
label_7c8a34:
    // 0x7c8a34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7c8a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8a38: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7c8a38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8a3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7c8a3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8a40: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x7c8a40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8a44: 0xc209d38  jal         func_8274E0
    ctx->pc = 0x7C8A44u;
    SET_GPR_U32(ctx, 31, 0x7C8A4Cu);
    ctx->pc = 0x7C8A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8A44u;
    // 0x7c8a48: 0x26680008  addiu       $t0, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8274E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8274E0u, 0x7C8A44u, 0x7C8A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8A4Cu;
label_7c8a4c:
    // 0x7c8a4c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7c8a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7c8a50: 0x21c03  sra         $v1, $v0, 16
    ctx->pc = 0x7c8a50u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7c8a54: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C8A54u;
    {
        const bool branch_taken_0x7c8a54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8A54u;
        // 0x7c8a58: 0x2622ffff  addiu       $v0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8a54) {
            ctx->pc = 0x7C8A68u;
            goto label_7c8a68;
        }
    }
    ctx->pc = 0x7C8A5Cu;
    // 0x7c8a5c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x7c8a5cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7c8a60: 0x1634ffef  bne         $s1, $s4, . + 4 + (-0x11 << 2)
    ctx->pc = 0x7C8A60u;
    {
        const bool branch_taken_0x7c8a60 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 20));
        if (branch_taken_0x7c8a60) {
            ctx->pc = 0x7C8A20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c8a20;
        }
    }
    ctx->pc = 0x7C8A68u;
label_7c8a68:
    // 0x7c8a68: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7c8a68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c8a6c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7c8a6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8a70: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7c8a70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c8a74: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7c8a74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c8a78: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7c8a78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c8a7c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7c8a7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c8a80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c8a80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c8a84: 0x3e00008  jr          $ra
    ctx->pc = 0x7C8A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C8A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8A84u;
        // 0x7c8a88: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C8A8Cu;
    // 0x7c8a8c: 0x0  nop
    ctx->pc = 0x7c8a8cu;
    // NOP
}
