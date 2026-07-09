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

// Function: sub_0081A218
// Address: 0x81a218 - 0x81a440
void sub_0081A218_0x81a218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081A218_0x81a218");
#endif

    switch (ctx->pc) {
        case 0x81a238u: goto label_81a238;
        case 0x81a2a0u: goto label_81a2a0;
        case 0x81a2c8u: goto label_81a2c8;
        case 0x81a338u: goto label_81a338;
        case 0x81a344u: goto label_81a344;
        case 0x81a364u: goto label_81a364;
        case 0x81a374u: goto label_81a374;
        default: break;
    }

    ctx->pc = 0x81a218u;

label_81a218:
    // 0x81a218: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x81a218u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a21c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x81a21cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a220: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x81a220u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a224: 0x61827  nor         $v1, $zero, $a2
    ctx->pc = 0x81a224u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
    // 0x81a228: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x81A228u;
    {
        const bool branch_taken_0x81a228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81A22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A228u;
        // 0x81a22c: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81a228) {
            ctx->pc = 0x81A268u;
            goto label_81a268;
        }
    }
    ctx->pc = 0x81A230u;
    // 0x81a230: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x81a230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x81a234: 0x2446d8b0  addiu       $a2, $v0, -0x2750
    ctx->pc = 0x81a234u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957232));
label_81a238:
    // 0x81a238: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x81a238u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x81a23c: 0x32202  srl         $a0, $v1, 8
    ctx->pc = 0x81a23cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x81a240: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x81a240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a244: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x81a244u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x81a248: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x81a248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x81a24c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x81a24cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x81a250: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x81a250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x81a254: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x81a254u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x81a258: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x81a258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x81a25c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x81a25cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x81a260: 0x14a0fff5  bnez        $a1, . + 4 + (-0xB << 2)
    ctx->pc = 0x81A260u;
    {
        const bool branch_taken_0x81a260 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x81A264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A260u;
        // 0x81a264: 0x641826  xor         $v1, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81a260) {
            ctx->pc = 0x81A238u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_81a238;
        }
    }
    ctx->pc = 0x81A268u;
label_81a268:
    // 0x81a268: 0x3e00008  jr          $ra
    ctx->pc = 0x81A268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A268u;
        // 0x81a26c: 0x31027  nor         $v0, $zero, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A270u;
    // 0x81a270: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x81a270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x81a274: 0x0  nop
    ctx->pc = 0x81a274u;
    // NOP
    // 0x81a278: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x81a278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x81a27c: 0x8f8520e4  lw          $a1, 0x20E4($gp)
    ctx->pc = 0x81a27cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8420)));
    // 0x81a280: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x81a280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x81a284: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81a284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81a288: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x81a288u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a28c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x81a28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a290: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x81a290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x81a294: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x81a294u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x81a298: 0xc206978  jal         func_81A5E0
    ctx->pc = 0x81A298u;
    SET_GPR_U32(ctx, 31, 0x81A2A0u);
    ctx->pc = 0x81A29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A298u;
    // 0x81a29c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A5E0u, 0x81A298u, 0x81A2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A2A0u;
label_81a2a0:
    // 0x81a2a0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x81a2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x81a2a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x81a2a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81a2a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x81a2a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a2ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81a2acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81a2b0: 0x3e00008  jr          $ra
    ctx->pc = 0x81A2B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A2B0u;
        // 0x81a2b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A2B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A2B8u;
    // 0x81a2b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x81a2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x81a2bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81a2bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81a2c0: 0xc206996  jal         func_81A658
    ctx->pc = 0x81A2C0u;
    SET_GPR_U32(ctx, 31, 0x81A2C8u);
    ctx->pc = 0x81A2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A2C0u;
    // 0x81a2c4: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A658u, 0x81A2C0u, 0x81A2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A2C8u;
label_81a2c8:
    // 0x81a2c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81a2c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81a2cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x81a2ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a2d0: 0x3e00008  jr          $ra
    ctx->pc = 0x81A2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A2D0u;
        // 0x81a2d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A2D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A2D8u;
    // 0x81a2d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x81a2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x81a2dc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x81a2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x81a2e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x81a2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x81a2e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x81a2e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a2e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x81a2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x81a2ec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x81a2ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a2f0: 0x12400018  beqz        $s2, . + 4 + (0x18 << 2)
    ctx->pc = 0x81A2F0u;
    {
        const bool branch_taken_0x81a2f0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x81A2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A2F0u;
        // 0x81a2f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81a2f0) {
            ctx->pc = 0x81A354u;
            goto label_81a354;
        }
    }
    ctx->pc = 0x81A2F8u;
    // 0x81a2f8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x81a2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x81a2fc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x81a2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x81a300: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x81a300u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x81a304: 0x8e470004  lw          $a3, 0x4($s2)
    ctx->pc = 0x81a304u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x81a308: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x81a308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
    // 0x81a30c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x81a30cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x81a310: 0x2882b  sltu        $s1, $zero, $v0
    ctx->pc = 0x81a310u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x81a314: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x81a314u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x81a318: 0xa72826  xor         $a1, $a1, $a3
    ctx->pc = 0x81a318u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 7));
    // 0x81a31c: 0x5282b  sltu        $a1, $zero, $a1
    ctx->pc = 0x81a31cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x81a320: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x81a320u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x81a324: 0x661826  xor         $v1, $v1, $a2
    ctx->pc = 0x81a324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 6));
    // 0x81a328: 0x2258825  or          $s1, $s1, $a1
    ctx->pc = 0x81a328u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 5));
    // 0x81a32c: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x81a32cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x81a330: 0xc2069bc  jal         func_81A6F0
    ctx->pc = 0x81A330u;
    SET_GPR_U32(ctx, 31, 0x81A338u);
    ctx->pc = 0x81A334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A330u;
    // 0x81a334: 0x2238825  or          $s1, $s1, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A6F0u, 0x81A330u, 0x81A338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A338u;
label_81a338:
    // 0x81a338: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x81a338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x81a33c: 0xc2069bc  jal         func_81A6F0
    ctx->pc = 0x81A33Cu;
    SET_GPR_U32(ctx, 31, 0x81A344u);
    ctx->pc = 0x81A340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A33Cu;
    // 0x81a340: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A6F0u, 0x81A33Cu, 0x81A344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A344u;
label_81a344:
    // 0x81a344: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x81a344u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x81a348: 0x10802b  sltu        $s0, $zero, $s0
    ctx->pc = 0x81a348u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x81a34c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x81A34Cu;
    {
        const bool branch_taken_0x81a34c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81A350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A34Cu;
        // 0x81a350: 0x2308825  or          $s1, $s1, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81a34c) {
            ctx->pc = 0x81A378u;
            goto label_81a378;
        }
    }
    ctx->pc = 0x81A354u;
label_81a354:
    // 0x81a354: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x81a354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a358: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x81a358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x81a35c: 0xc206886  jal         func_81A218
    ctx->pc = 0x81A35Cu;
    SET_GPR_U32(ctx, 31, 0x81A364u);
    ctx->pc = 0x81A360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A35Cu;
    // 0x81a360: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    goto label_81a218;
    ctx->pc = 0x81A364u;
label_81a364:
    // 0x81a364: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x81a364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x81a368: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x81a368u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a36c: 0xc206886  jal         func_81A218
    ctx->pc = 0x81A36Cu;
    SET_GPR_U32(ctx, 31, 0x81A374u);
    ctx->pc = 0x81A370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A36Cu;
    // 0x81a370: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    goto label_81a218;
    ctx->pc = 0x81A374u;
label_81a374:
    // 0x81a374: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x81a374u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_81a378:
    // 0x81a378: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x81a378u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a37c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x81a37cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x81a380: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x81a380u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81a384: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x81a384u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81a388: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81a388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81a38c: 0x3e00008  jr          $ra
    ctx->pc = 0x81A38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A38Cu;
        // 0x81a390: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A38Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A394u;
    // 0x81a394: 0x0  nop
    ctx->pc = 0x81a394u;
    // NOP
    // 0x81a398: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x81a398u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x81a39c: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x81a39cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x81a3a0: 0x6883000f  ldl         $v1, 0xF($a0)
    ctx->pc = 0x81a3a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x81a3a4: 0x6c830008  ldr         $v1, 0x8($a0)
    ctx->pc = 0x81a3a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x81a3a8: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x81a3a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x81a3ac: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x81a3acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x81a3b0: 0xb0a3000f  sdl         $v1, 0xF($a1)
    ctx->pc = 0x81a3b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x81a3b4: 0xb4a30008  sdr         $v1, 0x8($a1)
    ctx->pc = 0x81a3b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x81a3b8: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x81a3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x81a3bc: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x81a3bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x81a3c0: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x81a3c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x81a3c4: 0x6864000f  ldl         $a0, 0xF($v1)
    ctx->pc = 0x81a3c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x81a3c8: 0x6c640008  ldr         $a0, 0x8($v1)
    ctx->pc = 0x81a3c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x81a3cc: 0xb0a80017  sdl         $t0, 0x17($a1)
    ctx->pc = 0x81a3ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x81a3d0: 0xb4a80010  sdr         $t0, 0x10($a1)
    ctx->pc = 0x81a3d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x81a3d4: 0xb0a4001f  sdl         $a0, 0x1F($a1)
    ctx->pc = 0x81a3d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x81a3d8: 0xb4a40018  sdr         $a0, 0x18($a1)
    ctx->pc = 0x81a3d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x81a3dc: 0x3e00008  jr          $ra
    ctx->pc = 0x81A3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A3DCu;
        // 0x81a3e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A3DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A3E4u;
    // 0x81a3e4: 0x0  nop
    ctx->pc = 0x81a3e4u;
    // NOP
    // 0x81a3e8: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x81a3e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x81a3ec: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x81a3ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x81a3f0: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x81a3f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x81a3f4: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x81a3f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x81a3f8: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x81a3f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x81a3fc: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x81a3fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x81a400: 0xb083000f  sdl         $v1, 0xF($a0)
    ctx->pc = 0x81a400u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x81a404: 0xb4830008  sdr         $v1, 0x8($a0)
    ctx->pc = 0x81a404u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x81a408: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x81a408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x81a40c: 0x68a80017  ldl         $t0, 0x17($a1)
    ctx->pc = 0x81a40cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x81a410: 0x6ca80010  ldr         $t0, 0x10($a1)
    ctx->pc = 0x81a410u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x81a414: 0x68a4001f  ldl         $a0, 0x1F($a1)
    ctx->pc = 0x81a414u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x81a418: 0x6ca40018  ldr         $a0, 0x18($a1)
    ctx->pc = 0x81a418u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x81a41c: 0xb0680007  sdl         $t0, 0x7($v1)
    ctx->pc = 0x81a41cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x81a420: 0xb4680000  sdr         $t0, 0x0($v1)
    ctx->pc = 0x81a420u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x81a424: 0xb064000f  sdl         $a0, 0xF($v1)
    ctx->pc = 0x81a424u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x81a428: 0xb4640008  sdr         $a0, 0x8($v1)
    ctx->pc = 0x81a428u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x81a42c: 0x3e00008  jr          $ra
    ctx->pc = 0x81A42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A42Cu;
        // 0x81a430: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A42Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A434u;
    // 0x81a434: 0x0  nop
    ctx->pc = 0x81a434u;
    // NOP
    // 0x81a438: 0x3e00008  jr          $ra
    ctx->pc = 0x81A438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A438u;
        // 0x81a43c: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A440u;
}
