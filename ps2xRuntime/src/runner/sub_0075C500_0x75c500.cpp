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

// Function: sub_0075C500
// Address: 0x75c500 - 0x75c560
void sub_0075C500_0x75c500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075C500_0x75c500");
#endif

    switch (ctx->pc) {
        case 0x75c514u: goto label_75c514;
        case 0x75c530u: goto label_75c530;
        case 0x75c544u: goto label_75c544;
        case 0x75c54cu: goto label_75c54c;
        default: break;
    }

    ctx->pc = 0x75c500u;

    // 0x75c500: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x75c500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x75c504: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x75c504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x75c508: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75c508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75c50c: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x75C50Cu;
    SET_GPR_U32(ctx, 31, 0x75C514u);
    ctx->pc = 0x75C510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C50Cu;
    // 0x75c510: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x75C50Cu, 0x75C514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C514u;
label_75c514:
    // 0x75c514: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x75c514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x75c518: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x75c518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x75c51c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x75C51Cu;
    {
        const bool branch_taken_0x75c51c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x75C520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C51Cu;
        // 0x75c520: 0x8e060060  lw          $a2, 0x60($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75c51c) {
            ctx->pc = 0x75C538u;
            goto label_75c538;
        }
    }
    ctx->pc = 0x75C524u;
    // 0x75c524: 0x2604002c  addiu       $a0, $s0, 0x2C
    ctx->pc = 0x75c524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x75c528: 0xc20445a  jal         func_811168
    ctx->pc = 0x75C528u;
    SET_GPR_U32(ctx, 31, 0x75C530u);
    ctx->pc = 0x75C52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C528u;
    // 0x75c52c: 0x8e050064  lw          $a1, 0x64($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811168u, 0x75C528u, 0x75C530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C530u;
label_75c530:
    // 0x75c530: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x75C530u;
    {
        const bool branch_taken_0x75c530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x75c530) {
            ctx->pc = 0x75C544u;
            goto label_75c544;
        }
    }
    ctx->pc = 0x75C538u;
label_75c538:
    // 0x75c538: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x75c538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x75c53c: 0xc20440a  jal         func_811028
    ctx->pc = 0x75C53Cu;
    SET_GPR_U32(ctx, 31, 0x75C544u);
    ctx->pc = 0x75C540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C53Cu;
    // 0x75c540: 0x8e050064  lw          $a1, 0x64($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811028u, 0x75C53Cu, 0x75C544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C544u;
label_75c544:
    // 0x75c544: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x75C544u;
    SET_GPR_U32(ctx, 31, 0x75C54Cu);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x75C544u, 0x75C54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C54Cu;
label_75c54c:
    // 0x75c54c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x75c54cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75c550: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75c550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75c554: 0x3e00008  jr          $ra
    ctx->pc = 0x75C554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75C558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C554u;
        // 0x75c558: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75C554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75C55Cu;
    // 0x75c55c: 0x0  nop
    ctx->pc = 0x75c55cu;
    // NOP
}
