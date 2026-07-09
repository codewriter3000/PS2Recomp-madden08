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

// Function: FUN_001fd790
// Address: 0x1fd790 - 0x1fda18
void FUN_001fd790_0x1fd790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001fd790_0x1fd790");
#endif

    switch (ctx->pc) {
        case 0x1fd7e0u: goto label_1fd7e0;
        case 0x1fd810u: goto label_1fd810;
        case 0x1fd840u: goto label_1fd840;
        case 0x1fd878u: goto label_1fd878;
        case 0x1fd880u: goto label_1fd880;
        case 0x1fd904u: goto label_1fd904;
        case 0x1fd934u: goto label_1fd934;
        case 0x1fd968u: goto label_1fd968;
        case 0x1fd974u: goto label_1fd974;
        default: break;
    }

    ctx->pc = 0x1fd790u;

    // 0x1fd790: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1fd790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1fd794: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1fd794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1fd798: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1fd798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1fd79c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1fd79cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd7a0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x1fd7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x1fd7a4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1fd7a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd7a8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x1fd7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x1fd7ac: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1fd7acu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd7b0: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x1fd7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x1fd7b4: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1fd7b4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd7b8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1fd7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1fd7bc: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1fd7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1fd7c0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1fd7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1fd7c4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1fd7c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1fd7c8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1fd7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1fd7cc: 0x10e00002  beqz        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FD7CCu;
    {
        const bool branch_taken_0x1fd7cc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD7CCu;
        // 0x1fd7d0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd7cc) {
            ctx->pc = 0x1FD7D8u;
            goto label_1fd7d8;
        }
    }
    ctx->pc = 0x1FD7D4u;
    // 0x1fd7d4: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x1fd7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
label_1fd7d8:
    // 0x1fd7d8: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1FD7D8u;
    SET_GPR_U32(ctx, 31, 0x1FD7E0u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1FD7D8u, 0x1FD7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD7E0u;
label_1fd7e0:
    // 0x1fd7e0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1fd7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x1fd7e4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1fd7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1fd7e8: 0x12420007  beq         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FD7E8u;
    {
        const bool branch_taken_0x1fd7e8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FD7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD7E8u;
        // 0x1fd7ec: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd7e8) {
            ctx->pc = 0x1FD808u;
            goto label_1fd808;
        }
    }
    ctx->pc = 0x1FD7F0u;
    // 0x1fd7f0: 0x12430005  beq         $s2, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FD7F0u;
    {
        const bool branch_taken_0x1fd7f0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        ctx->pc = 0x1FD7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD7F0u;
        // 0x1fd7f4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd7f0) {
            ctx->pc = 0x1FD808u;
            goto label_1fd808;
        }
    }
    ctx->pc = 0x1FD7F8u;
    // 0x1fd7f8: 0x1642003c  bne         $s2, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1FD7F8u;
    {
        const bool branch_taken_0x1fd7f8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FD7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD7F8u;
        // 0x1fd7fc: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd7f8) {
            ctx->pc = 0x1FD8ECu;
            goto label_1fd8ec;
        }
    }
    ctx->pc = 0x1FD800u;
    // 0x1fd800: 0x16430009  bne         $s2, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FD800u;
    {
        const bool branch_taken_0x1fd800 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x1FD804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD800u;
        // 0x1fd804: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd800) {
            ctx->pc = 0x1FD828u;
            goto label_1fd828;
        }
    }
    ctx->pc = 0x1FD808u;
label_1fd808:
    // 0x1fd808: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1FD808u;
    SET_GPR_U32(ctx, 31, 0x1FD810u);
    ctx->pc = 0x1FD80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD808u;
    // 0x1fd80c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1FD808u, 0x1FD810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD810u;
label_1fd810:
    // 0x1fd810: 0x2403004c  addiu       $v1, $zero, 0x4C
    ctx->pc = 0x1fd810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x1fd814: 0x8f84d8a8  lw          $a0, -0x2758($gp)
    ctx->pc = 0x1fd814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957224)));
    // 0x1fd818: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1fd818u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1fd81c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1fd81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1fd820: 0x8c570008  lw          $s7, 0x8($v0)
    ctx->pc = 0x1fd820u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1fd824: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1fd824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1fd828:
    // 0x1fd828: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD828u;
    {
        const bool branch_taken_0x1fd828 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FD82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD828u;
        // 0x1fd82c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd828) {
            ctx->pc = 0x1FD838u;
            goto label_1fd838;
        }
    }
    ctx->pc = 0x1FD830u;
    // 0x1fd830: 0x1642000a  bne         $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1FD830u;
    {
        const bool branch_taken_0x1fd830 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FD834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD830u;
        // 0x1fd834: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd830) {
            ctx->pc = 0x1FD85Cu;
            goto label_1fd85c;
        }
    }
    ctx->pc = 0x1FD838u;
label_1fd838:
    // 0x1fd838: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1FD838u;
    SET_GPR_U32(ctx, 31, 0x1FD840u);
    ctx->pc = 0x1FD83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD838u;
    // 0x1fd83c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1FD838u, 0x1FD840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD840u;
label_1fd840:
    // 0x1fd840: 0x2403004c  addiu       $v1, $zero, 0x4C
    ctx->pc = 0x1fd840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x1fd844: 0x8f84d8a8  lw          $a0, -0x2758($gp)
    ctx->pc = 0x1fd844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957224)));
    // 0x1fd848: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1fd848u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1fd84c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1fd84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1fd850: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x1fd850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1fd854: 0x2e3b821  addu        $s7, $s7, $v1
    ctx->pc = 0x1fd854u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x1fd858: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1fd858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1fd85c:
    // 0x1fd85c: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x1FD85Cu;
    {
        const bool branch_taken_0x1fd85c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD85Cu;
        // 0x1fd860: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd85c) {
            ctx->pc = 0x1FD9D8u;
            goto label_1fd9d8;
        }
    }
    ctx->pc = 0x1FD864u;
    // 0x1fd864: 0x24160007  addiu       $s6, $zero, 0x7
    ctx->pc = 0x1fd864u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1fd868: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1fd868u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd86c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1fd86cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd870: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1fd870u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd874: 0x0  nop
    ctx->pc = 0x1fd874u;
    // NOP
label_1fd878:
    // 0x1fd878: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1FD878u;
    SET_GPR_U32(ctx, 31, 0x1FD880u);
    ctx->pc = 0x1FD87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD878u;
    // 0x1fd87c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1FD878u, 0x1FD880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD880u;
label_1fd880:
    // 0x1fd880: 0x12220013  beq         $s1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1FD880u;
    {
        const bool branch_taken_0x1fd880 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FD884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD880u;
        // 0x1fd884: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd880) {
            ctx->pc = 0x1FD8D0u;
            goto label_1fd8d0;
        }
    }
    ctx->pc = 0x1FD888u;
    // 0x1fd888: 0x12560003  beq         $s2, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD888u;
    {
        const bool branch_taken_0x1fd888 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 22));
        ctx->pc = 0x1FD88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD888u;
        // 0x1fd88c: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd888) {
            ctx->pc = 0x1FD898u;
            goto label_1fd898;
        }
    }
    ctx->pc = 0x1FD890u;
    // 0x1fd890: 0x16430004  bne         $s2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FD890u;
    {
        const bool branch_taken_0x1fd890 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x1fd890) {
            ctx->pc = 0x1FD8A4u;
            goto label_1fd8a4;
        }
    }
    ctx->pc = 0x1FD898u;
label_1fd898:
    // 0x1fd898: 0x8f82d8a8  lw          $v0, -0x2758($gp)
    ctx->pc = 0x1fd898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957224)));
    // 0x1fd89c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1fd89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1fd8a0: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x1fd8a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_1fd8a4:
    // 0x1fd8a4: 0x12560003  beq         $s2, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD8A4u;
    {
        const bool branch_taken_0x1fd8a4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 22));
        ctx->pc = 0x1FD8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD8A4u;
        // 0x1fd8a8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd8a4) {
            ctx->pc = 0x1FD8B4u;
            goto label_1fd8b4;
        }
    }
    ctx->pc = 0x1FD8ACu;
    // 0x1fd8ac: 0x16420006  bne         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FD8ACu;
    {
        const bool branch_taken_0x1fd8ac = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FD8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD8ACu;
        // 0x1fd8b0: 0x2f0102b  sltu        $v0, $s7, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd8ac) {
            ctx->pc = 0x1FD8C8u;
            goto label_1fd8c8;
        }
    }
    ctx->pc = 0x1FD8B4u;
label_1fd8b4:
    // 0x1fd8b4: 0x8f82d8a8  lw          $v0, -0x2758($gp)
    ctx->pc = 0x1fd8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957224)));
    // 0x1fd8b8: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1fd8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1fd8bc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x1fd8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1fd8c0: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x1fd8c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1fd8c4: 0x2f0102b  sltu        $v0, $s7, $s0
    ctx->pc = 0x1fd8c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_1fd8c8:
    // 0x1fd8c8: 0x3c2f021  addu        $fp, $fp, $v0
    ctx->pc = 0x1fd8c8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x1fd8cc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1fd8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1fd8d0:
    // 0x1fd8d0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1fd8d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1fd8d4: 0x2694004c  addiu       $s4, $s4, 0x4C
    ctx->pc = 0x1fd8d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 76));
    // 0x1fd8d8: 0x223102b  sltu        $v0, $s1, $v1
    ctx->pc = 0x1fd8d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1fd8dc: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1FD8DCu;
    {
        const bool branch_taken_0x1fd8dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD8DCu;
        // 0x1fd8e0: 0x2673004c  addiu       $s3, $s3, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd8dc) {
            ctx->pc = 0x1FD9D8u;
            goto label_1fd9d8;
        }
    }
    ctx->pc = 0x1FD8E4u;
    // 0x1fd8e4: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1FD8E4u;
    {
        const bool branch_taken_0x1fd8e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD8E4u;
        // 0x1fd8e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd8e4) {
            ctx->pc = 0x1FD878u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fd878;
        }
    }
    ctx->pc = 0x1FD8ECu;
label_1fd8ec:
    // 0x1fd8ec: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD8ECu;
    {
        const bool branch_taken_0x1fd8ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FD8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD8ECu;
        // 0x1fd8f0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd8ec) {
            ctx->pc = 0x1FD8FCu;
            goto label_1fd8fc;
        }
    }
    ctx->pc = 0x1FD8F4u;
    // 0x1fd8f4: 0x16420009  bne         $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FD8F4u;
    {
        const bool branch_taken_0x1fd8f4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FD8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD8F4u;
        // 0x1fd8f8: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd8f4) {
            ctx->pc = 0x1FD91Cu;
            goto label_1fd91c;
        }
    }
    ctx->pc = 0x1FD8FCu;
label_1fd8fc:
    // 0x1fd8fc: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1FD8FCu;
    SET_GPR_U32(ctx, 31, 0x1FD904u);
    ctx->pc = 0x1FD900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD8FCu;
    // 0x1fd900: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1FD8FCu, 0x1FD904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD904u;
label_1fd904:
    // 0x1fd904: 0x2403004c  addiu       $v1, $zero, 0x4C
    ctx->pc = 0x1fd904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x1fd908: 0x8f84d8a8  lw          $a0, -0x2758($gp)
    ctx->pc = 0x1fd908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957224)));
    // 0x1fd90c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1fd90cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1fd910: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1fd910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1fd914: 0x8c570010  lw          $s7, 0x10($v0)
    ctx->pc = 0x1fd914u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1fd918: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1fd918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1fd91c:
    // 0x1fd91c: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD91Cu;
    {
        const bool branch_taken_0x1fd91c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FD920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD91Cu;
        // 0x1fd920: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd91c) {
            ctx->pc = 0x1FD92Cu;
            goto label_1fd92c;
        }
    }
    ctx->pc = 0x1FD924u;
    // 0x1fd924: 0x1642000a  bne         $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1FD924u;
    {
        const bool branch_taken_0x1fd924 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FD928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD924u;
        // 0x1fd928: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd924) {
            ctx->pc = 0x1FD950u;
            goto label_1fd950;
        }
    }
    ctx->pc = 0x1FD92Cu;
label_1fd92c:
    // 0x1fd92c: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1FD92Cu;
    SET_GPR_U32(ctx, 31, 0x1FD934u);
    ctx->pc = 0x1FD930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD92Cu;
    // 0x1fd930: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1FD92Cu, 0x1FD934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD934u;
label_1fd934:
    // 0x1fd934: 0x2403004c  addiu       $v1, $zero, 0x4C
    ctx->pc = 0x1fd934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x1fd938: 0x8f84d8a8  lw          $a0, -0x2758($gp)
    ctx->pc = 0x1fd938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957224)));
    // 0x1fd93c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1fd93cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1fd940: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1fd940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1fd944: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x1fd944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x1fd948: 0x2e3b821  addu        $s7, $s7, $v1
    ctx->pc = 0x1fd948u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x1fd94c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1fd94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1fd950:
    // 0x1fd950: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1FD950u;
    {
        const bool branch_taken_0x1fd950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD950u;
        // 0x1fd954: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd950) {
            ctx->pc = 0x1FD9D8u;
            goto label_1fd9d8;
        }
    }
    ctx->pc = 0x1FD958u;
    // 0x1fd958: 0x24160008  addiu       $s6, $zero, 0x8
    ctx->pc = 0x1fd958u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1fd95c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1fd95cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd960: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1fd960u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd964: 0x0  nop
    ctx->pc = 0x1fd964u;
    // NOP
label_1fd968:
    // 0x1fd968: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1fd968u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd96c: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1FD96Cu;
    SET_GPR_U32(ctx, 31, 0x1FD974u);
    ctx->pc = 0x1FD970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD96Cu;
    // 0x1fd970: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1FD96Cu, 0x1FD974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD974u;
label_1fd974:
    // 0x1fd974: 0x12220013  beq         $s1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1FD974u;
    {
        const bool branch_taken_0x1fd974 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FD978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD974u;
        // 0x1fd978: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd974) {
            ctx->pc = 0x1FD9C4u;
            goto label_1fd9c4;
        }
    }
    ctx->pc = 0x1FD97Cu;
    // 0x1fd97c: 0x12560003  beq         $s2, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD97Cu;
    {
        const bool branch_taken_0x1fd97c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 22));
        ctx->pc = 0x1FD980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD97Cu;
        // 0x1fd980: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd97c) {
            ctx->pc = 0x1FD98Cu;
            goto label_1fd98c;
        }
    }
    ctx->pc = 0x1FD984u;
    // 0x1fd984: 0x16430004  bne         $s2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FD984u;
    {
        const bool branch_taken_0x1fd984 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x1fd984) {
            ctx->pc = 0x1FD998u;
            goto label_1fd998;
        }
    }
    ctx->pc = 0x1FD98Cu;
label_1fd98c:
    // 0x1fd98c: 0x8f82d8a8  lw          $v0, -0x2758($gp)
    ctx->pc = 0x1fd98cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957224)));
    // 0x1fd990: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1fd990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1fd994: 0x8c500010  lw          $s0, 0x10($v0)
    ctx->pc = 0x1fd994u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_1fd998:
    // 0x1fd998: 0x12560003  beq         $s2, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD998u;
    {
        const bool branch_taken_0x1fd998 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 22));
        ctx->pc = 0x1FD99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD998u;
        // 0x1fd99c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd998) {
            ctx->pc = 0x1FD9A8u;
            goto label_1fd9a8;
        }
    }
    ctx->pc = 0x1FD9A0u;
    // 0x1fd9a0: 0x16420006  bne         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FD9A0u;
    {
        const bool branch_taken_0x1fd9a0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FD9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD9A0u;
        // 0x1fd9a4: 0x217102b  sltu        $v0, $s0, $s7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd9a0) {
            ctx->pc = 0x1FD9BCu;
            goto label_1fd9bc;
        }
    }
    ctx->pc = 0x1FD9A8u;
label_1fd9a8:
    // 0x1fd9a8: 0x8f82d8a8  lw          $v0, -0x2758($gp)
    ctx->pc = 0x1fd9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957224)));
    // 0x1fd9ac: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1fd9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1fd9b0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x1fd9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x1fd9b4: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x1fd9b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1fd9b8: 0x217102b  sltu        $v0, $s0, $s7
    ctx->pc = 0x1fd9b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_1fd9bc:
    // 0x1fd9bc: 0x3c2f021  addu        $fp, $fp, $v0
    ctx->pc = 0x1fd9bcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x1fd9c0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1fd9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1fd9c4:
    // 0x1fd9c4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1fd9c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1fd9c8: 0x2694004c  addiu       $s4, $s4, 0x4C
    ctx->pc = 0x1fd9c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 76));
    // 0x1fd9cc: 0x223102b  sltu        $v0, $s1, $v1
    ctx->pc = 0x1fd9ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1fd9d0: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1FD9D0u;
    {
        const bool branch_taken_0x1fd9d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD9D0u;
        // 0x1fd9d4: 0x2673004c  addiu       $s3, $s3, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd9d0) {
            ctx->pc = 0x1FD968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fd968;
        }
    }
    ctx->pc = 0x1FD9D8u;
label_1fd9d8:
    // 0x1fd9d8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1fd9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fd9dc: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FD9DCu;
    {
        const bool branch_taken_0x1fd9dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd9dc) {
            ctx->pc = 0x1FD9E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD9DCu;
            // 0x1fd9e0: 0xac5e0000  sw          $fp, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 30));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD9E4u;
            goto label_1fd9e4;
        }
    }
    ctx->pc = 0x1FD9E4u;
label_1fd9e4:
    // 0x1fd9e4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1fd9e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1fd9e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1fd9e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd9ec: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1fd9ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1fd9f0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1fd9f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1fd9f4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1fd9f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fd9f8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1fd9f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fd9fc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1fd9fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fda00: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1fda00u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fda04: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x1fda04u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fda08: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x1fda08u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fda0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fda0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fda10: 0x3e00008  jr          $ra
    ctx->pc = 0x1FDA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FDA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA10u;
        // 0x1fda14: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDA10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDA18u;
}
