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

// Function: sub_006A1790
// Address: 0x6a1790 - 0x6a1820
void sub_006A1790_0x6a1790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A1790_0x6a1790");
#endif

    switch (ctx->pc) {
        case 0x6a1810u: goto label_6a1810;
        default: break;
    }

    ctx->pc = 0x6a1790u;

    // 0x6a1790: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a1790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a1794: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6a1794u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1798: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a1798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a179c: 0x30c203ff  andi        $v0, $a2, 0x3FF
    ctx->pc = 0x6a179cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1023);
    // 0x6a17a0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6A17A0u;
    {
        const bool branch_taken_0x6a17a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A17A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A17A0u;
        // 0x6a17a4: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a17a0) {
            ctx->pc = 0x6A17D4u;
            goto label_6a17d4;
        }
    }
    ctx->pc = 0x6A17A8u;
    // 0x6a17a8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x6a17a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6a17ac: 0x24c203ff  addiu       $v0, $a2, 0x3FF
    ctx->pc = 0x6a17acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1023));
    // 0x6a17b0: 0x66182a  slt         $v1, $v1, $a2
    ctx->pc = 0x6a17b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x6a17b4: 0xc3100b  movn        $v0, $a2, $v1
    ctx->pc = 0x6a17b4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x6a17b8: 0x21283  sra         $v0, $v0, 10
    ctx->pc = 0x6a17b8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 10));
    // 0x6a17bc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6a17bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6a17c0: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x6a17c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6a17c4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6A17C4u;
    {
        const bool branch_taken_0x6a17c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A17C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A17C4u;
        // 0x6a17c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a17c4) {
            ctx->pc = 0x6A17F4u;
            goto label_6a17f4;
        }
    }
    ctx->pc = 0x6A17CCu;
    // 0x6a17cc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6A17CCu;
    {
        const bool branch_taken_0x6a17cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A17D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A17CCu;
        // 0x6a17d0: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a17cc) {
            ctx->pc = 0x6A17FCu;
            goto label_6a17fc;
        }
    }
    ctx->pc = 0x6A17D4u;
label_6a17d4:
    // 0x6a17d4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x6a17d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6a17d8: 0x24c203ff  addiu       $v0, $a2, 0x3FF
    ctx->pc = 0x6a17d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1023));
    // 0x6a17dc: 0x66182a  slt         $v1, $v1, $a2
    ctx->pc = 0x6a17dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x6a17e0: 0xc3100b  movn        $v0, $a2, $v1
    ctx->pc = 0x6a17e0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x6a17e4: 0x21283  sra         $v0, $v0, 10
    ctx->pc = 0x6a17e4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 10));
    // 0x6a17e8: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x6a17e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6a17ec: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6A17ECu;
    {
        const bool branch_taken_0x6a17ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A17F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A17ECu;
        // 0x6a17f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a17ec) {
            ctx->pc = 0x6A17F8u;
            goto label_6a17f8;
        }
    }
    ctx->pc = 0x6A17F4u;
label_6a17f4:
    // 0x6a17f4: 0x24c4f800  addiu       $a0, $a2, -0x800
    ctx->pc = 0x6a17f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965248));
label_6a17f8:
    // 0x6a17f8: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x6a17f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_6a17fc:
    // 0x6a17fc: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x6a17fcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
    // 0x6a1800: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x6a1800u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1804: 0x25088a98  addiu       $t0, $t0, -0x7568
    ctx->pc = 0x6a1804u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294937240));
    // 0x6a1808: 0xc1d2724  jal         func_749C90
    ctx->pc = 0x6A1808u;
    SET_GPR_U32(ctx, 31, 0x6A1810u);
    ctx->pc = 0x6A180Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1808u;
    // 0x6a180c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749C90u, 0x6A1808u, 0x6A1810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1810u;
label_6a1810:
    // 0x6a1810: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a1810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a1814: 0x3e00008  jr          $ra
    ctx->pc = 0x6A1814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A1818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1814u;
        // 0x6a1818: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A1814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A181Cu;
    // 0x6a181c: 0x0  nop
    ctx->pc = 0x6a181cu;
    // NOP
}
