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

// Function: sub_00813180
// Address: 0x813180 - 0x813240
void sub_00813180_0x813180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00813180_0x813180");
#endif

    switch (ctx->pc) {
        case 0x8131b0u: goto label_8131b0;
        case 0x8131c8u: goto label_8131c8;
        case 0x8131e4u: goto label_8131e4;
        default: break;
    }

    ctx->pc = 0x813180u;

    // 0x813180: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x813180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x813184: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x813184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x813188: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x813188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x81318c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x81318cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813190: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x813190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x813194: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x813194u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813198: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x813198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x81319c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x81319cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8131a0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x8131a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x8131a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8131a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8131a8: 0xc1f88cc  jal         func_7E2330
    ctx->pc = 0x8131A8u;
    SET_GPR_U32(ctx, 31, 0x8131B0u);
    ctx->pc = 0x8131ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8131A8u;
    // 0x8131ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2330u, 0x8131A8u, 0x8131B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8131B0u;
label_8131b0:
    // 0x8131b0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x8131b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8131b4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x8131b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8131b8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x8131B8u;
    {
        const bool branch_taken_0x8131b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8131BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8131B8u;
        // 0x8131bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8131b8) {
            ctx->pc = 0x81321Cu;
            goto label_81321c;
        }
    }
    ctx->pc = 0x8131C0u;
    // 0x8131c0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x8131c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8131c4: 0x0  nop
    ctx->pc = 0x8131c4u;
    // NOP
label_8131c8:
    // 0x8131c8: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x8131c8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8131cc: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x8131CCu;
    {
        const bool branch_taken_0x8131cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8131D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8131CCu;
        // 0x8131d0: 0x233102b  sltu        $v0, $s1, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8131cc) {
            ctx->pc = 0x813208u;
            goto label_813208;
        }
    }
    ctx->pc = 0x8131D4u;
    // 0x8131d4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x8131D4u;
    {
        const bool branch_taken_0x8131d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8131D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8131D4u;
        // 0x8131d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8131d4) {
            ctx->pc = 0x813208u;
            goto label_813208;
        }
    }
    ctx->pc = 0x8131DCu;
    // 0x8131dc: 0xc1f88d2  jal         func_7E2348
    ctx->pc = 0x8131DCu;
    SET_GPR_U32(ctx, 31, 0x8131E4u);
    ctx->pc = 0x8131E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8131DCu;
    // 0x8131e0: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2348u, 0x8131DCu, 0x8131E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8131E4u;
label_8131e4:
    // 0x8131e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x8131e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8131e8: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x8131e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x8131ec: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x8131ECu;
    {
        const bool branch_taken_0x8131ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8131ec) {
            ctx->pc = 0x8131F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8131ECu;
            // 0x8131f0: 0x26100080  addiu       $s0, $s0, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
            ctx->in_delay_slot = false;
            ctx->pc = 0x81320Cu;
            goto label_81320c;
        }
    }
    ctx->pc = 0x8131F4u;
    // 0x8131f4: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x8131f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x8131f8: 0x54540004  bnel        $v0, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x8131F8u;
    {
        const bool branch_taken_0x8131f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x8131f8) {
            ctx->pc = 0x8131FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8131F8u;
            // 0x8131fc: 0x26100080  addiu       $s0, $s0, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
            ctx->in_delay_slot = false;
            ctx->pc = 0x81320Cu;
            goto label_81320c;
        }
    }
    ctx->pc = 0x813200u;
    // 0x813200: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x813200u;
    {
        const bool branch_taken_0x813200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x813204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813200u;
        // 0x813204: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813200) {
            ctx->pc = 0x81321Cu;
            goto label_81321c;
        }
    }
    ctx->pc = 0x813208u;
label_813208:
    // 0x813208: 0x26100080  addiu       $s0, $s0, 0x80
    ctx->pc = 0x813208u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
label_81320c:
    // 0x81320c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x81320cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x813210: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x813210u;
    {
        const bool branch_taken_0x813210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x813214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813210u;
        // 0x813214: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813210) {
            ctx->pc = 0x8131C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8131c8;
        }
    }
    ctx->pc = 0x813218u;
    // 0x813218: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x813218u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_81321c:
    // 0x81321c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x81321cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x813220: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x813220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x813224: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x813224u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x813228: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x813228u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81322c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x81322cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x813230: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x813230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x813234: 0x3e00008  jr          $ra
    ctx->pc = 0x813234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x813238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813234u;
        // 0x813238: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x813234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81323Cu;
    // 0x81323c: 0x0  nop
    ctx->pc = 0x81323cu;
    // NOP
}
