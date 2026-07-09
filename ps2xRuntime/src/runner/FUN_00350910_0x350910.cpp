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

// Function: FUN_00350910
// Address: 0x350910 - 0x3509e8
void FUN_00350910_0x350910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00350910_0x350910");
#endif

    switch (ctx->pc) {
        case 0x350910u: goto label_350910;
        case 0x350914u: goto label_350914;
        case 0x350918u: goto label_350918;
        case 0x35091cu: goto label_35091c;
        case 0x350920u: goto label_350920;
        case 0x350924u: goto label_350924;
        case 0x350928u: goto label_350928;
        case 0x35092cu: goto label_35092c;
        case 0x350930u: goto label_350930;
        case 0x350934u: goto label_350934;
        case 0x350938u: goto label_350938;
        case 0x35093cu: goto label_35093c;
        case 0x350940u: goto label_350940;
        case 0x350944u: goto label_350944;
        case 0x350948u: goto label_350948;
        case 0x35094cu: goto label_35094c;
        case 0x350950u: goto label_350950;
        case 0x350954u: goto label_350954;
        case 0x350958u: goto label_350958;
        case 0x35095cu: goto label_35095c;
        case 0x350960u: goto label_350960;
        case 0x350964u: goto label_350964;
        case 0x350968u: goto label_350968;
        case 0x35096cu: goto label_35096c;
        case 0x350970u: goto label_350970;
        case 0x350974u: goto label_350974;
        case 0x350978u: goto label_350978;
        case 0x35097cu: goto label_35097c;
        case 0x350980u: goto label_350980;
        case 0x350984u: goto label_350984;
        case 0x350988u: goto label_350988;
        case 0x35098cu: goto label_35098c;
        case 0x350990u: goto label_350990;
        case 0x350994u: goto label_350994;
        case 0x350998u: goto label_350998;
        case 0x35099cu: goto label_35099c;
        case 0x3509a0u: goto label_3509a0;
        case 0x3509a4u: goto label_3509a4;
        case 0x3509a8u: goto label_3509a8;
        case 0x3509acu: goto label_3509ac;
        case 0x3509b0u: goto label_3509b0;
        case 0x3509b4u: goto label_3509b4;
        case 0x3509b8u: goto label_3509b8;
        case 0x3509bcu: goto label_3509bc;
        case 0x3509c0u: goto label_3509c0;
        case 0x3509c4u: goto label_3509c4;
        case 0x3509c8u: goto label_3509c8;
        case 0x3509ccu: goto label_3509cc;
        case 0x3509d0u: goto label_3509d0;
        case 0x3509d4u: goto label_3509d4;
        case 0x3509d8u: goto label_3509d8;
        case 0x3509dcu: goto label_3509dc;
        case 0x3509e0u: goto label_3509e0;
        case 0x3509e4u: goto label_3509e4;
        default: break;
    }

    ctx->pc = 0x350910u;

label_350910:
    // 0x350910: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x350910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_350914:
    // 0x350914: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x350914u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_350918:
    // 0x350918: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x350918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_35091c:
    // 0x35091c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x35091cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_350920:
    // 0x350920: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x350920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_350924:
    // 0x350924: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x350924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_350928:
    // 0x350928: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x350928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_35092c:
    // 0x35092c: 0xc0d441c  jal         func_351070
label_350930:
    if (ctx->pc == 0x350930u) {
        ctx->pc = 0x350930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35092Cu;
        // 0x350930: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350934u;
        goto label_350934;
    }
    ctx->pc = 0x35092Cu;
    SET_GPR_U32(ctx, 31, 0x350934u);
    ctx->pc = 0x350930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35092Cu;
    // 0x350930: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x351070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351070u, 0x35092Cu, 0x350934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350934u;
label_350934:
    // 0x350934: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x350934u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_350938:
    // 0x350938: 0x12200024  beqz        $s1, . + 4 + (0x24 << 2)
label_35093c:
    if (ctx->pc == 0x35093Cu) {
        ctx->pc = 0x35093Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350938u;
        // 0x35093c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350940u;
        goto label_350940;
    }
    ctx->pc = 0x350938u;
    {
        const bool branch_taken_0x350938 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x35093Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350938u;
        // 0x35093c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350938) {
            ctx->pc = 0x3509CCu;
            goto label_3509cc;
        }
    }
    ctx->pc = 0x350940u;
label_350940:
    // 0x350940: 0xc0dbf82  jal         func_36FE08
label_350944:
    if (ctx->pc == 0x350944u) {
        ctx->pc = 0x350944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350940u;
        // 0x350944: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350948u;
        goto label_350948;
    }
    ctx->pc = 0x350940u;
    SET_GPR_U32(ctx, 31, 0x350948u);
    ctx->pc = 0x350944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350940u;
    // 0x350944: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FE08u, 0x350940u, 0x350948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350948u;
label_350948:
    // 0x350948: 0x26530008  addiu       $s3, $s2, 0x8
    ctx->pc = 0x350948u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_35094c:
    // 0x35094c: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x35094cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_350950:
    // 0x350950: 0xc115d28  jal         func_4574A0
label_350954:
    if (ctx->pc == 0x350954u) {
        ctx->pc = 0x350954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350950u;
        // 0x350954: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350958u;
        goto label_350958;
    }
    ctx->pc = 0x350950u;
    SET_GPR_U32(ctx, 31, 0x350958u);
    ctx->pc = 0x350954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350950u;
    // 0x350954: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x350950u, 0x350958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350958u;
label_350958:
    // 0x350958: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x350958u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35095c:
    // 0x35095c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x35095cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_350960:
    // 0x350960: 0xc0d3e58  jal         func_34F960
label_350964:
    if (ctx->pc == 0x350964u) {
        ctx->pc = 0x350964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350960u;
        // 0x350964: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350968u;
        goto label_350968;
    }
    ctx->pc = 0x350960u;
    SET_GPR_U32(ctx, 31, 0x350968u);
    ctx->pc = 0x350964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350960u;
    // 0x350964: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F960u, 0x350960u, 0x350968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350968u;
label_350968:
    // 0x350968: 0x8e71000c  lw          $s1, 0xC($s3)
    ctx->pc = 0x350968u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_35096c:
    // 0x35096c: 0x52200013  beql        $s1, $zero, . + 4 + (0x13 << 2)
label_350970:
    if (ctx->pc == 0x350970u) {
        ctx->pc = 0x350970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35096Cu;
        // 0x350970: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350974u;
        goto label_350974;
    }
    ctx->pc = 0x35096Cu;
    {
        const bool branch_taken_0x35096c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x35096c) {
            ctx->pc = 0x350970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35096Cu;
            // 0x350970: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3509BCu;
            goto label_3509bc;
        }
    }
    ctx->pc = 0x350974u;
label_350974:
    // 0x350974: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x350974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_350978:
    // 0x350978: 0xc117016  jal         func_45C058
label_35097c:
    if (ctx->pc == 0x35097Cu) {
        ctx->pc = 0x35097Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350978u;
        // 0x35097c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350980u;
        goto label_350980;
    }
    ctx->pc = 0x350978u;
    SET_GPR_U32(ctx, 31, 0x350980u);
    ctx->pc = 0x35097Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350978u;
    // 0x35097c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x350978u, 0x350980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350980u;
label_350980:
    // 0x350980: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x350980u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_350984:
    // 0x350984: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x350984u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_350988:
    // 0x350988: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x350988u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35098c:
    // 0x35098c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x35098cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_350990:
    // 0x350990: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x350990u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_350994:
    // 0x350994: 0x24450008  addiu       $a1, $v0, 0x8
    ctx->pc = 0x350994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_350998:
    // 0x350998: 0x84e40008  lh          $a0, 0x8($a3)
    ctx->pc = 0x350998u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 8)));
label_35099c:
    // 0x35099c: 0x2280a  movz        $a1, $zero, $v0
    ctx->pc = 0x35099cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_3509a0:
    // 0x3509a0: 0x8ce3000c  lw          $v1, 0xC($a3)
    ctx->pc = 0x3509a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_3509a4:
    // 0x3509a4: 0x60f809  jalr        $v1
label_3509a8:
    if (ctx->pc == 0x3509A8u) {
        ctx->pc = 0x3509A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3509A4u;
        // 0x3509a8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3509ACu;
        goto label_3509ac;
    }
    ctx->pc = 0x3509A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3509ACu);
        ctx->pc = 0x3509A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3509A4u;
        // 0x3509a8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3509A4u, 0x3509ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3509ACu;
label_3509ac:
    // 0x3509ac: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x3509acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3509b0:
    // 0x3509b0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
label_3509b4:
    if (ctx->pc == 0x3509B4u) {
        ctx->pc = 0x3509B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3509B0u;
        // 0x3509b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3509B8u;
        goto label_3509b8;
    }
    ctx->pc = 0x3509B0u;
    {
        const bool branch_taken_0x3509b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3509B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3509B0u;
        // 0x3509b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3509b0) {
            ctx->pc = 0x350978u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_350978;
        }
    }
    ctx->pc = 0x3509B8u;
label_3509b8:
    // 0x3509b8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3509b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3509bc:
    // 0x3509bc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3509c0:
    if (ctx->pc == 0x3509C0u) {
        ctx->pc = 0x3509C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3509BCu;
        // 0x3509c0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3509C4u;
        goto label_3509c4;
    }
    ctx->pc = 0x3509BCu;
    {
        const bool branch_taken_0x3509bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3509C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3509BCu;
        // 0x3509c0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3509bc) {
            ctx->pc = 0x3509D0u;
            goto label_3509d0;
        }
    }
    ctx->pc = 0x3509C4u;
label_3509c4:
    // 0x3509c4: 0xc115d3c  jal         func_4574F0
label_3509c8:
    if (ctx->pc == 0x3509C8u) {
        ctx->pc = 0x3509CCu;
        goto label_3509cc;
    }
    ctx->pc = 0x3509C4u;
    SET_GPR_U32(ctx, 31, 0x3509CCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3509C4u, 0x3509CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3509CCu;
label_3509cc:
    // 0x3509cc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3509ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3509d0:
    // 0x3509d0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3509d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3509d4:
    // 0x3509d4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3509d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3509d8:
    // 0x3509d8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3509d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3509dc:
    // 0x3509dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3509dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3509e0:
    // 0x3509e0: 0x3e00008  jr          $ra
label_3509e4:
    if (ctx->pc == 0x3509E4u) {
        ctx->pc = 0x3509E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3509E0u;
        // 0x3509e4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3509E8u;
        goto label_fallthrough_0x3509e0;
    }
    ctx->pc = 0x3509E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3509E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3509E0u;
        // 0x3509e4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3509E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3509e0:
    ctx->pc = 0x3509E8u;
}
