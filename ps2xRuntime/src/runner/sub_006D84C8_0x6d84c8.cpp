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

// Function: sub_006D84C8
// Address: 0x6d84c8 - 0x6d8538
void sub_006D84C8_0x6d84c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D84C8_0x6d84c8");
#endif

    switch (ctx->pc) {
        case 0x6d84f4u: goto label_6d84f4;
        case 0x6d84fcu: goto label_6d84fc;
        case 0x6d851cu: goto label_6d851c;
        default: break;
    }

    ctx->pc = 0x6d84c8u;

    // 0x6d84c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6d84c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6d84cc: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6d84ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6d84d0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6d84d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6d84d4: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x6d84d4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6d84d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6d84d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6d84dc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6d84dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d84e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6d84e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6d84e4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6d84e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d84e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d84e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d84ec: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x6D84ECu;
    SET_GPR_U32(ctx, 31, 0x6D84F4u);
    ctx->pc = 0x6D84F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D84ECu;
    // 0x6d84f0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x6D84ECu, 0x6D84F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D84F4u;
label_6d84f4:
    // 0x6d84f4: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D84F4u;
    SET_GPR_U32(ctx, 31, 0x6D84FCu);
    ctx->pc = 0x6D84F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D84F4u;
    // 0x6d84f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D84F4u, 0x6D84FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D84FCu;
label_6d84fc:
    // 0x6d84fc: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d84fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d8500: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6d8500u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8504: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6d8504u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8508: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x6d8508u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d850c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d850cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8510: 0x24a5afc8  addiu       $a1, $a1, -0x5038
    ctx->pc = 0x6d8510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946760));
    // 0x6d8514: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D8514u;
    SET_GPR_U32(ctx, 31, 0x6D851Cu);
    ctx->pc = 0x6D8518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8514u;
    // 0x6d8518: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D8514u, 0x6D851Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D851Cu;
label_6d851c:
    // 0x6d851c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6d851cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d8520: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6d8520u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d8524: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6d8524u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d8528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d8528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d852c: 0x3e00008  jr          $ra
    ctx->pc = 0x6D852Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D8530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D852Cu;
        // 0x6d8530: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D852Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D8534u;
    // 0x6d8534: 0x0  nop
    ctx->pc = 0x6d8534u;
    // NOP
}
