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

// Function: sub_005865D8
// Address: 0x5865d8 - 0x586660
void sub_005865D8_0x5865d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005865D8_0x5865d8");
#endif

    switch (ctx->pc) {
        case 0x586614u: goto label_586614;
        case 0x58662cu: goto label_58662c;
        case 0x586638u: goto label_586638;
        default: break;
    }

    ctx->pc = 0x5865d8u;

    // 0x5865d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5865d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5865dc: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x5865dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x5865e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5865e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5865e4: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x5865e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x5865e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5865e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5865ec: 0x2442d618  addiu       $v0, $v0, -0x29E8
    ctx->pc = 0x5865ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956568));
    // 0x5865f0: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x5865f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5865f4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5865f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5865f8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x5865f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5865fc: 0x54650011  bnel        $v1, $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x5865FCu;
    {
        const bool branch_taken_0x5865fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x5865fc) {
            ctx->pc = 0x586600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5865FCu;
            // 0x586600: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x586644u;
            goto label_586644;
        }
    }
    ctx->pc = 0x586604u;
    // 0x586604: 0x8f8494a0  lw          $a0, -0x6B60($gp)
    ctx->pc = 0x586604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939808)));
    // 0x586608: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x586608u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58660c: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x58660Cu;
    SET_GPR_U32(ctx, 31, 0x586614u);
    ctx->pc = 0x586610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58660Cu;
    // 0x586610: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x58660Cu, 0x586614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586614u;
label_586614:
    // 0x586614: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x586614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x586618: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x586618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58661c: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x58661cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x586620: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x586620u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586624: 0xc1617aa  jal         func_585EA8
    ctx->pc = 0x586624u;
    SET_GPR_U32(ctx, 31, 0x58662Cu);
    ctx->pc = 0x586628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586624u;
    // 0x586628: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585EA8u, 0x586624u, 0x58662Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58662Cu;
label_58662c:
    // 0x58662c: 0x8f8494a0  lw          $a0, -0x6B60($gp)
    ctx->pc = 0x58662cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939808)));
    // 0x586630: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x586630u;
    SET_GPR_U32(ctx, 31, 0x586638u);
    ctx->pc = 0x586634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586630u;
    // 0x586634: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x586630u, 0x586638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586638u;
label_586638:
    // 0x586638: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x586638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x58663c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x58663cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x586640: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x586640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_586644:
    // 0x586644: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x586644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x586648: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x586648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x58664c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58664cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x586650: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x586650u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x586654: 0x3e00008  jr          $ra
    ctx->pc = 0x586654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x586658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586654u;
        // 0x586658: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x586654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58665Cu;
    // 0x58665c: 0x0  nop
    ctx->pc = 0x58665cu;
    // NOP
}
