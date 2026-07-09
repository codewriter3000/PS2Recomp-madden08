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

// Function: sub_002A5B50
// Address: 0x2a5b50 - 0x2a5bd0
void sub_002A5B50_0x2a5b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A5B50_0x2a5b50");
#endif

    switch (ctx->pc) {
        case 0x2a5b80u: goto label_2a5b80;
        case 0x2a5b9cu: goto label_2a5b9c;
        default: break;
    }

    ctx->pc = 0x2a5b50u;

    // 0x2a5b50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2a5b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2a5b54: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2a5b54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2a5b58: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2a5b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2a5b5c: 0x24432868  addiu       $v1, $v0, 0x2868
    ctx->pc = 0x2a5b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 10344));
    // 0x2a5b60: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2a5b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2a5b64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a5b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5b68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a5b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a5b6c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2a5b6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5b70: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2a5b70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2a5b74: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x2a5b74u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x94286Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x94286Cu, _value); } while (0);
    // 0x2a5b78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2a5b78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5b7c: 0x0  nop
    ctx->pc = 0x2a5b7cu;
    // NOP
label_2a5b80:
    // 0x2a5b80: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x2A5B80u;
    {
        const bool branch_taken_0x2a5b80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A5B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5B80u;
        // 0x2a5b84: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5b80) {
            ctx->pc = 0x2A5BB0u;
            goto label_2a5bb0;
        }
    }
    ctx->pc = 0x2A5B88u;
    // 0x2a5b88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a5b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5b8c: 0x24a5d7e8  addiu       $a1, $a1, -0x2818
    ctx->pc = 0x2a5b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957032));
    // 0x2a5b90: 0x26262868  addiu       $a2, $s1, 0x2868
    ctx->pc = 0x2a5b90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 10344));
    // 0x2a5b94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A5B94u;
    SET_GPR_U32(ctx, 31, 0x2A5B9Cu);
    ctx->pc = 0x2A5B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5B94u;
    // 0x2a5b98: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A5B94u, 0x2A5B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5B9Cu;
label_2a5b9c:
    // 0x2a5b9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2a5b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5ba0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2a5ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a5ba4: 0x8f82ff68  lw          $v0, -0x98($gp)
    ctx->pc = 0x2a5ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967144)));
    // 0x2a5ba8: 0x5462fff5  bnel        $v1, $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2A5BA8u;
    {
        const bool branch_taken_0x2a5ba8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2a5ba8) {
            ctx->pc = 0x2A5BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5BA8u;
            // 0x2a5bac: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5B80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a5b80;
        }
    }
    ctx->pc = 0x2A5BB0u;
label_2a5bb0:
    // 0x2a5bb0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2a5bb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5bb4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2a5bb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a5bb8: 0x204100a  movz        $v0, $s0, $a0
    ctx->pc = 0x2a5bb8u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x2a5bbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a5bbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a5bc0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2a5bc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a5bc4: 0x3e00008  jr          $ra
    ctx->pc = 0x2A5BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A5BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5BC4u;
        // 0x2a5bc8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A5BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A5BCCu;
    // 0x2a5bcc: 0x0  nop
    ctx->pc = 0x2a5bccu;
    // NOP
}
