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

// Function: sub_00744FD8
// Address: 0x744fd8 - 0x7450c8
void sub_00744FD8_0x744fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00744FD8_0x744fd8");
#endif

    switch (ctx->pc) {
        case 0x745008u: goto label_745008;
        case 0x74503cu: goto label_74503c;
        case 0x745070u: goto label_745070;
        default: break;
    }

    ctx->pc = 0x744fd8u;

    // 0x744fd8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x744fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x744fdc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x744fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x744fe0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x744fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x744fe4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x744fe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744fe8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x744fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x744fec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x744fecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744ff0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x744ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x744ff4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x744ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x744ff8: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x744FF8u;
    {
        const bool branch_taken_0x744ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x744FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744FF8u;
        // 0x744ffc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744ff8) {
            ctx->pc = 0x7450A8u;
            goto label_7450a8;
        }
    }
    ctx->pc = 0x745000u;
    // 0x745000: 0xc1d1366  jal         func_744D98
    ctx->pc = 0x745000u;
    SET_GPR_U32(ctx, 31, 0x745008u);
    ctx->pc = 0x744D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744D98u, 0x745000u, 0x745008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745008u;
label_745008:
    // 0x745008: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x745008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x74500c: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x74500cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x745010: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x745010u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x745014: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x745014u;
    {
        const bool branch_taken_0x745014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x745018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745014u;
        // 0x745018: 0x26050064  addiu       $a1, $s0, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745014) {
            ctx->pc = 0x745058u;
            goto label_745058;
        }
    }
    ctx->pc = 0x74501Cu;
    // 0x74501c: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x74501cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x745020: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x745020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x745024: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x745024u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x745028: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x745028u;
    {
        const bool branch_taken_0x745028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74502Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745028u;
        // 0x74502c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745028) {
            ctx->pc = 0x74505Cu;
            goto label_74505c;
        }
    }
    ctx->pc = 0x745030u;
    // 0x745030: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x745030u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x745034: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x745034u;
    {
        const bool branch_taken_0x745034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x745038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745034u;
        // 0x745038: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745034) {
            ctx->pc = 0x7450A8u;
            goto label_7450a8;
        }
    }
    ctx->pc = 0x74503Cu;
label_74503c:
    // 0x74503c: 0x26030068  addiu       $v1, $s0, 0x68
    ctx->pc = 0x74503cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    // 0x745040: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x745040u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x745044: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x745044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x745048: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x745048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x74504c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x74504cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x745050: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x745050u;
    {
        const bool branch_taken_0x745050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x745054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745050u;
        // 0x745054: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745050) {
            ctx->pc = 0x7450A8u;
            goto label_7450a8;
        }
    }
    ctx->pc = 0x745058u;
label_745058:
    // 0x745058: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x745058u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_74505c:
    // 0x74505c: 0x24093a98  addiu       $t1, $zero, 0x3A98
    ctx->pc = 0x74505cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 15000));
    // 0x745060: 0x240802ee  addiu       $t0, $zero, 0x2EE
    ctx->pc = 0x745060u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 750));
    // 0x745064: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x745064u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x745068: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x745068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x74506c: 0x24060bb8  addiu       $a2, $zero, 0xBB8
    ctx->pc = 0x74506cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
label_745070:
    // 0x745070: 0x1261023  subu        $v0, $t1, $a2
    ctx->pc = 0x745070u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x745074: 0x102100a  movz        $v0, $t0, $v0
    ctx->pc = 0x745074u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 8));
    // 0x745078: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x745078u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x74507c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x74507Cu;
    {
        const bool branch_taken_0x74507c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x745080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74507Cu;
        // 0x745080: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74507c) {
            ctx->pc = 0x745090u;
            goto label_745090;
        }
    }
    ctx->pc = 0x745084u;
    // 0x745084: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x745084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x745088: 0x1040ffec  beqz        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x745088u;
    {
        const bool branch_taken_0x745088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74508Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745088u;
        // 0x74508c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745088) {
            ctx->pc = 0x74503Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74503c;
        }
    }
    ctx->pc = 0x745090u;
label_745090:
    // 0x745090: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x745090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x745094: 0x24a5fffc  addiu       $a1, $a1, -0x4
    ctx->pc = 0x745094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    // 0x745098: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x745098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x74509c: 0x2ce20006  sltiu       $v0, $a3, 0x6
    ctx->pc = 0x74509cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x7450a0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x7450A0u;
    {
        const bool branch_taken_0x7450a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7450A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7450A0u;
        // 0x7450a4: 0x24c60bb8  addiu       $a2, $a2, 0xBB8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7450a0) {
            ctx->pc = 0x745070u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_745070;
        }
    }
    ctx->pc = 0x7450A8u;
label_7450a8:
    // 0x7450a8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7450a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7450ac: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7450acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7450b0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7450b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7450b4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7450b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7450b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7450b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7450bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7450BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7450C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7450BCu;
        // 0x7450c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7450BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7450C4u;
    // 0x7450c4: 0x0  nop
    ctx->pc = 0x7450c4u;
    // NOP
}
