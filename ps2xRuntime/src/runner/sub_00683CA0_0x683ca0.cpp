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

// Function: sub_00683CA0
// Address: 0x683ca0 - 0x683d48
void sub_00683CA0_0x683ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00683CA0_0x683ca0");
#endif

    switch (ctx->pc) {
        case 0x683d10u: goto label_683d10;
        case 0x683d24u: goto label_683d24;
        case 0x683d38u: goto label_683d38;
        default: break;
    }

    ctx->pc = 0x683ca0u;

    // 0x683ca0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x683ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x683ca4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x683ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x683ca8: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x683CA8u;
    {
        const bool branch_taken_0x683ca8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x683CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683CA8u;
        // 0x683cac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683ca8) {
            ctx->pc = 0x683CF0u;
            goto label_683cf0;
        }
    }
    ctx->pc = 0x683CB0u;
    // 0x683cb0: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x683cb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x683cb4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x683CB4u;
    {
        const bool branch_taken_0x683cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x683CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683CB4u;
        // 0x683cb8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683cb4) {
            ctx->pc = 0x683CCCu;
            goto label_683ccc;
        }
    }
    ctx->pc = 0x683CBCu;
    // 0x683cbc: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x683CBCu;
    {
        const bool branch_taken_0x683cbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x683CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683CBCu;
        // 0x683cc0: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683cbc) {
            ctx->pc = 0x683CDCu;
            goto label_683cdc;
        }
    }
    ctx->pc = 0x683CC4u;
    // 0x683cc4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x683CC4u;
    {
        const bool branch_taken_0x683cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x683CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683CC4u;
        // 0x683cc8: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683cc4) {
            ctx->pc = 0x683D2Cu;
            goto label_683d2c;
        }
    }
    ctx->pc = 0x683CCCu;
label_683ccc:
    // 0x683ccc: 0x50820012  beql        $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x683CCCu;
    {
        const bool branch_taken_0x683ccc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x683ccc) {
            ctx->pc = 0x683CD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x683CCCu;
            // 0x683cd0: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x683D18u;
            goto label_683d18;
        }
    }
    ctx->pc = 0x683CD4u;
    // 0x683cd4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x683CD4u;
    {
        const bool branch_taken_0x683cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x683CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683CD4u;
        // 0x683cd8: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683cd4) {
            ctx->pc = 0x683D2Cu;
            goto label_683d2c;
        }
    }
    ctx->pc = 0x683CDCu;
label_683cdc:
    // 0x683cdc: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x683cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x683ce0: 0x2442b0a8  addiu       $v0, $v0, -0x4F58
    ctx->pc = 0x683ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946984));
    // 0x683ce4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x683ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683ce8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x683CE8u;
    {
        const bool branch_taken_0x683ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x683CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683CE8u;
        // 0x683cec: 0x621821  addu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683ce8) {
            ctx->pc = 0x683D08u;
            goto label_683d08;
        }
    }
    ctx->pc = 0x683CF0u;
label_683cf0:
    // 0x683cf0: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x683cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x683cf4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x683cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x683cf8: 0x2442b0a8  addiu       $v0, $v0, -0x4F58
    ctx->pc = 0x683cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946984));
    // 0x683cfc: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x683cfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x683d00: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x683d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x683d04: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x683d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_683d08:
    // 0x683d08: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x683D08u;
    SET_GPR_U32(ctx, 31, 0x683D10u);
    ctx->pc = 0x683D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683D08u;
    // 0x683d0c: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x683D08u, 0x683D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683D10u;
label_683d10:
    // 0x683d10: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x683D10u;
    {
        const bool branch_taken_0x683d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x683D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683D10u;
        // 0x683d14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683d10) {
            ctx->pc = 0x683D3Cu;
            goto label_683d3c;
        }
    }
    ctx->pc = 0x683D18u;
label_683d18:
    // 0x683d18: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x683d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683d1c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x683D1Cu;
    SET_GPR_U32(ctx, 31, 0x683D24u);
    ctx->pc = 0x683D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683D1Cu;
    // 0x683d20: 0x24a59ef0  addiu       $a1, $a1, -0x6110 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x683D1Cu, 0x683D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683D24u;
label_683d24:
    // 0x683d24: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x683D24u;
    {
        const bool branch_taken_0x683d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x683D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683D24u;
        // 0x683d28: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683d24) {
            ctx->pc = 0x683D3Cu;
            goto label_683d3c;
        }
    }
    ctx->pc = 0x683D2Cu;
label_683d2c:
    // 0x683d2c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x683d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683d30: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x683D30u;
    SET_GPR_U32(ctx, 31, 0x683D38u);
    ctx->pc = 0x683D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683D30u;
    // 0x683d34: 0x24a59f00  addiu       $a1, $a1, -0x6100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x683D30u, 0x683D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683D38u;
label_683d38:
    // 0x683d38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x683d38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_683d3c:
    // 0x683d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x683D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x683D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683D3Cu;
        // 0x683d40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x683D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x683D44u;
    // 0x683d44: 0x0  nop
    ctx->pc = 0x683d44u;
    // NOP
}
