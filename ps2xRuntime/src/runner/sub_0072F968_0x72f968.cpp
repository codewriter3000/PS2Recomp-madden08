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

// Function: sub_0072F968
// Address: 0x72f968 - 0x72fa08
void sub_0072F968_0x72f968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072F968_0x72f968");
#endif

    switch (ctx->pc) {
        case 0x72f984u: goto label_72f984;
        default: break;
    }

    ctx->pc = 0x72f968u;

    // 0x72f968: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x72f968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x72f96c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x72f96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x72f970: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x72f970u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72f974: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x72f974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x72f978: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72f978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72f97c: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x72F97Cu;
    SET_GPR_U32(ctx, 31, 0x72F984u);
    ctx->pc = 0x72F980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F97Cu;
    // 0x72f980: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x72F97Cu, 0x72F984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F984u;
label_72f984:
    // 0x72f984: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x72f984u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x72f988: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x72f988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x72f98c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x72f98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x72f990: 0x8c44002c  lw          $a0, 0x2C($v0)
    ctx->pc = 0x72f990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x72f994: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x72F994u;
    {
        const bool branch_taken_0x72f994 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x72F998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F994u;
        // 0x72f998: 0x28820012  slti        $v0, $a0, 0x12 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)18) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f994) {
            ctx->pc = 0x72F9D8u;
            goto label_72f9d8;
        }
    }
    ctx->pc = 0x72F99Cu;
    // 0x72f99c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72F99Cu;
    {
        const bool branch_taken_0x72f99c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F99Cu;
        // 0x72f9a0: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f99c) {
            ctx->pc = 0x72F9B4u;
            goto label_72f9b4;
        }
    }
    ctx->pc = 0x72F9A4u;
    // 0x72f9a4: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x72F9A4u;
    {
        const bool branch_taken_0x72f9a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x72F9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F9A4u;
        // 0x72f9a8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f9a4) {
            ctx->pc = 0x72F9D0u;
            goto label_72f9d0;
        }
    }
    ctx->pc = 0x72F9ACu;
    // 0x72f9ac: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x72F9ACu;
    {
        const bool branch_taken_0x72f9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F9ACu;
        // 0x72f9b0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f9ac) {
            ctx->pc = 0x72F9F4u;
            goto label_72f9f4;
        }
    }
    ctx->pc = 0x72F9B4u;
label_72f9b4:
    // 0x72f9b4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x72f9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x72f9b8: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x72F9B8u;
    {
        const bool branch_taken_0x72f9b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x72F9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F9B8u;
        // 0x72f9bc: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f9b8) {
            ctx->pc = 0x72F9E0u;
            goto label_72f9e0;
        }
    }
    ctx->pc = 0x72F9C0u;
    // 0x72f9c0: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x72F9C0u;
    {
        const bool branch_taken_0x72f9c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x72F9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F9C0u;
        // 0x72f9c4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f9c0) {
            ctx->pc = 0x72F9E8u;
            goto label_72f9e8;
        }
    }
    ctx->pc = 0x72F9C8u;
    // 0x72f9c8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x72F9C8u;
    {
        const bool branch_taken_0x72f9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F9C8u;
        // 0x72f9cc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f9c8) {
            ctx->pc = 0x72F9F4u;
            goto label_72f9f4;
        }
    }
    ctx->pc = 0x72F9D0u;
label_72f9d0:
    // 0x72f9d0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x72F9D0u;
    {
        const bool branch_taken_0x72f9d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F9D0u;
        // 0x72f9d4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f9d0) {
            ctx->pc = 0x72F9ECu;
            goto label_72f9ec;
        }
    }
    ctx->pc = 0x72F9D8u;
label_72f9d8:
    // 0x72f9d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x72F9D8u;
    {
        const bool branch_taken_0x72f9d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F9D8u;
        // 0x72f9dc: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f9d8) {
            ctx->pc = 0x72F9ECu;
            goto label_72f9ec;
        }
    }
    ctx->pc = 0x72F9E0u;
label_72f9e0:
    // 0x72f9e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72F9E0u;
    {
        const bool branch_taken_0x72f9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F9E0u;
        // 0x72f9e4: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f9e0) {
            ctx->pc = 0x72F9ECu;
            goto label_72f9ec;
        }
    }
    ctx->pc = 0x72F9E8u;
label_72f9e8:
    // 0x72f9e8: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x72f9e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_72f9ec:
    // 0x72f9ec: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x72f9ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72f9f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x72f9f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_72f9f4:
    // 0x72f9f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x72f9f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72f9f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72f9f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72f9fc: 0x3e00008  jr          $ra
    ctx->pc = 0x72F9FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72FA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F9FCu;
        // 0x72fa00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72F9FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72FA04u;
    // 0x72fa04: 0x0  nop
    ctx->pc = 0x72fa04u;
    // NOP
}
