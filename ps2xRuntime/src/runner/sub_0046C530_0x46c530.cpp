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

// Function: sub_0046C530
// Address: 0x46c530 - 0x46c5c0
void sub_0046C530_0x46c530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046C530_0x46c530");
#endif

    switch (ctx->pc) {
        case 0x46c56cu: goto label_46c56c;
        case 0x46c58cu: goto label_46c58c;
        default: break;
    }

    ctx->pc = 0x46c530u;

    // 0x46c530: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x46c530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x46c534: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x46c534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x46c538: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x46c538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x46c53c: 0x828818  mult        $s1, $a0, $v0
    ctx->pc = 0x46c53cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x46c540: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x46c540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x46c544: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x46c544u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x46c548: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x46c548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x46c54c: 0x26103590  addiu       $s0, $s0, 0x3590
    ctx->pc = 0x46c54cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 13712));
    // 0x46c550: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46c550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46c554: 0x26020010  addiu       $v0, $s0, 0x10
    ctx->pc = 0x46c554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x46c558: 0x2229021  addu        $s2, $s1, $v0
    ctx->pc = 0x46c558u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x46c55c: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x46c55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x46c560: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x46c560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x46c564: 0xc1ebc34  jal         func_7AF0D0
    ctx->pc = 0x46C564u;
    SET_GPR_U32(ctx, 31, 0x46C56Cu);
    ctx->pc = 0x46C568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C564u;
    // 0x46c568: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF0D0u, 0x46C564u, 0x46C56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C56Cu;
label_46c56c:
    // 0x46c56c: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x46c56cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x46c570: 0x2308821  addu        $s1, $s1, $s0
    ctx->pc = 0x46c570u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x46c574: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x46c574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x46c578: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x46c578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x46c57c: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x46C57Cu;
    {
        const bool branch_taken_0x46c57c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x46c57c) {
            ctx->pc = 0x46C580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46C57Cu;
            // 0x46c580: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46C5A4u;
            goto label_46c5a4;
        }
    }
    ctx->pc = 0x46C584u;
    // 0x46c584: 0xc1ebc04  jal         func_7AF010
    ctx->pc = 0x46C584u;
    SET_GPR_U32(ctx, 31, 0x46C58Cu);
    ctx->pc = 0x46C588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C584u;
    // 0x46c588: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF010u, 0x46C584u, 0x46C58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C58Cu;
label_46c58c:
    // 0x46c58c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x46c58cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x46c590: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x46c590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x46c594: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x46c594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x46c598: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x46c598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x46c59c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x46c59cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x46c5a0: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x46c5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_46c5a4:
    // 0x46c5a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x46c5a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46c5a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x46c5a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46c5ac: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x46c5acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46c5b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46c5b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46c5b4: 0x3e00008  jr          $ra
    ctx->pc = 0x46C5B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46C5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C5B4u;
        // 0x46c5b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46C5B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46C5BCu;
    // 0x46c5bc: 0x0  nop
    ctx->pc = 0x46c5bcu;
    // NOP
}
