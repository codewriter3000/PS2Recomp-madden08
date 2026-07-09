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

// Function: sub_00269CD8
// Address: 0x269cd8 - 0x269d50
void sub_00269CD8_0x269cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00269CD8_0x269cd8");
#endif

    switch (ctx->pc) {
        case 0x269d08u: goto label_269d08;
        case 0x269d24u: goto label_269d24;
        case 0x269d38u: goto label_269d38;
        default: break;
    }

    ctx->pc = 0x269cd8u;

    // 0x269cd8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x269cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x269cdc: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x269cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x269ce0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x269ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x269ce4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x269ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x269ce8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x269ce8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269cec: 0x24a5bcb8  addiu       $a1, $a1, -0x4348
    ctx->pc = 0x269cecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950072));
    // 0x269cf0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x269cf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269cf4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x269cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x269cf8: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x269cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x269cfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x269cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269d00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x269D00u;
    SET_GPR_U32(ctx, 31, 0x269D08u);
    ctx->pc = 0x269D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269D00u;
    // 0x269d04: 0x24070017  addiu       $a3, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x269D00u, 0x269D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269D08u;
label_269d08:
    // 0x269d08: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x269d08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x269d0c: 0xa7b00004  sh          $s0, 0x4($sp)
    ctx->pc = 0x269d0cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x269d10: 0x24a5bd08  addiu       $a1, $a1, -0x42F8
    ctx->pc = 0x269d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950152));
    // 0x269d14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x269d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269d18: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x269d18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269d1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x269D1Cu;
    SET_GPR_U32(ctx, 31, 0x269D24u);
    ctx->pc = 0x269D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269D1Cu;
    // 0x269d20: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x269D1Cu, 0x269D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269D24u;
label_269d24:
    // 0x269d24: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x269d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269d28: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x269D28u;
    {
        const bool branch_taken_0x269d28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x269D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269D28u;
        // 0x269d2c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269d28) {
            ctx->pc = 0x269D3Cu;
            goto label_269d3c;
        }
    }
    ctx->pc = 0x269D30u;
    // 0x269d30: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x269D30u;
    SET_GPR_U32(ctx, 31, 0x269D38u);
    ctx->pc = 0x269D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269D30u;
    // 0x269d34: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x269D30u, 0x269D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269D38u;
label_269d38:
    // 0x269d38: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x269d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_269d3c:
    // 0x269d3c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x269d3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x269d40: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x269d40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269d44: 0x3e00008  jr          $ra
    ctx->pc = 0x269D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269D44u;
        // 0x269d48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269D4Cu;
    // 0x269d4c: 0x0  nop
    ctx->pc = 0x269d4cu;
    // NOP
}
