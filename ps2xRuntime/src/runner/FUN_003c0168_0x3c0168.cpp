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

// Function: FUN_003c0168
// Address: 0x3c0168 - 0x3c0248
void FUN_003c0168_0x3c0168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c0168_0x3c0168");
#endif

    switch (ctx->pc) {
        case 0x3c018cu: goto label_3c018c;
        case 0x3c01d0u: goto label_3c01d0;
        case 0x3c0218u: goto label_3c0218;
        case 0x3c0234u: goto label_3c0234;
        default: break;
    }

    ctx->pc = 0x3c0168u;

    // 0x3c0168: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c0168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c016c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c016cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c0170: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c0170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c0174: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c0174u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c0178: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c0178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c017c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3c017cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c0180: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c0180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c0184: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C0184u;
    SET_GPR_U32(ctx, 31, 0x3C018Cu);
    ctx->pc = 0x3C0188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0184u;
    // 0x3c0188: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C0184u, 0x3C018Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C018Cu;
label_3c018c:
    // 0x3c018c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3c018cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3c0190: 0x12220016  beq         $s1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3C0190u;
    {
        const bool branch_taken_0x3c0190 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C0194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0190u;
        // 0x3c0194: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0190) {
            ctx->pc = 0x3C01ECu;
            goto label_3c01ec;
        }
    }
    ctx->pc = 0x3C0198u;
    // 0x3c0198: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x3c0198u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x3c019c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3C019Cu;
    {
        const bool branch_taken_0x3c019c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C01A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C019Cu;
        // 0x3c01a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c019c) {
            ctx->pc = 0x3C01B4u;
            goto label_3c01b4;
        }
    }
    ctx->pc = 0x3C01A4u;
    // 0x3c01a4: 0x12220016  beq         $s1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3C01A4u;
    {
        const bool branch_taken_0x3c01a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C01A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C01A4u;
        // 0x3c01a8: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c01a4) {
            ctx->pc = 0x3C0200u;
            goto label_3c0200;
        }
    }
    ctx->pc = 0x3C01ACu;
    // 0x3c01ac: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x3C01ACu;
    {
        const bool branch_taken_0x3c01ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C01B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C01ACu;
        // 0x3c01b0: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c01ac) {
            ctx->pc = 0x3C0224u;
            goto label_3c0224;
        }
    }
    ctx->pc = 0x3C01B4u;
label_3c01b4:
    // 0x3c01b4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3c01b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3c01b8: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3C01B8u;
    {
        const bool branch_taken_0x3c01b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C01BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C01B8u;
        // 0x3c01bc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c01b8) {
            ctx->pc = 0x3C01D8u;
            goto label_3c01d8;
        }
    }
    ctx->pc = 0x3C01C0u;
    // 0x3c01c0: 0x16220017  bne         $s1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3C01C0u;
    {
        const bool branch_taken_0x3c01c0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3C01C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C01C0u;
        // 0x3c01c4: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c01c0) {
            ctx->pc = 0x3C0220u;
            goto label_3c0220;
        }
    }
    ctx->pc = 0x3C01C8u;
    // 0x3c01c8: 0xc0f0282  jal         func_3C0A08
    ctx->pc = 0x3C01C8u;
    SET_GPR_U32(ctx, 31, 0x3C01D0u);
    ctx->pc = 0x3C01CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C01C8u;
    // 0x3c01cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0A08u, 0x3C01C8u, 0x3C01D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C01D0u;
label_3c01d0:
    // 0x3c01d0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x3C01D0u;
    {
        const bool branch_taken_0x3c01d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C01D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C01D0u;
        // 0x3c01d4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c01d0) {
            ctx->pc = 0x3C0238u;
            goto label_3c0238;
        }
    }
    ctx->pc = 0x3C01D8u;
label_3c01d8:
    // 0x3c01d8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c01d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c01dc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c01dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c01e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c01e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c01e4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3C01E4u;
    {
        const bool branch_taken_0x3c01e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C01E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C01E4u;
        // 0x3c01e8: 0x24a597e0  addiu       $a1, $a1, -0x6820 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c01e4) {
            ctx->pc = 0x3C0210u;
            goto label_3c0210;
        }
    }
    ctx->pc = 0x3C01ECu;
label_3c01ec:
    // 0x3c01ec: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c01ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c01f0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c01f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c01f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c01f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c01f8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3C01F8u;
    {
        const bool branch_taken_0x3c01f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C01FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C01F8u;
        // 0x3c01fc: 0x24a597f8  addiu       $a1, $a1, -0x6808 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940664));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c01f8) {
            ctx->pc = 0x3C0210u;
            goto label_3c0210;
        }
    }
    ctx->pc = 0x3C0200u;
label_3c0200:
    // 0x3c0200: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c0200u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c0204: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c0204u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c0208: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c0208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c020c: 0x24a59808  addiu       $a1, $a1, -0x67F8
    ctx->pc = 0x3c020cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940680));
label_3c0210:
    // 0x3c0210: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C0210u;
    SET_GPR_U32(ctx, 31, 0x3C0218u);
    ctx->pc = 0x3C0214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0210u;
    // 0x3c0214: 0x24c62178  addiu       $a2, $a2, 0x2178 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C0210u, 0x3C0218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0218u;
label_3c0218:
    // 0x3c0218: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3C0218u;
    {
        const bool branch_taken_0x3c0218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0218u;
        // 0x3c021c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0218) {
            ctx->pc = 0x3C0238u;
            goto label_3c0238;
        }
    }
    ctx->pc = 0x3C0220u;
label_3c0220:
    // 0x3c0220: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c0220u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c0224:
    // 0x3c0224: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c0224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c0228: 0x24a59818  addiu       $a1, $a1, -0x67E8
    ctx->pc = 0x3c0228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940696));
    // 0x3c022c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C022Cu;
    SET_GPR_U32(ctx, 31, 0x3C0234u);
    ctx->pc = 0x3C0230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C022Cu;
    // 0x3c0230: 0x24c62178  addiu       $a2, $a2, 0x2178 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C022Cu, 0x3C0234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0234u;
label_3c0234:
    // 0x3c0234: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c0234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c0238:
    // 0x3c0238: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c0238u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c023c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c023cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c0240: 0x3e00008  jr          $ra
    ctx->pc = 0x3C0240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C0244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0240u;
        // 0x3c0244: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C0248u;
}
