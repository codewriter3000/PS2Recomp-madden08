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

// Function: sub_00352150
// Address: 0x352150 - 0x3522c8
void sub_00352150_0x352150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00352150_0x352150");
#endif

    switch (ctx->pc) {
        case 0x352170u: goto label_352170;
        case 0x352198u: goto label_352198;
        case 0x3521a0u: goto label_3521a0;
        case 0x3521bcu: goto label_3521bc;
        case 0x3521e8u: goto label_3521e8;
        case 0x3521f0u: goto label_3521f0;
        case 0x35220cu: goto label_35220c;
        case 0x352254u: goto label_352254;
        case 0x352264u: goto label_352264;
        case 0x352274u: goto label_352274;
        case 0x352284u: goto label_352284;
        case 0x352294u: goto label_352294;
        case 0x3522b0u: goto label_3522b0;
        default: break;
    }

    ctx->pc = 0x352150u;

label_352150:
    // 0x352150: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x352150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x352154: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x352154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x352158: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x352158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x35215c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x35215cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x352160: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x352160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x352164: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x352168: 0xc0d3b94  jal         func_34EE50
    ctx->pc = 0x352168u;
    SET_GPR_U32(ctx, 31, 0x352170u);
    ctx->pc = 0x35216Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352168u;
    // 0x35216c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE50u, 0x352168u, 0x352170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352170u;
label_352170:
    // 0x352170: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x352170u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x352174: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x352174u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x352178: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x352178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x35217c: 0x8c51002c  lw          $s1, 0x2C($v0)
    ctx->pc = 0x35217cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x352180: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x352180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x352184: 0x24b0ffff  addiu       $s0, $a1, -0x1
    ctx->pc = 0x352184u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x352188: 0x6000010  bltz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x352188u;
    {
        const bool branch_taken_0x352188 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x35218Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352188u;
        // 0x35218c: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352188) {
            ctx->pc = 0x3521CCu;
            goto label_3521cc;
        }
    }
    ctx->pc = 0x352190u;
    // 0x352190: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x352190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x352194: 0x0  nop
    ctx->pc = 0x352194u;
    // NOP
label_352198:
    // 0x352198: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x352198u;
    SET_GPR_U32(ctx, 31, 0x3521A0u);
    ctx->pc = 0x35219Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352198u;
    // 0x35219c: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x352198u, 0x3521A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3521A0u;
label_3521a0:
    // 0x3521a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3521a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3521a4: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x3521a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x3521a8: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x3521a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x3521ac: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3521ACu;
    {
        const bool branch_taken_0x3521ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3521ac) {
            ctx->pc = 0x3521B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3521ACu;
            // 0x3521b0: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3521C0u;
            goto label_3521c0;
        }
    }
    ctx->pc = 0x3521B4u;
    // 0x3521b4: 0xc0d3e58  jal         func_34F960
    ctx->pc = 0x3521B4u;
    SET_GPR_U32(ctx, 31, 0x3521BCu);
    ctx->pc = 0x3521B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3521B4u;
    // 0x3521b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F960u, 0x3521B4u, 0x3521BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3521BCu;
label_3521bc:
    // 0x3521bc: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x3521bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_3521c0:
    // 0x3521c0: 0x601fff5  bgez        $s0, . + 4 + (-0xB << 2)
    ctx->pc = 0x3521C0u;
    {
        const bool branch_taken_0x3521c0 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x3521C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3521C0u;
        // 0x3521c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3521c0) {
            ctx->pc = 0x352198u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_352198;
        }
    }
    ctx->pc = 0x3521C8u;
    // 0x3521c8: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x3521c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_3521cc:
    // 0x3521cc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x3521ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x3521d0: 0x8c510044  lw          $s1, 0x44($v0)
    ctx->pc = 0x3521d0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x3521d4: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x3521d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x3521d8: 0x24b0ffff  addiu       $s0, $a1, -0x1
    ctx->pc = 0x3521d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x3521dc: 0x602000f  bltzl       $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x3521DCu;
    {
        const bool branch_taken_0x3521dc = (GPR_S32(ctx, 16) < 0);
        if (branch_taken_0x3521dc) {
            ctx->pc = 0x3521E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3521DCu;
            // 0x3521e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35221Cu;
            goto label_35221c;
        }
    }
    ctx->pc = 0x3521E4u;
    // 0x3521e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3521e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3521e8:
    // 0x3521e8: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x3521E8u;
    SET_GPR_U32(ctx, 31, 0x3521F0u);
    ctx->pc = 0x3521ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3521E8u;
    // 0x3521ec: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3521E8u, 0x3521F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3521F0u;
label_3521f0:
    // 0x3521f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3521f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3521f4: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x3521f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x3521f8: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x3521f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x3521fc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3521FCu;
    {
        const bool branch_taken_0x3521fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3521fc) {
            ctx->pc = 0x352200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3521FCu;
            // 0x352200: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x352210u;
            goto label_352210;
        }
    }
    ctx->pc = 0x352204u;
    // 0x352204: 0xc0d3e16  jal         func_34F858
    ctx->pc = 0x352204u;
    SET_GPR_U32(ctx, 31, 0x35220Cu);
    ctx->pc = 0x352208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352204u;
    // 0x352208: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F858u, 0x352204u, 0x35220Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35220Cu;
label_35220c:
    // 0x35220c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x35220cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_352210:
    // 0x352210: 0x601fff5  bgez        $s0, . + 4 + (-0xB << 2)
    ctx->pc = 0x352210u;
    {
        const bool branch_taken_0x352210 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x352214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352210u;
        // 0x352214: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352210) {
            ctx->pc = 0x3521E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3521e8;
        }
    }
    ctx->pc = 0x352218u;
    // 0x352218: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x352218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35221c:
    // 0x35221c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x35221cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x352220: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x352220u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x352224: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x352224u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x352228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35222c: 0x3e00008  jr          $ra
    ctx->pc = 0x35222Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35222Cu;
        // 0x352230: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35222Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352234u;
    // 0x352234: 0x0  nop
    ctx->pc = 0x352234u;
    // NOP
    // 0x352238: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x352238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x35223c: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x35223cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
    // 0x352240: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x352240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x352244: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x352244u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
    // 0x352248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35224c: 0xc0d4854  jal         func_352150
    ctx->pc = 0x35224Cu;
    SET_GPR_U32(ctx, 31, 0x352254u);
    ctx->pc = 0x352250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35224Cu;
    // 0x352250: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x352150u;
    goto label_352150;
    ctx->pc = 0x352254u;
label_352254:
    // 0x352254: 0x3c056672  lui         $a1, 0x6672
    ctx->pc = 0x352254u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26226 << 16));
    // 0x352258: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x352258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35225c: 0xc0d4854  jal         func_352150
    ctx->pc = 0x35225Cu;
    SET_GPR_U32(ctx, 31, 0x352264u);
    ctx->pc = 0x352260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35225Cu;
    // 0x352260: 0x34a56e64  ori         $a1, $a1, 0x6E64 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x352150u;
    goto label_352150;
    ctx->pc = 0x352264u;
label_352264:
    // 0x352264: 0x3c05766f  lui         $a1, 0x766F
    ctx->pc = 0x352264u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30319 << 16));
    // 0x352268: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x352268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35226c: 0xc0d4854  jal         func_352150
    ctx->pc = 0x35226Cu;
    SET_GPR_U32(ctx, 31, 0x352274u);
    ctx->pc = 0x352270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35226Cu;
    // 0x352270: 0x34a56970  ori         $a1, $a1, 0x6970 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26992);
    ctx->in_delay_slot = false;
    ctx->pc = 0x352150u;
    goto label_352150;
    ctx->pc = 0x352274u;
label_352274:
    // 0x352274: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x352274u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
    // 0x352278: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x352278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35227c: 0xc0d4444  jal         func_351110
    ctx->pc = 0x35227Cu;
    SET_GPR_U32(ctx, 31, 0x352284u);
    ctx->pc = 0x352280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35227Cu;
    // 0x352280: 0x34a56d65  ori         $a1, $a1, 0x6D65 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
    ctx->in_delay_slot = false;
    ctx->pc = 0x351110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351110u, 0x35227Cu, 0x352284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352284u;
label_352284:
    // 0x352284: 0x3c05766f  lui         $a1, 0x766F
    ctx->pc = 0x352284u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30319 << 16));
    // 0x352288: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x352288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35228c: 0xc0d4444  jal         func_351110
    ctx->pc = 0x35228Cu;
    SET_GPR_U32(ctx, 31, 0x352294u);
    ctx->pc = 0x352290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35228Cu;
    // 0x352290: 0x34a56970  ori         $a1, $a1, 0x6970 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26992);
    ctx->in_delay_slot = false;
    ctx->pc = 0x351110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351110u, 0x35228Cu, 0x352294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352294u;
label_352294:
    // 0x352294: 0x8f8225c8  lw          $v0, 0x25C8($gp)
    ctx->pc = 0x352294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 9672)));
    // 0x352298: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x352298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x35229c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x35229cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3522a0: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3522A0u;
    {
        const bool branch_taken_0x3522a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3522A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3522A0u;
        // 0x3522a4: 0xaf8225c8  sw          $v0, 0x25C8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 9672), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3522a0) {
            ctx->pc = 0x3522B4u;
            goto label_3522b4;
        }
    }
    ctx->pc = 0x3522A8u;
    // 0x3522a8: 0xc0d455e  jal         func_351578
    ctx->pc = 0x3522A8u;
    SET_GPR_U32(ctx, 31, 0x3522B0u);
    ctx->pc = 0x3522ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3522A8u;
    // 0x3522ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x351578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351578u, 0x3522A8u, 0x3522B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3522B0u;
label_3522b0:
    // 0x3522b0: 0xaf8025c8  sw          $zero, 0x25C8($gp)
    ctx->pc = 0x3522b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 9672), GPR_U32(ctx, 0));
label_3522b4:
    // 0x3522b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3522b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3522b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3522b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3522bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3522bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3522c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3522C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3522C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3522C0u;
        // 0x3522c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3522C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3522C8u;
}
