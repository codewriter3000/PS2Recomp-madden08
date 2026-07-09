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

// Function: sub_006EEF88
// Address: 0x6eef88 - 0x6ef1b0
void sub_006EEF88_0x6eef88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EEF88_0x6eef88");
#endif

    switch (ctx->pc) {
        case 0x6eefe0u: goto label_6eefe0;
        case 0x6ef010u: goto label_6ef010;
        case 0x6ef02cu: goto label_6ef02c;
        case 0x6ef044u: goto label_6ef044;
        case 0x6ef060u: goto label_6ef060;
        case 0x6ef068u: goto label_6ef068;
        case 0x6ef070u: goto label_6ef070;
        case 0x6ef090u: goto label_6ef090;
        case 0x6ef0b0u: goto label_6ef0b0;
        case 0x6ef0d8u: goto label_6ef0d8;
        case 0x6ef0e4u: goto label_6ef0e4;
        case 0x6ef0f8u: goto label_6ef0f8;
        case 0x6ef110u: goto label_6ef110;
        case 0x6ef124u: goto label_6ef124;
        case 0x6ef12cu: goto label_6ef12c;
        case 0x6ef13cu: goto label_6ef13c;
        case 0x6ef148u: goto label_6ef148;
        case 0x6ef178u: goto label_6ef178;
        default: break;
    }

    ctx->pc = 0x6eef88u;

    // 0x6eef88: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x6eef88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x6eef8c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6eef8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6eef90: 0x9043f768  lbu         $v1, -0x898($v0)
    ctx->pc = 0x6eef90u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x8EF768u));
    // 0x6eef94: 0x24060032  addiu       $a2, $zero, 0x32
    ctx->pc = 0x6eef94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x6eef98: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x6eef98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x6eef9c: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x6eef9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
    // 0x6eefa0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x6eefa0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eefa4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x6eefa4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eefa8: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x6eefa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x6eefac: 0x27a40011  addiu       $a0, $sp, 0x11
    ctx->pc = 0x6eefacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x6eefb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6eefb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eefb4: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x6eefb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x6eefb8: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x6eefb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x6eefbc: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x6eefbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x6eefc0: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x6eefc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
    // 0x6eefc4: 0x7fb700c0  sq          $s7, 0xC0($sp)
    ctx->pc = 0x6eefc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 23));
    // 0x6eefc8: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x6eefc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
    // 0x6eefcc: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x6eefccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x6eefd0: 0xafa00094  sw          $zero, 0x94($sp)
    ctx->pc = 0x6eefd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
    // 0x6eefd4: 0xa3a30010  sb          $v1, 0x10($sp)
    ctx->pc = 0x6eefd4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x6eefd8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6EEFD8u;
    SET_GPR_U32(ctx, 31, 0x6EEFE0u);
    ctx->pc = 0x6EEFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EEFD8u;
    // 0x6eefdc: 0xafa00090  sw          $zero, 0x90($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6EEFD8u, 0x6EEFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EEFE0u;
label_6eefe0:
    // 0x6eefe0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6eefe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6eefe4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6eefe4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6eefe8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6eefe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6eefec: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6eefecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6eeff0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6eeff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6eeff4: 0x24a5fcf8  addiu       $a1, $a1, -0x308
    ctx->pc = 0x6eeff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966520));
    // 0x6eeff8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6eeff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6eeffc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6eeffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef000: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6ef000u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6ef004: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6ef004u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef008: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EF008u;
    SET_GPR_U32(ctx, 31, 0x6EF010u);
    ctx->pc = 0x6EF00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF008u;
    // 0x6ef00c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EF008u, 0x6EF010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF010u;
label_6ef010:
    // 0x6ef010: 0x1280000d  beqz        $s4, . + 4 + (0xD << 2)
    ctx->pc = 0x6EF010u;
    {
        const bool branch_taken_0x6ef010 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EF014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF010u;
        // 0x6ef014: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef010) {
            ctx->pc = 0x6EF048u;
            goto label_6ef048;
        }
    }
    ctx->pc = 0x6EF018u;
    // 0x6ef018: 0x16200052  bnez        $s1, . + 4 + (0x52 << 2)
    ctx->pc = 0x6EF018u;
    {
        const bool branch_taken_0x6ef018 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EF01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF018u;
        // 0x6ef01c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef018) {
            ctx->pc = 0x6EF164u;
            goto label_6ef164;
        }
    }
    ctx->pc = 0x6EF020u;
    // 0x6ef020: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6ef020u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6ef024: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6EF024u;
    SET_GPR_U32(ctx, 31, 0x6EF02Cu);
    ctx->pc = 0x6EF028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF024u;
    // 0x6ef028: 0x2610fd50  addiu       $s0, $s0, -0x2B0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6EF024u, 0x6EF02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF02Cu;
label_6ef02c:
    // 0x6ef02c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6ef02cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef030: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6ef030u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef034: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ef034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef038: 0x27a70090  addiu       $a3, $sp, 0x90
    ctx->pc = 0x6ef038u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x6ef03c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EF03Cu;
    SET_GPR_U32(ctx, 31, 0x6EF044u);
    ctx->pc = 0x6EF040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF03Cu;
    // 0x6ef040: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EF03Cu, 0x6EF044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF044u;
label_6ef044:
    // 0x6ef044: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6ef044u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6ef048:
    // 0x6ef048: 0x16200046  bnez        $s1, . + 4 + (0x46 << 2)
    ctx->pc = 0x6EF048u;
    {
        const bool branch_taken_0x6ef048 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EF04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF048u;
        // 0x6ef04c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef048) {
            ctx->pc = 0x6EF164u;
            goto label_6ef164;
        }
    }
    ctx->pc = 0x6EF050u;
    // 0x6ef050: 0x3c17008f  lui         $s7, 0x8F
    ctx->pc = 0x6ef050u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)143 << 16));
    // 0x6ef054: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x6ef054u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6ef058: 0x27b20050  addiu       $s2, $sp, 0x50
    ctx->pc = 0x6ef058u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6ef05c: 0x3c1e008f  lui         $fp, 0x8F
    ctx->pc = 0x6ef05cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)143 << 16));
label_6ef060:
    // 0x6ef060: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6EF060u;
    {
        const bool branch_taken_0x6ef060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EF064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF060u;
        // 0x6ef064: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef060) {
            ctx->pc = 0x6EF070u;
            goto label_6ef070;
        }
    }
    ctx->pc = 0x6EF068u;
label_6ef068:
    // 0x6ef068: 0x2410000b  addiu       $s0, $zero, 0xB
    ctx->pc = 0x6ef068u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6ef06c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6ef06cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_6ef070:
    // 0x6ef070: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x6ef070u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6ef074: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6EF074u;
    {
        const bool branch_taken_0x6ef074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EF078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF074u;
        // 0x6ef078: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef074) {
            ctx->pc = 0x6EF0B8u;
            goto label_6ef0b8;
        }
    }
    ctx->pc = 0x6EF07Cu;
    // 0x6ef07c: 0x26e5fd90  addiu       $a1, $s7, -0x270
    ctx->pc = 0x6ef07cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294966672));
    // 0x6ef080: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6ef080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef084: 0x27a70094  addiu       $a3, $sp, 0x94
    ctx->pc = 0x6ef084u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x6ef088: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EF088u;
    SET_GPR_U32(ctx, 31, 0x6EF090u);
    ctx->pc = 0x6EF08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF088u;
    // 0x6ef08c: 0x27a80098  addiu       $t0, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EF088u, 0x6EF090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF090u;
label_6ef090:
    // 0x6ef090: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6ef090u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef094: 0x5620fff4  bnel        $s1, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x6EF094u;
    {
        const bool branch_taken_0x6ef094 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x6ef094) {
            ctx->pc = 0x6EF098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EF094u;
            // 0x6ef098: 0xafa00094  sw          $zero, 0x94($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EF068u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ef068;
        }
    }
    ctx->pc = 0x6EF09Cu;
    // 0x6ef09c: 0x8fa40094  lw          $a0, 0x94($sp)
    ctx->pc = 0x6ef09cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x6ef0a0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6ef0a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef0a4: 0x8fa50098  lw          $a1, 0x98($sp)
    ctx->pc = 0x6ef0a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x6ef0a8: 0xc1bbb76  jal         func_6EEDD8
    ctx->pc = 0x6EF0A8u;
    SET_GPR_U32(ctx, 31, 0x6EF0B0u);
    ctx->pc = 0x6EF0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF0A8u;
    // 0x6ef0ac: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EEDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EEDD8u, 0x6EF0A8u, 0x6EF0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF0B0u;
label_6ef0b0:
    // 0x6ef0b0: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x6EF0B0u;
    {
        const bool branch_taken_0x6ef0b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6ef0b0) {
            ctx->pc = 0x6EF0B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EF0B0u;
            // 0x6ef0b4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EF070u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ef070;
        }
    }
    ctx->pc = 0x6EF0B8u;
label_6ef0b8:
    // 0x6ef0b8: 0x1620002b  bnez        $s1, . + 4 + (0x2B << 2)
    ctx->pc = 0x6EF0B8u;
    {
        const bool branch_taken_0x6ef0b8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EF0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF0B8u;
        // 0x6ef0bc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef0b8) {
            ctx->pc = 0x6EF168u;
            goto label_6ef168;
        }
    }
    ctx->pc = 0x6EF0C0u;
    // 0x6ef0c0: 0x12800025  beqz        $s4, . + 4 + (0x25 << 2)
    ctx->pc = 0x6EF0C0u;
    {
        const bool branch_taken_0x6ef0c0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EF0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF0C0u;
        // 0x6ef0c4: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef0c0) {
            ctx->pc = 0x6EF158u;
            goto label_6ef158;
        }
    }
    ctx->pc = 0x6EF0C8u;
    // 0x6ef0c8: 0x56020024  bnel        $s0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x6EF0C8u;
    {
        const bool branch_taken_0x6ef0c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x6ef0c8) {
            ctx->pc = 0x6EF0CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EF0C8u;
            // 0x6ef0cc: 0x26b5000b  addiu       $s5, $s5, 0xB (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EF15Cu;
            goto label_6ef15c;
        }
    }
    ctx->pc = 0x6EF0D0u;
    // 0x6ef0d0: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6EF0D0u;
    SET_GPR_U32(ctx, 31, 0x6EF0D8u);
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6EF0D0u, 0x6EF0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF0D8u;
label_6ef0d8:
    // 0x6ef0d8: 0x8fa50094  lw          $a1, 0x94($sp)
    ctx->pc = 0x6ef0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x6ef0dc: 0xc1bbc90  jal         func_6EF240
    ctx->pc = 0x6EF0DCu;
    SET_GPR_U32(ctx, 31, 0x6EF0E4u);
    ctx->pc = 0x6EF0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF0DCu;
    // 0x6ef0e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF240u, 0x6EF0DCu, 0x6EF0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF0E4u;
label_6ef0e4:
    // 0x6ef0e4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6ef0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6ef0e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6ef0e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef0ec: 0x90629e20  lbu         $v0, -0x61E0($v1)
    ctx->pc = 0x6ef0ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x909E20u));
    // 0x6ef0f0: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6EF0F0u;
    SET_GPR_U32(ctx, 31, 0x6EF0F8u);
    ctx->pc = 0x6EF0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF0F0u;
    // 0x6ef0f4: 0xa3a20010  sb          $v0, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6EF0F0u, 0x6EF0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF0F8u;
label_6ef0f8:
    // 0x6ef0f8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6ef0f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef0fc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6ef0fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef100: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6ef100u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef104: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ef104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef108: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EF108u;
    SET_GPR_U32(ctx, 31, 0x6EF110u);
    ctx->pc = 0x6EF10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF108u;
    // 0x6ef10c: 0x27c5fdc0  addiu       $a1, $fp, -0x240 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294966720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EF108u, 0x6EF110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF110u;
label_6ef110:
    // 0x6ef110: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ef110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef114: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x6ef114u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x6ef118: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6ef118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef11c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6EF11Cu;
    SET_GPR_U32(ctx, 31, 0x6EF124u);
    ctx->pc = 0x6EF120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF11Cu;
    // 0x6ef120: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6EF11Cu, 0x6EF124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF124u;
label_6ef124:
    // 0x6ef124: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6EF124u;
    SET_GPR_U32(ctx, 31, 0x6EF12Cu);
    ctx->pc = 0x6EF128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF124u;
    // 0x6ef128: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6EF124u, 0x6EF12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF12Cu;
label_6ef12c:
    // 0x6ef12c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6ef12cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef130: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6ef130u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef134: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6EF134u;
    SET_GPR_U32(ctx, 31, 0x6EF13Cu);
    ctx->pc = 0x6EF138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF134u;
    // 0x6ef138: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6EF134u, 0x6EF13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF13Cu;
label_6ef13c:
    // 0x6ef13c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6ef13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef140: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6EF140u;
    SET_GPR_U32(ctx, 31, 0x6EF148u);
    ctx->pc = 0x6EF144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF140u;
    // 0x6ef144: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6EF140u, 0x6EF148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF148u;
label_6ef148:
    // 0x6ef148: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6EF148u;
    {
        const bool branch_taken_0x6ef148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6ef148) {
            ctx->pc = 0x6EF14Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EF148u;
            // 0x6ef14c: 0x26b5000b  addiu       $s5, $s5, 0xB (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EF15Cu;
            goto label_6ef15c;
        }
    }
    ctx->pc = 0x6EF150u;
    // 0x6ef150: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6EF150u;
    {
        const bool branch_taken_0x6ef150 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EF154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF150u;
        // 0x6ef154: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef150) {
            ctx->pc = 0x6EF168u;
            goto label_6ef168;
        }
    }
    ctx->pc = 0x6EF158u;
label_6ef158:
    // 0x6ef158: 0x26b5000b  addiu       $s5, $s5, 0xB
    ctx->pc = 0x6ef158u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 11));
label_6ef15c:
    // 0x6ef15c: 0x1220ffc0  beqz        $s1, . + 4 + (-0x40 << 2)
    ctx->pc = 0x6EF15Cu;
    {
        const bool branch_taken_0x6ef15c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EF160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF15Cu;
        // 0x6ef160: 0xa7b50004  sh          $s5, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef15c) {
            ctx->pc = 0x6EF060u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ef060;
        }
    }
    ctx->pc = 0x6EF164u;
label_6ef164:
    // 0x6ef164: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6ef164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6ef168:
    // 0x6ef168: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6EF168u;
    {
        const bool branch_taken_0x6ef168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EF16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF168u;
        // 0x6ef16c: 0x8fa20094  lw          $v0, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef168) {
            ctx->pc = 0x6EF17Cu;
            goto label_6ef17c;
        }
    }
    ctx->pc = 0x6EF170u;
    // 0x6ef170: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6EF170u;
    SET_GPR_U32(ctx, 31, 0x6EF178u);
    ctx->pc = 0x6EF174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF170u;
    // 0x6ef174: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6EF170u, 0x6EF178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF178u;
label_6ef178:
    // 0x6ef178: 0x8fa20094  lw          $v0, 0x94($sp)
    ctx->pc = 0x6ef178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_6ef17c:
    // 0x6ef17c: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x6ef17cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x6ef180: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x6ef180u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6ef184: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x6ef184u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6ef188: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x6ef188u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6ef18c: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x6ef18cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6ef190: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x6ef190u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6ef194: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x6ef194u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6ef198: 0x7bb700c0  lq          $s7, 0xC0($sp)
    ctx->pc = 0x6ef198u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6ef19c: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x6ef19cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6ef1a0: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x6ef1a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6ef1a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6EF1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EF1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF1A4u;
        // 0x6ef1a8: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EF1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EF1ACu;
    // 0x6ef1ac: 0x0  nop
    ctx->pc = 0x6ef1acu;
    // NOP
}
