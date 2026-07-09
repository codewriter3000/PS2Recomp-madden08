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

// Function: FUN_0069f928
// Address: 0x69f928 - 0x69f9e8
void FUN_0069f928_0x69f928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069f928_0x69f928");
#endif

    switch (ctx->pc) {
        case 0x69f928u: goto label_69f928;
        case 0x69f92cu: goto label_69f92c;
        case 0x69f930u: goto label_69f930;
        case 0x69f934u: goto label_69f934;
        case 0x69f938u: goto label_69f938;
        case 0x69f93cu: goto label_69f93c;
        case 0x69f940u: goto label_69f940;
        case 0x69f944u: goto label_69f944;
        case 0x69f948u: goto label_69f948;
        case 0x69f94cu: goto label_69f94c;
        case 0x69f950u: goto label_69f950;
        case 0x69f954u: goto label_69f954;
        case 0x69f958u: goto label_69f958;
        case 0x69f95cu: goto label_69f95c;
        case 0x69f960u: goto label_69f960;
        case 0x69f964u: goto label_69f964;
        case 0x69f968u: goto label_69f968;
        case 0x69f96cu: goto label_69f96c;
        case 0x69f970u: goto label_69f970;
        case 0x69f974u: goto label_69f974;
        case 0x69f978u: goto label_69f978;
        case 0x69f97cu: goto label_69f97c;
        case 0x69f980u: goto label_69f980;
        case 0x69f984u: goto label_69f984;
        case 0x69f988u: goto label_69f988;
        case 0x69f98cu: goto label_69f98c;
        case 0x69f990u: goto label_69f990;
        case 0x69f994u: goto label_69f994;
        case 0x69f998u: goto label_69f998;
        case 0x69f99cu: goto label_69f99c;
        case 0x69f9a0u: goto label_69f9a0;
        case 0x69f9a4u: goto label_69f9a4;
        case 0x69f9a8u: goto label_69f9a8;
        case 0x69f9acu: goto label_69f9ac;
        case 0x69f9b0u: goto label_69f9b0;
        case 0x69f9b4u: goto label_69f9b4;
        case 0x69f9b8u: goto label_69f9b8;
        case 0x69f9bcu: goto label_69f9bc;
        case 0x69f9c0u: goto label_69f9c0;
        case 0x69f9c4u: goto label_69f9c4;
        case 0x69f9c8u: goto label_69f9c8;
        case 0x69f9ccu: goto label_69f9cc;
        case 0x69f9d0u: goto label_69f9d0;
        case 0x69f9d4u: goto label_69f9d4;
        case 0x69f9d8u: goto label_69f9d8;
        case 0x69f9dcu: goto label_69f9dc;
        case 0x69f9e0u: goto label_69f9e0;
        case 0x69f9e4u: goto label_69f9e4;
        default: break;
    }

    ctx->pc = 0x69f928u;

label_69f928:
    // 0x69f928: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x69f928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_69f92c:
    // 0x69f92c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x69f92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_69f930:
    // 0x69f930: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x69f930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_69f934:
    // 0x69f934: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x69f934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_69f938:
    // 0x69f938: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x69f938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_69f93c:
    // 0x69f93c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x69f93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_69f940:
    // 0x69f940: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x69f940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_69f944:
    // 0x69f944: 0xc1f29e0  jal         func_7CA780
label_69f948:
    if (ctx->pc == 0x69F948u) {
        ctx->pc = 0x69F948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F944u;
        // 0x69f948: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F94Cu;
        goto label_69f94c;
    }
    ctx->pc = 0x69F944u;
    SET_GPR_U32(ctx, 31, 0x69F94Cu);
    ctx->pc = 0x69F948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F944u;
    // 0x69f948: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA780u, 0x69F944u, 0x69F94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F94Cu;
label_69f94c:
    // 0x69f94c: 0x111400  sll         $v0, $s1, 16
    ctx->pc = 0x69f94cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
label_69f950:
    // 0x69f950: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x69f950u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_69f954:
    // 0x69f954: 0x29403  sra         $s2, $v0, 16
    ctx->pc = 0x69f954u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 16));
label_69f958:
    // 0x69f958: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x69f958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_69f95c:
    // 0x69f95c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x69f95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_69f960:
    // 0x69f960: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x69f960u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_69f964:
    // 0x69f964: 0x24070015  addiu       $a3, $zero, 0x15
    ctx->pc = 0x69f964u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_69f968:
    // 0x69f968: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x69f968u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_69f96c:
    // 0x69f96c: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x69f96cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_69f970:
    // 0x69f970: 0xc1f2ade  jal         func_7CAB78
label_69f974:
    if (ctx->pc == 0x69F974u) {
        ctx->pc = 0x69F974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F970u;
        // 0x69f974: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F978u;
        goto label_69f978;
    }
    ctx->pc = 0x69F970u;
    SET_GPR_U32(ctx, 31, 0x69F978u);
    ctx->pc = 0x69F974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F970u;
    // 0x69f974: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB78u, 0x69F970u, 0x69F978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F978u;
label_69f978:
    // 0x69f978: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_69f97c:
    if (ctx->pc == 0x69F97Cu) {
        ctx->pc = 0x69F97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F978u;
        // 0x69f97c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F980u;
        goto label_69f980;
    }
    ctx->pc = 0x69F978u;
    {
        const bool branch_taken_0x69f978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F978u;
        // 0x69f97c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f978) {
            ctx->pc = 0x69F9C8u;
            goto label_69f9c8;
        }
    }
    ctx->pc = 0x69F980u;
label_69f980:
    // 0x69f980: 0x24070015  addiu       $a3, $zero, 0x15
    ctx->pc = 0x69f980u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_69f984:
    // 0x69f984: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x69f984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_69f988:
    // 0x69f988: 0xc1f2b28  jal         func_7CACA0
label_69f98c:
    if (ctx->pc == 0x69F98Cu) {
        ctx->pc = 0x69F98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F988u;
        // 0x69f98c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F990u;
        goto label_69f990;
    }
    ctx->pc = 0x69F988u;
    SET_GPR_U32(ctx, 31, 0x69F990u);
    ctx->pc = 0x69F98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F988u;
    // 0x69f98c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CACA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CACA0u, 0x69F988u, 0x69F990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F990u;
label_69f990:
    // 0x69f990: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x69f990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_69f994:
    // 0x69f994: 0xc1f29ec  jal         func_7CA7B0
label_69f998:
    if (ctx->pc == 0x69F998u) {
        ctx->pc = 0x69F998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F994u;
        // 0x69f998: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F99Cu;
        goto label_69f99c;
    }
    ctx->pc = 0x69F994u;
    SET_GPR_U32(ctx, 31, 0x69F99Cu);
    ctx->pc = 0x69F998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F994u;
    // 0x69f998: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA7B0u, 0x69F994u, 0x69F99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F99Cu;
label_69f99c:
    // 0x69f99c: 0xc1f2a02  jal         func_7CA808
label_69f9a0:
    if (ctx->pc == 0x69F9A0u) {
        ctx->pc = 0x69F9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F99Cu;
        // 0x69f9a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F9A4u;
        goto label_69f9a4;
    }
    ctx->pc = 0x69F99Cu;
    SET_GPR_U32(ctx, 31, 0x69F9A4u);
    ctx->pc = 0x69F9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F99Cu;
    // 0x69f9a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA808u, 0x69F99Cu, 0x69F9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F9A4u;
label_69f9a4:
    // 0x69f9a4: 0x8f82b348  lw          $v0, -0x4CB8($gp)
    ctx->pc = 0x69f9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947656)));
label_69f9a8:
    // 0x69f9a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_69f9ac:
    if (ctx->pc == 0x69F9ACu) {
        ctx->pc = 0x69F9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F9A8u;
        // 0x69f9ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F9B0u;
        goto label_69f9b0;
    }
    ctx->pc = 0x69F9A8u;
    {
        const bool branch_taken_0x69f9a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F9A8u;
        // 0x69f9ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f9a8) {
            ctx->pc = 0x69F9B8u;
            goto label_69f9b8;
        }
    }
    ctx->pc = 0x69F9B0u;
label_69f9b0:
    // 0x69f9b0: 0x40f809  jalr        $v0
label_69f9b4:
    if (ctx->pc == 0x69F9B4u) {
        ctx->pc = 0x69F9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F9B0u;
        // 0x69f9b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F9B8u;
        goto label_69f9b8;
    }
    ctx->pc = 0x69F9B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x69F9B8u);
        ctx->pc = 0x69F9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F9B0u;
        // 0x69f9b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69F9B0u, 0x69F9B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x69F9B8u;
label_69f9b8:
    // 0x69f9b8: 0xc1c2518  jal         func_709460
label_69f9bc:
    if (ctx->pc == 0x69F9BCu) {
        ctx->pc = 0x69F9C0u;
        goto label_69f9c0;
    }
    ctx->pc = 0x69F9B8u;
    SET_GPR_U32(ctx, 31, 0x69F9C0u);
    ctx->pc = 0x709460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709460u, 0x69F9B8u, 0x69F9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F9C0u;
label_69f9c0:
    // 0x69f9c0: 0x10000002  b           . + 4 + (0x2 << 2)
label_69f9c4:
    if (ctx->pc == 0x69F9C4u) {
        ctx->pc = 0x69F9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F9C0u;
        // 0x69f9c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F9C8u;
        goto label_69f9c8;
    }
    ctx->pc = 0x69F9C0u;
    {
        const bool branch_taken_0x69f9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F9C0u;
        // 0x69f9c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f9c0) {
            ctx->pc = 0x69F9CCu;
            goto label_69f9cc;
        }
    }
    ctx->pc = 0x69F9C8u;
label_69f9c8:
    // 0x69f9c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x69f9c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_69f9cc:
    // 0x69f9cc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x69f9ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_69f9d0:
    // 0x69f9d0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x69f9d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_69f9d4:
    // 0x69f9d4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x69f9d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_69f9d8:
    // 0x69f9d8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x69f9d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_69f9dc:
    // 0x69f9dc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x69f9dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_69f9e0:
    // 0x69f9e0: 0x3e00008  jr          $ra
label_69f9e4:
    if (ctx->pc == 0x69F9E4u) {
        ctx->pc = 0x69F9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F9E0u;
        // 0x69f9e4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F9E8u;
        goto label_fallthrough_0x69f9e0;
    }
    ctx->pc = 0x69F9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69F9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F9E0u;
        // 0x69f9e4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69F9E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x69f9e0:
    ctx->pc = 0x69F9E8u;
}
