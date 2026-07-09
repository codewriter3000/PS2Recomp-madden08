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

// Function: sub_00683B30
// Address: 0x683b30 - 0x683ba8
void sub_00683B30_0x683b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00683B30_0x683b30");
#endif

    switch (ctx->pc) {
        case 0x683b54u: goto label_683b54;
        case 0x683b88u: goto label_683b88;
        default: break;
    }

    ctx->pc = 0x683b30u;

    // 0x683b30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x683b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x683b34: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x683b34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x683b38: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x683b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x683b3c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x683b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683b40: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x683b40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x683b44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x683b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x683b48: 0x24a59eb0  addiu       $a1, $a1, -0x6150
    ctx->pc = 0x683b48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942384));
    // 0x683b4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x683B4Cu;
    SET_GPR_U32(ctx, 31, 0x683B54u);
    ctx->pc = 0x683B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683B4Cu;
    // 0x683b50: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x683B4Cu, 0x683B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683B54u;
label_683b54:
    // 0x683b54: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x683b54u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683b58: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x683B58u;
    {
        const bool branch_taken_0x683b58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x683B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683B58u;
        // 0x683b5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683b58) {
            ctx->pc = 0x683B7Cu;
            goto label_683b7c;
        }
    }
    ctx->pc = 0x683B60u;
    // 0x683b60: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x683b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x683b64: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x683B64u;
    {
        const bool branch_taken_0x683b64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x683B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683B64u;
        // 0x683b68: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683b64) {
            ctx->pc = 0x683B7Cu;
            goto label_683b7c;
        }
    }
    ctx->pc = 0x683B6Cu;
    // 0x683b6c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x683B6Cu;
    {
        const bool branch_taken_0x683b6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x683B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683B6Cu;
        // 0x683b70: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683b6c) {
            ctx->pc = 0x683B7Cu;
            goto label_683b7c;
        }
    }
    ctx->pc = 0x683B74u;
    // 0x683b74: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x683B74u;
    {
        const bool branch_taken_0x683b74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x683b74) {
            ctx->pc = 0x683B78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x683B74u;
            // 0x683b78: 0xa780a6ac  sh          $zero, -0x5954($gp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 28), 4294944428), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x683B90u;
            goto label_683b90;
        }
    }
    ctx->pc = 0x683B7Cu;
label_683b7c:
    // 0x683b7c: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x683b7cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x683b80: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x683B80u;
    SET_GPR_U32(ctx, 31, 0x683B88u);
    ctx->pc = 0x683B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683B80u;
    // 0x683b84: 0xa782a6ac  sh          $v0, -0x5954($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294944428), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x683B80u, 0x683B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683B88u;
label_683b88:
    // 0x683b88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x683B88u;
    {
        const bool branch_taken_0x683b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x683B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683B88u;
        // 0x683b8c: 0x9782a6ac  lhu         $v0, -0x5954($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294944428)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683b88) {
            ctx->pc = 0x683B94u;
            goto label_683b94;
        }
    }
    ctx->pc = 0x683B90u;
label_683b90:
    // 0x683b90: 0x9782a6ac  lhu         $v0, -0x5954($gp)
    ctx->pc = 0x683b90u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294944428)));
label_683b94:
    // 0x683b94: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x683b94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x683b98: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x683b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x683b9c: 0x3e00008  jr          $ra
    ctx->pc = 0x683B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x683BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683B9Cu;
        // 0x683ba0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x683B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x683BA4u;
    // 0x683ba4: 0x0  nop
    ctx->pc = 0x683ba4u;
    // NOP
}
