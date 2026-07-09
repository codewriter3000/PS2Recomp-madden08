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

// Function: FUN_006fc4d8
// Address: 0x6fc4d8 - 0x6fc5d0
void FUN_006fc4d8_0x6fc4d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fc4d8_0x6fc4d8");
#endif

    switch (ctx->pc) {
        case 0x6fc4f4u: goto label_6fc4f4;
        case 0x6fc568u: goto label_6fc568;
        default: break;
    }

    ctx->pc = 0x6fc4d8u;

    // 0x6fc4d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6fc4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6fc4dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6fc4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6fc4e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6fc4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6fc4e4: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6fc4e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6fc4e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fc4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fc4ec: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6FC4ECu;
    SET_GPR_U32(ctx, 31, 0x6FC4F4u);
    ctx->pc = 0x6FC4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC4ECu;
    // 0x6fc4f0: 0x2611df08  addiu       $s1, $s0, -0x20F8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6FC4ECu, 0x6FC4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC4F4u;
label_6fc4f4:
    // 0x6fc4f4: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x6FC4F4u;
    {
        const bool branch_taken_0x6fc4f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FC4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC4F4u;
        // 0x6fc4f8: 0x9603df08  lhu         $v1, -0x20F8($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294958856)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc4f4) {
            ctx->pc = 0x6FC5B8u;
            goto label_6fc5b8;
        }
    }
    ctx->pc = 0x6FC4FCu;
    // 0x6fc4fc: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x6fc4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6fc500: 0x1064002e  beq         $v1, $a0, . + 4 + (0x2E << 2)
    ctx->pc = 0x6FC500u;
    {
        const bool branch_taken_0x6fc500 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x6FC504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC500u;
        // 0x6fc504: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc500) {
            ctx->pc = 0x6FC5BCu;
            goto label_6fc5bc;
        }
    }
    ctx->pc = 0x6FC508u;
    // 0x6fc508: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x6fc508u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x6fc50c: 0x5044002b  beql        $v0, $a0, . + 4 + (0x2B << 2)
    ctx->pc = 0x6FC50Cu;
    {
        const bool branch_taken_0x6fc50c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x6fc50c) {
            ctx->pc = 0x6FC510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FC50Cu;
            // 0x6fc510: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FC5BCu;
            goto label_6fc5bc;
        }
    }
    ctx->pc = 0x6FC514u;
    // 0x6fc514: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x6FC514u;
    {
        const bool branch_taken_0x6fc514 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6FC518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC514u;
        // 0x6fc518: 0x8f825308  lw          $v0, 0x5308($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc514) {
            ctx->pc = 0x6FC5B8u;
            goto label_6fc5b8;
        }
    }
    ctx->pc = 0x6FC51Cu;
    // 0x6fc51c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x6fc51cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc520: 0x54440007  bnel        $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6FC520u;
    {
        const bool branch_taken_0x6fc520 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x6fc520) {
            ctx->pc = 0x6FC524u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FC520u;
            // 0x6fc524: 0x96220002  lhu         $v0, 0x2($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FC540u;
            goto label_6fc540;
        }
    }
    ctx->pc = 0x6FC528u;
    // 0x6fc528: 0x96230002  lhu         $v1, 0x2($s1)
    ctx->pc = 0x6fc528u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x6fc52c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6fc52cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6fc530: 0x8c422a7c  lw          $v0, 0x2A7C($v0)
    ctx->pc = 0x6fc530u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912A7Cu));
    // 0x6fc534: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x6FC534u;
    {
        const bool branch_taken_0x6fc534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6fc534) {
            ctx->pc = 0x6FC560u;
            goto label_6fc560;
        }
    }
    ctx->pc = 0x6FC53Cu;
    // 0x6fc53c: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x6fc53cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
label_6fc540:
    // 0x6fc540: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fc540u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fc544: 0xac242a78  sw          $a0, 0x2A78($at)
    ctx->pc = 0x6fc544u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x912A78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A78u, _value); } while (0);
    // 0x6fc548: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fc548u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fc54c: 0xac222a7c  sw          $v0, 0x2A7C($at)
    ctx->pc = 0x6fc54cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912A7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A7Cu, _value); } while (0);
    // 0x6fc550: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fc550u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fc554: 0xac202a70  sw          $zero, 0x2A70($at)
    ctx->pc = 0x6fc554u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912A70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A70u, _value); } while (0);
    // 0x6fc558: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fc558u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fc55c: 0xac202a74  sw          $zero, 0x2A74($at)
    ctx->pc = 0x6fc55cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912A74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A74u, _value); } while (0);
label_6fc560:
    // 0x6fc560: 0xc1bf1dc  jal         func_6FC770
    ctx->pc = 0x6FC560u;
    SET_GPR_U32(ctx, 31, 0x6FC568u);
    ctx->pc = 0x6FC770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FC770u, 0x6FC560u, 0x6FC568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC568u;
label_6fc568:
    // 0x6fc568: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fc568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fc56c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6fc56cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6fc570: 0x8c632a70  lw          $v1, 0x2A70($v1)
    ctx->pc = 0x6fc570u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912A70u));
    // 0x6fc574: 0x24428288  addiu       $v0, $v0, -0x7D78
    ctx->pc = 0x6fc574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935176));
    // 0x6fc578: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6fc578u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6fc57c: 0x8c842a74  lw          $a0, 0x2A74($a0)
    ctx->pc = 0x6fc57cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912A74u));
    // 0x6fc580: 0x8c450028  lw          $a1, 0x28($v0)
    ctx->pc = 0x6fc580u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9382B0u));
    // 0x6fc584: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x6fc584u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x938294u));
    // 0x6fc588: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x6fc588u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6fc58c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x6fc58cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x6fc590: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x6fc590u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6fc594: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x6fc594u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x6fc598: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x6FC598u;
    {
        const bool branch_taken_0x6fc598 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6fc598) {
            ctx->pc = 0x6FC59Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FC598u;
            // 0x6fc59c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FC5BCu;
            goto label_6fc5bc;
        }
    }
    ctx->pc = 0x6FC5A0u;
    // 0x6fc5a0: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x6fc5a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6fc5a4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FC5A4u;
    {
        const bool branch_taken_0x6fc5a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FC5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC5A4u;
        // 0x6fc5a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc5a4) {
            ctx->pc = 0x6FC5BCu;
            goto label_6fc5bc;
        }
    }
    ctx->pc = 0x6FC5ACu;
    // 0x6fc5ac: 0x28a30002  slti        $v1, $a1, 0x2
    ctx->pc = 0x6fc5acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6fc5b0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6FC5B0u;
    {
        const bool branch_taken_0x6fc5b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FC5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC5B0u;
        // 0x6fc5b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc5b0) {
            ctx->pc = 0x6FC5BCu;
            goto label_6fc5bc;
        }
    }
    ctx->pc = 0x6FC5B8u;
label_6fc5b8:
    // 0x6fc5b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6fc5b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6fc5bc:
    // 0x6fc5bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6fc5bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fc5c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6fc5c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fc5c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fc5c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fc5c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC5C8u;
        // 0x6fc5cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC5C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC5D0u;
}
