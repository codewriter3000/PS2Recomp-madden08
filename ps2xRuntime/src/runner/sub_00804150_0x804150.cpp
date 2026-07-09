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

// Function: sub_00804150
// Address: 0x804150 - 0x8042a8
void sub_00804150_0x804150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00804150_0x804150");
#endif

    switch (ctx->pc) {
        case 0x804190u: goto label_804190;
        case 0x8041b0u: goto label_8041b0;
        case 0x8041d0u: goto label_8041d0;
        case 0x8041e8u: goto label_8041e8;
        case 0x8041f8u: goto label_8041f8;
        case 0x804204u: goto label_804204;
        case 0x80422cu: goto label_80422c;
        case 0x80423cu: goto label_80423c;
        case 0x80425cu: goto label_80425c;
        case 0x804274u: goto label_804274;
        default: break;
    }

    ctx->pc = 0x804150u;

    // 0x804150: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x804150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x804154: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x804154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x804158: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x804158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x80415c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x80415cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x804160: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x804160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x804164: 0x26320010  addiu       $s2, $s1, 0x10
    ctx->pc = 0x804164u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x804168: 0x30b5ffff  andi        $s5, $a1, 0xFFFF
    ctx->pc = 0x804168u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x80416c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x80416cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x804170: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x804170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x804174: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x804174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x804178: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x804178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x80417c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x80417cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x804180: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x804180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x804184: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x804184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x804188: 0xc2012a4  jal         func_804A90
    ctx->pc = 0x804188u;
    SET_GPR_U32(ctx, 31, 0x804190u);
    ctx->pc = 0x80418Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x804188u;
    // 0x80418c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804A90u, 0x804188u, 0x804190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804190u;
label_804190:
    // 0x804190: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x804190u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x804194: 0x16c00038  bnez        $s6, . + 4 + (0x38 << 2)
    ctx->pc = 0x804194u;
    {
        const bool branch_taken_0x804194 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x804198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804194u;
        // 0x804198: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804194) {
            ctx->pc = 0x804278u;
            goto label_804278;
        }
    }
    ctx->pc = 0x80419Cu;
    // 0x80419c: 0x26300034  addiu       $s0, $s1, 0x34
    ctx->pc = 0x80419cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
    // 0x8041a0: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x8041a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8041a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8041a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8041a8: 0xc200f18  jal         func_803C60
    ctx->pc = 0x8041A8u;
    SET_GPR_U32(ctx, 31, 0x8041B0u);
    ctx->pc = 0x8041ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8041A8u;
    // 0x8041ac: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803C60u, 0x8041A8u, 0x8041B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8041B0u;
label_8041b0:
    // 0x8041b0: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x8041b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8041b4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x8041b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8041b8: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x8041b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x8041bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8041bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8041c0: 0x34c60003  ori         $a2, $a2, 0x3
    ctx->pc = 0x8041c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)3);
    // 0x8041c4: 0x24a50014  addiu       $a1, $a1, 0x14
    ctx->pc = 0x8041c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
    // 0x8041c8: 0xc200cbc  jal         func_8032F0
    ctx->pc = 0x8041C8u;
    SET_GPR_U32(ctx, 31, 0x8041D0u);
    ctx->pc = 0x8041CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8041C8u;
    // 0x8041cc: 0x240a02d  daddu       $s4, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8032F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8032F0u, 0x8041C8u, 0x8041D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8041D0u;
label_8041d0:
    // 0x8041d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x8041d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8041d4: 0x12000024  beqz        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x8041D4u;
    {
        const bool branch_taken_0x8041d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x8041D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8041D4u;
        // 0x8041d8: 0x260902d  daddu       $s2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8041d4) {
            ctx->pc = 0x804268u;
            goto label_804268;
        }
    }
    ctx->pc = 0x8041DCu;
    // 0x8041dc: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x8041dcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8041e0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x8041e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x8041e4: 0x0  nop
    ctx->pc = 0x8041e4u;
    // NOP
label_8041e8:
    // 0x8041e8: 0x16a20012  bne         $s5, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x8041E8u;
    {
        const bool branch_taken_0x8041e8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x8041ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8041E8u;
        // 0x8041ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8041e8) {
            ctx->pc = 0x804234u;
            goto label_804234;
        }
    }
    ctx->pc = 0x8041F0u;
    // 0x8041f0: 0xc200e48  jal         func_803920
    ctx->pc = 0x8041F0u;
    SET_GPR_U32(ctx, 31, 0x8041F8u);
    ctx->pc = 0x8041F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8041F0u;
    // 0x8041f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803920u, 0x8041F0u, 0x8041F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8041F8u;
label_8041f8:
    // 0x8041f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x8041f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8041fc: 0xc2012ee  jal         func_804BB8
    ctx->pc = 0x8041FCu;
    SET_GPR_U32(ctx, 31, 0x804204u);
    ctx->pc = 0x804200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8041FCu;
    // 0x804200: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804BB8u, 0x8041FCu, 0x804204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804204u;
label_804204:
    // 0x804204: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x804204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x804208: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x804208u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x80420c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x80420cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x804210: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x804210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x804214: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x804214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x804218: 0xa2370032  sb          $s7, 0x32($s1)
    ctx->pc = 0x804218u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 50), (uint8_t)GPR_U32(ctx, 23));
    // 0x80421c: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x80421cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
    // 0x804220: 0x24a50014  addiu       $a1, $a1, 0x14
    ctx->pc = 0x804220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
    // 0x804224: 0xc200cbc  jal         func_8032F0
    ctx->pc = 0x804224u;
    SET_GPR_U32(ctx, 31, 0x80422Cu);
    ctx->pc = 0x804228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x804224u;
    // 0x804228: 0x34c60003  ori         $a2, $a2, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8032F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8032F0u, 0x804224u, 0x80422Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80422Cu;
label_80422c:
    // 0x80422c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x80422Cu;
    {
        const bool branch_taken_0x80422c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x804230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80422Cu;
        // 0x804230: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80422c) {
            ctx->pc = 0x804260u;
            goto label_804260;
        }
    }
    ctx->pc = 0x804234u;
label_804234:
    // 0x804234: 0xc200d4c  jal         func_803530
    ctx->pc = 0x804234u;
    SET_GPR_U32(ctx, 31, 0x80423Cu);
    ctx->pc = 0x804238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x804234u;
    // 0x804238: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x804234u, 0x80423Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80423Cu;
label_80423c:
    // 0x80423c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x80423cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x804240: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x804240u;
    {
        const bool branch_taken_0x804240 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x804244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804240u;
        // 0x804244: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804240) {
            ctx->pc = 0x804268u;
            goto label_804268;
        }
    }
    ctx->pc = 0x804248u;
    // 0x804248: 0x26050014  addiu       $a1, $s0, 0x14
    ctx->pc = 0x804248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x80424c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x80424cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x804250: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x804250u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x804254: 0xc200e94  jal         func_803A50
    ctx->pc = 0x804254u;
    SET_GPR_U32(ctx, 31, 0x80425Cu);
    ctx->pc = 0x804258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x804254u;
    // 0x804258: 0x24c60014  addiu       $a2, $a2, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803A50u, 0x804254u, 0x80425Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80425Cu;
label_80425c:
    // 0x80425c: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x80425cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_804260:
    // 0x804260: 0x5600ffe1  bnel        $s0, $zero, . + 4 + (-0x1F << 2)
    ctx->pc = 0x804260u;
    {
        const bool branch_taken_0x804260 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x804260) {
            ctx->pc = 0x804264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x804260u;
            // 0x804264: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8041E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8041e8;
        }
    }
    ctx->pc = 0x804268u;
label_804268:
    // 0x804268: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x804268u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80426c: 0xc2012ee  jal         func_804BB8
    ctx->pc = 0x80426Cu;
    SET_GPR_U32(ctx, 31, 0x804274u);
    ctx->pc = 0x804270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80426Cu;
    // 0x804270: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804BB8u, 0x80426Cu, 0x804274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804274u;
label_804274:
    // 0x804274: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x804274u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_804278:
    // 0x804278: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x804278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x80427c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x80427cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x804280: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x804280u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x804284: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x804284u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x804288: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x804288u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x80428c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x80428cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x804290: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x804290u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x804294: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x804294u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x804298: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x804298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x80429c: 0x3e00008  jr          $ra
    ctx->pc = 0x80429Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8042A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80429Cu;
        // 0x8042a0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80429Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8042A4u;
    // 0x8042a4: 0x0  nop
    ctx->pc = 0x8042a4u;
    // NOP
}
