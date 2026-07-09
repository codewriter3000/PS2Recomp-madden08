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

// Function: sub_00698BF0
// Address: 0x698bf0 - 0x698eb0
void sub_00698BF0_0x698bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00698BF0_0x698bf0");
#endif

    switch (ctx->pc) {
        case 0x698c28u: goto label_698c28;
        case 0x698c70u: goto label_698c70;
        case 0x698ca8u: goto label_698ca8;
        case 0x698cf8u: goto label_698cf8;
        case 0x698d24u: goto label_698d24;
        case 0x698d60u: goto label_698d60;
        case 0x698d88u: goto label_698d88;
        case 0x698de4u: goto label_698de4;
        case 0x698e10u: goto label_698e10;
        case 0x698e8cu: goto label_698e8c;
        default: break;
    }

    ctx->pc = 0x698bf0u;

    // 0x698bf0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x698bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x698bf4: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x698bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x698bf8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x698bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x698bfc: 0x3c120093  lui         $s2, 0x93
    ctx->pc = 0x698bfcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)147 << 16));
    // 0x698c00: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x698c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x698c04: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x698c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x698c08: 0x26433878  addiu       $v1, $s2, 0x3878
    ctx->pc = 0x698c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 14456));
    // 0x698c0c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x698c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x698c10: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x698c10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698c14: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x698c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x698c18: 0x3c130093  lui         $s3, 0x93
    ctx->pc = 0x698c18u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)147 << 16));
    // 0x698c1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x698c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x698c20: 0x24650090  addiu       $a1, $v1, 0x90
    ctx->pc = 0x698c20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
    // 0x698c24: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x698c24u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x933878u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x933878u, _value); } while (0);
label_698c28:
    // 0x698c28: 0xa0600001  sb          $zero, 0x1($v1)
    ctx->pc = 0x698c28u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x698c2c: 0x24630030  addiu       $v1, $v1, 0x30
    ctx->pc = 0x698c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x698c30: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x698c30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x698c34: 0x0  nop
    ctx->pc = 0x698c34u;
    // NOP
    // 0x698c38: 0x0  nop
    ctx->pc = 0x698c38u;
    // NOP
    // 0x698c3c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x698C3Cu;
    {
        const bool branch_taken_0x698c3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x698c3c) {
            ctx->pc = 0x698C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x698C3Cu;
            // 0x698c40: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x698C28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_698c28;
        }
    }
    ctx->pc = 0x698C44u;
    // 0x698c44: 0x8e663908  lw          $a2, 0x3908($s3)
    ctx->pc = 0x698c44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 14600)));
    // 0x698c48: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x698c48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698c4c: 0x28c20006  slti        $v0, $a2, 0x6
    ctx->pc = 0x698c4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x698c50: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x698C50u;
    {
        const bool branch_taken_0x698c50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x698C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698C50u;
        // 0x698c54: 0x26713908  addiu       $s1, $s3, 0x3908 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 14600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698c50) {
            ctx->pc = 0x698C70u;
            goto label_698c70;
        }
    }
    ctx->pc = 0x698C58u;
    // 0x698c58: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x698c58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x698c5c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x698c5cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x698c60: 0x24a5f098  addiu       $a1, $a1, -0xF68
    ctx->pc = 0x698c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963352));
    // 0x698c64: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x698c64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x698c68: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x698C68u;
    SET_GPR_U32(ctx, 31, 0x698C70u);
    ctx->pc = 0x698C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698C68u;
    // 0x698c6c: 0x26443878  addiu       $a0, $s2, 0x3878 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 14456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x698C68u, 0x698C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698C70u;
label_698c70:
    // 0x698c70: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x698c70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x698c74: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x698C74u;
    {
        const bool branch_taken_0x698c74 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x698C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698C74u;
        // 0x698c78: 0x240a0020  addiu       $t2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698c74) {
            ctx->pc = 0x698CA8u;
            goto label_698ca8;
        }
    }
    ctx->pc = 0x698C7Cu;
    // 0x698c7c: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x698c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x698c80: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x698c80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x698c84: 0x24070053  addiu       $a3, $zero, 0x53
    ctx->pc = 0x698c84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x698c88: 0x38c20001  xori        $v0, $a2, 0x1
    ctx->pc = 0x698c88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x698c8c: 0x26433878  addiu       $v1, $s2, 0x3878
    ctx->pc = 0x698c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 14456));
    // 0x698c90: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x698c90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x698c94: 0x142380a  movz        $a3, $t2, $v0
    ctx->pc = 0x698c94u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 10));
    // 0x698c98: 0x24a5f0a8  addiu       $a1, $a1, -0xF58
    ctx->pc = 0x698c98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963368));
    // 0x698c9c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x698c9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x698ca0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x698CA0u;
    SET_GPR_U32(ctx, 31, 0x698CA8u);
    ctx->pc = 0x698CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698CA0u;
    // 0x698ca4: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x698CA0u, 0x698CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698CA8u;
label_698ca8:
    // 0x698ca8: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x698ca8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x698cac: 0x18c0001d  blez        $a2, . + 4 + (0x1D << 2)
    ctx->pc = 0x698CACu;
    {
        const bool branch_taken_0x698cac = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x698CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698CACu;
        // 0x698cb0: 0x240a0020  addiu       $t2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698cac) {
            ctx->pc = 0x698D24u;
            goto label_698d24;
        }
    }
    ctx->pc = 0x698CB4u;
    // 0x698cb4: 0x24090053  addiu       $t1, $zero, 0x53
    ctx->pc = 0x698cb4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x698cb8: 0x38c20001  xori        $v0, $a2, 0x1
    ctx->pc = 0x698cb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x698cbc: 0x8e280018  lw          $t0, 0x18($s1)
    ctx->pc = 0x698cbcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x698cc0: 0x1900000f  blez        $t0, . + 4 + (0xF << 2)
    ctx->pc = 0x698CC0u;
    {
        const bool branch_taken_0x698cc0 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x698CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698CC0u;
        // 0x698cc4: 0x122500b  movn        $t2, $t1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698cc0) {
            ctx->pc = 0x698D00u;
            goto label_698d00;
        }
    }
    ctx->pc = 0x698CC8u;
    // 0x698cc8: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x698cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x698ccc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x698cccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x698cd0: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x698cd0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x698cd4: 0x39020001  xori        $v0, $t0, 0x1
    ctx->pc = 0x698cd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)1);
    // 0x698cd8: 0x26433878  addiu       $v1, $s2, 0x3878
    ctx->pc = 0x698cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 14456));
    // 0x698cdc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x698cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x698ce0: 0xe2480a  movz        $t1, $a3, $v0
    ctx->pc = 0x698ce0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 7));
    // 0x698ce4: 0x24a5f0b8  addiu       $a1, $a1, -0xF48
    ctx->pc = 0x698ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963384));
    // 0x698ce8: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x698ce8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698cec: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x698cecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x698cf0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x698CF0u;
    SET_GPR_U32(ctx, 31, 0x698CF8u);
    ctx->pc = 0x698CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698CF0u;
    // 0x698cf4: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x698CF0u, 0x698CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698CF8u;
label_698cf8:
    // 0x698cf8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x698CF8u;
    {
        const bool branch_taken_0x698cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x698CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698CF8u;
        // 0x698cfc: 0x2e020003  sltiu       $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x698cf8) {
            ctx->pc = 0x698D28u;
            goto label_698d28;
        }
    }
    ctx->pc = 0x698D00u;
label_698d00:
    // 0x698d00: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x698d00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x698d04: 0x26423878  addiu       $v0, $s2, 0x3878
    ctx->pc = 0x698d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 14456));
    // 0x698d08: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x698d08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x698d0c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x698d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x698d10: 0x24a5f0d0  addiu       $a1, $a1, -0xF30
    ctx->pc = 0x698d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963408));
    // 0x698d14: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x698d14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698d18: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x698d18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x698d1c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x698D1Cu;
    SET_GPR_U32(ctx, 31, 0x698D24u);
    ctx->pc = 0x698D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698D1Cu;
    // 0x698d20: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x698D1Cu, 0x698D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698D24u;
label_698d24:
    // 0x698d24: 0x2e020003  sltiu       $v0, $s0, 0x3
    ctx->pc = 0x698d24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_698d28:
    // 0x698d28: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x698D28u;
    {
        const bool branch_taken_0x698d28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x698D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698D28u;
        // 0x698d2c: 0x26623908  addiu       $v0, $s3, 0x3908 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 14600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698d28) {
            ctx->pc = 0x698E10u;
            goto label_698e10;
        }
    }
    ctx->pc = 0x698D30u;
    // 0x698d30: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x698d30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x698d34: 0x10c00014  beqz        $a2, . + 4 + (0x14 << 2)
    ctx->pc = 0x698D34u;
    {
        const bool branch_taken_0x698d34 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x698D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698D34u;
        // 0x698d38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698d34) {
            ctx->pc = 0x698D88u;
            goto label_698d88;
        }
    }
    ctx->pc = 0x698D3Cu;
    // 0x698d3c: 0x10c2000a  beq         $a2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x698D3Cu;
    {
        const bool branch_taken_0x698d3c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x698D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698D3Cu;
        // 0x698d40: 0x26423878  addiu       $v0, $s2, 0x3878 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 14456));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698d3c) {
            ctx->pc = 0x698D68u;
            goto label_698d68;
        }
    }
    ctx->pc = 0x698D44u;
    // 0x698d44: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x698d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x698d48: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x698d48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x698d4c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x698d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x698d50: 0x24a5f0e8  addiu       $a1, $a1, -0xF18
    ctx->pc = 0x698d50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963432));
    // 0x698d54: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x698d54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x698d58: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x698D58u;
    SET_GPR_U32(ctx, 31, 0x698D60u);
    ctx->pc = 0x698D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698D58u;
    // 0x698d5c: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x698D58u, 0x698D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698D60u;
label_698d60:
    // 0x698d60: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x698D60u;
    {
        const bool branch_taken_0x698d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x698D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698D60u;
        // 0x698d64: 0x2e020003  sltiu       $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x698d60) {
            ctx->pc = 0x698D8Cu;
            goto label_698d8c;
        }
    }
    ctx->pc = 0x698D68u;
label_698d68:
    // 0x698d68: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x698d68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x698d6c: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x698d6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x698d70: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x698d70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x698d74: 0x24a5f100  addiu       $a1, $a1, -0xF00
    ctx->pc = 0x698d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963456));
    // 0x698d78: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x698d78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x698d7c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x698d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x698d80: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x698D80u;
    SET_GPR_U32(ctx, 31, 0x698D88u);
    ctx->pc = 0x698D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698D80u;
    // 0x698d84: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x698D80u, 0x698D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698D88u;
label_698d88:
    // 0x698d88: 0x2e020003  sltiu       $v0, $s0, 0x3
    ctx->pc = 0x698d88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_698d8c:
    // 0x698d8c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x698D8Cu;
    {
        const bool branch_taken_0x698d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x698D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698D8Cu;
        // 0x698d90: 0x26623908  addiu       $v0, $s3, 0x3908 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 14600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698d8c) {
            ctx->pc = 0x698E10u;
            goto label_698e10;
        }
    }
    ctx->pc = 0x698D94u;
    // 0x698d94: 0x8c460010  lw          $a2, 0x10($v0)
    ctx->pc = 0x698d94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x698d98: 0x18c0001d  blez        $a2, . + 4 + (0x1D << 2)
    ctx->pc = 0x698D98u;
    {
        const bool branch_taken_0x698d98 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x698D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698D98u;
        // 0x698d9c: 0x240a0020  addiu       $t2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698d98) {
            ctx->pc = 0x698E10u;
            goto label_698e10;
        }
    }
    ctx->pc = 0x698DA0u;
    // 0x698da0: 0x8c480014  lw          $t0, 0x14($v0)
    ctx->pc = 0x698da0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x698da4: 0x24090053  addiu       $t1, $zero, 0x53
    ctx->pc = 0x698da4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x698da8: 0x38c20001  xori        $v0, $a2, 0x1
    ctx->pc = 0x698da8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x698dac: 0x1900000f  blez        $t0, . + 4 + (0xF << 2)
    ctx->pc = 0x698DACu;
    {
        const bool branch_taken_0x698dac = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x698DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698DACu;
        // 0x698db0: 0x122500b  movn        $t2, $t1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698dac) {
            ctx->pc = 0x698DECu;
            goto label_698dec;
        }
    }
    ctx->pc = 0x698DB4u;
    // 0x698db4: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x698db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x698db8: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x698db8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x698dbc: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x698dbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x698dc0: 0x29020002  slti        $v0, $t0, 0x2
    ctx->pc = 0x698dc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x698dc4: 0x26433878  addiu       $v1, $s2, 0x3878
    ctx->pc = 0x698dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 14456));
    // 0x698dc8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x698dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x698dcc: 0xe2480b  movn        $t1, $a3, $v0
    ctx->pc = 0x698dccu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 7));
    // 0x698dd0: 0x24a5f118  addiu       $a1, $a1, -0xEE8
    ctx->pc = 0x698dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963480));
    // 0x698dd4: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x698dd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698dd8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x698dd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x698ddc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x698DDCu;
    SET_GPR_U32(ctx, 31, 0x698DE4u);
    ctx->pc = 0x698DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698DDCu;
    // 0x698de0: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x698DDCu, 0x698DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698DE4u;
label_698de4:
    // 0x698de4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x698DE4u;
    {
        const bool branch_taken_0x698de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x698de4) {
            ctx->pc = 0x698E10u;
            goto label_698e10;
        }
    }
    ctx->pc = 0x698DECu;
label_698dec:
    // 0x698dec: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x698decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x698df0: 0x26423878  addiu       $v0, $s2, 0x3878
    ctx->pc = 0x698df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 14456));
    // 0x698df4: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x698df4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x698df8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x698df8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x698dfc: 0x24a5f130  addiu       $a1, $a1, -0xED0
    ctx->pc = 0x698dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963504));
    // 0x698e00: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x698e00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698e04: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x698e04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x698e08: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x698E08u;
    SET_GPR_U32(ctx, 31, 0x698E10u);
    ctx->pc = 0x698E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698E08u;
    // 0x698e0c: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x698E08u, 0x698E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698E10u;
label_698e10:
    // 0x698e10: 0x5680001f  bnel        $s4, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x698E10u;
    {
        const bool branch_taken_0x698e10 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x698e10) {
            ctx->pc = 0x698E14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x698E10u;
            // 0x698e14: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x698E90u;
            goto label_698e90;
        }
    }
    ctx->pc = 0x698E18u;
    // 0x698e18: 0x2e020003  sltiu       $v0, $s0, 0x3
    ctx->pc = 0x698e18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x698e1c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x698E1Cu;
    {
        const bool branch_taken_0x698e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x698E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698E1Cu;
        // 0x698e20: 0x8e663908  lw          $a2, 0x3908($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 14600)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698e1c) {
            ctx->pc = 0x698E8Cu;
            goto label_698e8c;
        }
    }
    ctx->pc = 0x698E24u;
    // 0x698e24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x698e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x698e28: 0x14c2000f  bne         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x698E28u;
    {
        const bool branch_taken_0x698e28 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x698E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698E28u;
        // 0x698e2c: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x698e28) {
            ctx->pc = 0x698E68u;
            goto label_698e68;
        }
    }
    ctx->pc = 0x698E30u;
    // 0x698e30: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x698e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x698e34: 0x26443878  addiu       $a0, $s2, 0x3878
    ctx->pc = 0x698e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 14456));
    // 0x698e38: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x698e38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x698e3c: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x698e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x698e40: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x698e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x698e44: 0x2467f148  addiu       $a3, $v1, -0xEB8
    ctx->pc = 0x698e44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963528));
    // 0x698e48: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x698e48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x698e4c: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x698e4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x698e50: 0x80e50008  lb          $a1, 0x8($a3)
    ctx->pc = 0x698e50u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8DF150u));
    // 0x698e54: 0xb0440007  sdl         $a0, 0x7($v0)
    ctx->pc = 0x698e54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x698e58: 0xb4440000  sdr         $a0, 0x0($v0)
    ctx->pc = 0x698e58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x698e5c: 0xa0450008  sb          $a1, 0x8($v0)
    ctx->pc = 0x698e5cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x698e60: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x698E60u;
    {
        const bool branch_taken_0x698e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x698E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698E60u;
        // 0x698e64: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698e60) {
            ctx->pc = 0x698E90u;
            goto label_698e90;
        }
    }
    ctx->pc = 0x698E68u;
label_698e68:
    // 0x698e68: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x698E68u;
    {
        const bool branch_taken_0x698e68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x698e68) {
            ctx->pc = 0x698E6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x698E68u;
            // 0x698e6c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x698E90u;
            goto label_698e90;
        }
    }
    ctx->pc = 0x698E70u;
    // 0x698e70: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x698e70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x698e74: 0x26423878  addiu       $v0, $s2, 0x3878
    ctx->pc = 0x698e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 14456));
    // 0x698e78: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x698e78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x698e7c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x698e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x698e80: 0x24a5f098  addiu       $a1, $a1, -0xF68
    ctx->pc = 0x698e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963352));
    // 0x698e84: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x698E84u;
    SET_GPR_U32(ctx, 31, 0x698E8Cu);
    ctx->pc = 0x698E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698E84u;
    // 0x698e88: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x698E84u, 0x698E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698E8Cu;
label_698e8c:
    // 0x698e8c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x698e8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_698e90:
    // 0x698e90: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x698e90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x698e94: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x698e94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x698e98: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x698e98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x698e9c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x698e9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x698ea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x698ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x698ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x698EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x698EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698EA4u;
        // 0x698ea8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x698EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x698EACu;
    // 0x698eac: 0x0  nop
    ctx->pc = 0x698eacu;
    // NOP
}
