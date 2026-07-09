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

// Function: FUN_004ae498
// Address: 0x4ae498 - 0x4ae534
void FUN_004ae498_0x4ae498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ae498_0x4ae498");
#endif

    switch (ctx->pc) {
        case 0x4ae500u: goto label_4ae500;
        case 0x4ae510u: goto label_4ae510;
        case 0x4ae520u: goto label_4ae520;
        default: break;
    }

    ctx->pc = 0x4ae498u;

    // 0x4ae498: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4ae498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4ae49c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x4ae49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae4a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4ae4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4ae4a4: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x4ae4a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae4a8: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x4ae4a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae4ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ae4acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ae4b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ae4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ae4b4: 0x11220014  beq         $t1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4AE4B4u;
    {
        const bool branch_taken_0x4ae4b4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AE4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE4B4u;
        // 0x4ae4b8: 0x30a8ffff  andi        $t0, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae4b4) {
            ctx->pc = 0x4AE508u;
            goto label_4ae508;
        }
    }
    ctx->pc = 0x4AE4BCu;
    // 0x4ae4bc: 0x11200007  beqz        $t1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4AE4BCu;
    {
        const bool branch_taken_0x4ae4bc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE4BCu;
        // 0x4ae4c0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae4bc) {
            ctx->pc = 0x4AE4DCu;
            goto label_4ae4dc;
        }
    }
    ctx->pc = 0x4AE4C4u;
    // 0x4ae4c4: 0x11220016  beq         $t1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4AE4C4u;
    {
        const bool branch_taken_0x4ae4c4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AE4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE4C4u;
        // 0x4ae4c8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae4c4) {
            ctx->pc = 0x4AE520u;
            goto label_4ae520;
        }
    }
    ctx->pc = 0x4AE4CCu;
    // 0x4ae4cc: 0x1122000e  beq         $t1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4AE4CCu;
    {
        const bool branch_taken_0x4ae4cc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ae4cc) {
            ctx->pc = 0x4AE508u;
            goto label_4ae508;
        }
    }
    ctx->pc = 0x4AE4D4u;
    // 0x4ae4d4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4AE4D4u;
    {
        const bool branch_taken_0x4ae4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE4D4u;
        // 0x4ae4d8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae4d4) {
            ctx->pc = 0x4AE524u;
            goto label_4ae524;
        }
    }
    ctx->pc = 0x4AE4DCu;
label_4ae4dc:
    // 0x4ae4dc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x4ae4dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x4ae4e0: 0x94c6270c  lhu         $a2, 0x270C($a2)
    ctx->pc = 0x4ae4e0u;
    SET_GPR_U32(ctx, 6, (uint16_t)FAST_READ16(0x91270Cu));
    // 0x4ae4e4: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x4ae4e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae4e8: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x4ae4e8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x4ae4ec: 0x8ce72710  lw          $a3, 0x2710($a3)
    ctx->pc = 0x4ae4ecu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912710u));
    // 0x4ae4f0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ae4f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ae4f4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ae4f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ae4f8: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4AE4F8u;
    SET_GPR_U32(ctx, 31, 0x4AE500u);
    ctx->pc = 0x4AE4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE4F8u;
    // 0x4ae4fc: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4AE4F8u, 0x4AE500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE500u;
label_4ae500:
    // 0x4ae500: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4AE500u;
    {
        const bool branch_taken_0x4ae500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE500u;
        // 0x4ae504: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae500) {
            ctx->pc = 0x4AE524u;
            goto label_4ae524;
        }
    }
    ctx->pc = 0x4AE508u;
label_4ae508:
    // 0x4ae508: 0xc12b94e  jal         func_4AE538
    ctx->pc = 0x4AE508u;
    SET_GPR_U32(ctx, 31, 0x4AE510u);
    ctx->pc = 0x4AE50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE508u;
    // 0x4ae50c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE538u, 0x4AE508u, 0x4AE510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE510u;
label_4ae510:
    // 0x4ae510: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AE510u;
    {
        const bool branch_taken_0x4ae510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ae510) {
            ctx->pc = 0x4AE514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AE510u;
            // 0x4ae514: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AE524u;
            goto label_4ae524;
        }
    }
    ctx->pc = 0x4AE518u;
    // 0x4ae518: 0xc16076c  jal         func_581DB0
    ctx->pc = 0x4AE518u;
    SET_GPR_U32(ctx, 31, 0x4AE520u);
    ctx->pc = 0x4AE51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE518u;
    // 0x4ae51c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581DB0u, 0x4AE518u, 0x4AE520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE520u;
label_4ae520:
    // 0x4ae520: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4ae520u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4ae524:
    // 0x4ae524: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ae524u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ae528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ae52c: 0x3e00008  jr          $ra
    ctx->pc = 0x4AE52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AE530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE52Cu;
        // 0x4ae530: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AE52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AE534u;
}
