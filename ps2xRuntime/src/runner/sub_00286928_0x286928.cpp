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

// Function: sub_00286928
// Address: 0x286928 - 0x286988
void sub_00286928_0x286928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00286928_0x286928");
#endif

    switch (ctx->pc) {
        case 0x28693cu: goto label_28693c;
        default: break;
    }

    ctx->pc = 0x286928u;

    // 0x286928: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x286928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28692c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x28692cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x286930: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x286930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x286934: 0xc0a3552  jal         func_28D548
    ctx->pc = 0x286934u;
    SET_GPR_U32(ctx, 31, 0x28693Cu);
    ctx->pc = 0x286938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286934u;
    // 0x286938: 0x3090ffff  andi        $s0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D548u, 0x286934u, 0x28693Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28693Cu;
label_28693c:
    // 0x28693c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x28693cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286940: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x286940u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x286944: 0x24a30020  addiu       $v1, $a1, 0x20
    ctx->pc = 0x286944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x286948: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x286948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x28694c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x28694cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x286950: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x286950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x286954: 0x54440007  bnel        $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x286954u;
    {
        const bool branch_taken_0x286954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x286954) {
            ctx->pc = 0x286958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286954u;
            // 0x286958: 0x94620000  lhu         $v0, 0x0($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286974u;
            goto label_286974;
        }
    }
    ctx->pc = 0x28695Cu;
    // 0x28695c: 0xb01021  addu        $v0, $a1, $s0
    ctx->pc = 0x28695cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x286960: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x286960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x286964: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x286964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x286968: 0x14640002  bne         $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x286968u;
    {
        const bool branch_taken_0x286968 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x28696Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286968u;
        // 0x28696c: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286968) {
            ctx->pc = 0x286974u;
            goto label_286974;
        }
    }
    ctx->pc = 0x286970u;
    // 0x286970: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x286970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_286974:
    // 0x286974: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x286974u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x286978: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x286978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28697c: 0x3e00008  jr          $ra
    ctx->pc = 0x28697Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x286980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28697Cu;
        // 0x286980: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28697Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x286984u;
    // 0x286984: 0x0  nop
    ctx->pc = 0x286984u;
    // NOP
}
