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

// Function: sub_00247BB0
// Address: 0x247bb0 - 0x247c60
void sub_00247BB0_0x247bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247BB0_0x247bb0");
#endif

    switch (ctx->pc) {
        case 0x247be0u: goto label_247be0;
        case 0x247bf8u: goto label_247bf8;
        case 0x247c14u: goto label_247c14;
        default: break;
    }

    ctx->pc = 0x247bb0u;

    // 0x247bb0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x247bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x247bb4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x247bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x247bb8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x247bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x247bbc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x247bbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247bc0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x247bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x247bc4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x247bc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247bc8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x247bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x247bcc: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x247bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x247bd0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x247bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x247bd4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x247bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x247bd8: 0xc1b8a8e  jal         func_6E2A38
    ctx->pc = 0x247BD8u;
    SET_GPR_U32(ctx, 31, 0x247BE0u);
    ctx->pc = 0x247BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247BD8u;
    // 0x247bdc: 0x3c140015  lui         $s4, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)21 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A38u, 0x247BD8u, 0x247BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247BE0u;
label_247be0:
    // 0x247be0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x247be0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247be4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x247be4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x247be8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x247be8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247bec: 0x24424ce0  addiu       $v0, $v0, 0x4CE0
    ctx->pc = 0x247becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19680));
    // 0x247bf0: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x247bf0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x884CE4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884CE4u, _value); } while (0);
    // 0x247bf4: 0x0  nop
    ctx->pc = 0x247bf4u;
    // NOP
label_247bf8:
    // 0x247bf8: 0x1620000e  bnez        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x247BF8u;
    {
        const bool branch_taken_0x247bf8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x247BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247BF8u;
        // 0x247bfc: 0x26b04ce0  addiu       $s0, $s5, 0x4CE0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 19680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247bf8) {
            ctx->pc = 0x247C34u;
            goto label_247c34;
        }
    }
    ctx->pc = 0x247C00u;
    // 0x247c00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x247c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247c04: 0x2685ffb8  addiu       $a1, $s4, -0x48
    ctx->pc = 0x247c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967224));
    // 0x247c08: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x247c08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247c0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x247C0Cu;
    SET_GPR_U32(ctx, 31, 0x247C14u);
    ctx->pc = 0x247C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247C0Cu;
    // 0x247c10: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x247C0Cu, 0x247C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247C14u;
label_247c14:
    // 0x247c14: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x247c14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247c18: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x247C18u;
    {
        const bool branch_taken_0x247c18 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x247C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247C18u;
        // 0x247c1c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247c18) {
            ctx->pc = 0x247C34u;
            goto label_247c34;
        }
    }
    ctx->pc = 0x247C20u;
    // 0x247c20: 0x1453fff5  bne         $v0, $s3, . + 4 + (-0xB << 2)
    ctx->pc = 0x247C20u;
    {
        const bool branch_taken_0x247c20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x247c20) {
            ctx->pc = 0x247BF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_247bf8;
        }
    }
    ctx->pc = 0x247C28u;
    // 0x247c28: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x247c28u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x247c2c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x247c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x247c30: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x247c30u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_247c34:
    // 0x247c34: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x247c34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247c38: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x247c38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x247c3c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x247c3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x247c40: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x247c40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x247c44: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x247c44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x247c48: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x247c48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x247c4c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x247c4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x247c50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x247c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247c54: 0x3e00008  jr          $ra
    ctx->pc = 0x247C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247C54u;
        // 0x247c58: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247C5Cu;
    // 0x247c5c: 0x0  nop
    ctx->pc = 0x247c5cu;
    // NOP
}
