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

// Function: sub_001FE588
// Address: 0x1fe588 - 0x1fe7e8
void sub_001FE588_0x1fe588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FE588_0x1fe588");
#endif

    ctx->pc = 0x1fe588u;

    // 0x1fe588: 0x90e20065  lbu         $v0, 0x65($a3)
    ctx->pc = 0x1fe588u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 101)));
    // 0x1fe58c: 0x10400091  beqz        $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x1FE58Cu;
    {
        const bool branch_taken_0x1fe58c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE58Cu;
        // 0x1fe590: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe58c) {
            ctx->pc = 0x1FE7D4u;
            goto label_1fe7d4;
        }
    }
    ctx->pc = 0x1FE594u;
    // 0x1fe594: 0xc4e10058  lwc1        $f1, 0x58($a3)
    ctx->pc = 0x1fe594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fe598: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fe598u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fe59c: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x1fe59cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x1fe5a0: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x1fe5a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x1fe5a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1fe5a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe5a8: 0x24a3ffe7  addiu       $v1, $a1, -0x19
    ctx->pc = 0x1fe5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967271));
    // 0x1fe5ac: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x1fe5acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x1fe5b0: 0x10400088  beqz        $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x1FE5B0u;
    {
        const bool branch_taken_0x1fe5b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE5B0u;
        // 0x1fe5b4: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe5b0) {
            ctx->pc = 0x1FE7D4u;
            goto label_1fe7d4;
        }
    }
    ctx->pc = 0x1FE5B8u;
    // 0x1fe5b8: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1fe5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1fe5bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1fe5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1fe5c0: 0x24423e40  addiu       $v0, $v0, 0x3E40
    ctx->pc = 0x1fe5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15936));
    // 0x1fe5c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1fe5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fe5c8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1fe5c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1fe5cc: 0x800008  jr          $a0
    ctx->pc = 0x1FE5CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1FE5D4u: goto label_1fe5d4;
            case 0x1FE60Cu: goto label_1fe60c;
            case 0x1FE64Cu: goto label_1fe64c;
            case 0x1FE68Cu: goto label_1fe68c;
            case 0x1FE6CCu: goto label_1fe6cc;
            case 0x1FE70Cu: goto label_1fe70c;
            case 0x1FE74Cu: goto label_1fe74c;
            case 0x1FE78Cu: goto label_1fe78c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE5CCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1FE5D4u;
label_1fe5d4:
    // 0x1fe5d4: 0x90e20065  lbu         $v0, 0x65($a3)
    ctx->pc = 0x1fe5d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 101)));
    // 0x1fe5d8: 0x1040007e  beqz        $v0, . + 4 + (0x7E << 2)
    ctx->pc = 0x1FE5D8u;
    {
        const bool branch_taken_0x1fe5d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe5d8) {
            ctx->pc = 0x1FE7D4u;
            goto label_1fe7d4;
        }
    }
    ctx->pc = 0x1FE5E0u;
    // 0x1fe5e0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fe5e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe5e4: 0x0  nop
    ctx->pc = 0x1fe5e4u;
    // NOP
    // 0x1fe5e8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1fe5e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fe5ec: 0x0  nop
    ctx->pc = 0x1fe5ecu;
    // NOP
    // 0x1fe5f0: 0x45000078  bc1f        . + 4 + (0x78 << 2)
    ctx->pc = 0x1FE5F0u;
    {
        const bool branch_taken_0x1fe5f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fe5f0) {
            ctx->pc = 0x1FE7D4u;
            goto label_1fe7d4;
        }
    }
    ctx->pc = 0x1FE5F8u;
    // 0x1fe5f8: 0x3c013f17  lui         $at, 0x3F17
    ctx->pc = 0x1fe5f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16151 << 16));
    // 0x1fe5fc: 0x34210a3d  ori         $at, $at, 0xA3D
    ctx->pc = 0x1fe5fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2621);
    // 0x1fe600: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1fe600u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe604: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x1FE604u;
    {
        const bool branch_taken_0x1fe604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe604) {
            ctx->pc = 0x1FE7C0u;
            goto label_1fe7c0;
        }
    }
    ctx->pc = 0x1FE60Cu;
label_1fe60c:
    // 0x1fe60c: 0x90e20065  lbu         $v0, 0x65($a3)
    ctx->pc = 0x1fe60cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 101)));
    // 0x1fe610: 0x10400070  beqz        $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x1FE610u;
    {
        const bool branch_taken_0x1fe610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe610) {
            ctx->pc = 0x1FE7D4u;
            goto label_1fe7d4;
        }
    }
    ctx->pc = 0x1FE618u;
    // 0x1fe618: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x1fe618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x1fe61c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x1fe61cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x1fe620: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1fe620u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe624: 0x0  nop
    ctx->pc = 0x1fe624u;
    // NOP
    // 0x1fe628: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1fe628u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fe62c: 0x0  nop
    ctx->pc = 0x1fe62cu;
    // NOP
    // 0x1fe630: 0x45000068  bc1f        . + 4 + (0x68 << 2)
    ctx->pc = 0x1FE630u;
    {
        const bool branch_taken_0x1fe630 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fe630) {
            ctx->pc = 0x1FE7D4u;
            goto label_1fe7d4;
        }
    }
    ctx->pc = 0x1FE638u;
    // 0x1fe638: 0x3c013f30  lui         $at, 0x3F30
    ctx->pc = 0x1fe638u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16176 << 16));
    // 0x1fe63c: 0x3421a3d7  ori         $at, $at, 0xA3D7
    ctx->pc = 0x1fe63cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)41943);
    // 0x1fe640: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1fe640u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe644: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x1FE644u;
    {
        const bool branch_taken_0x1fe644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe644) {
            ctx->pc = 0x1FE7C0u;
            goto label_1fe7c0;
        }
    }
    ctx->pc = 0x1FE64Cu;
label_1fe64c:
    // 0x1fe64c: 0x90e20065  lbu         $v0, 0x65($a3)
    ctx->pc = 0x1fe64cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 101)));
    // 0x1fe650: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x1FE650u;
    {
        const bool branch_taken_0x1fe650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe650) {
            ctx->pc = 0x1FE7D4u;
            goto label_1fe7d4;
        }
    }
    ctx->pc = 0x1FE658u;
    // 0x1fe658: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x1fe658u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x1fe65c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x1fe65cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x1fe660: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1fe660u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe664: 0x0  nop
    ctx->pc = 0x1fe664u;
    // NOP
    // 0x1fe668: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1fe668u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fe66c: 0x0  nop
    ctx->pc = 0x1fe66cu;
    // NOP
    // 0x1fe670: 0x45000058  bc1f        . + 4 + (0x58 << 2)
    ctx->pc = 0x1FE670u;
    {
        const bool branch_taken_0x1fe670 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fe670) {
            ctx->pc = 0x1FE7D4u;
            goto label_1fe7d4;
        }
    }
    ctx->pc = 0x1FE678u;
    // 0x1fe678: 0x3c013f4a  lui         $at, 0x3F4A
    ctx->pc = 0x1fe678u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16202 << 16));
    // 0x1fe67c: 0x34213d71  ori         $at, $at, 0x3D71
    ctx->pc = 0x1fe67cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15729);
    // 0x1fe680: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1fe680u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe684: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x1FE684u;
    {
        const bool branch_taken_0x1fe684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe684) {
            ctx->pc = 0x1FE7C0u;
            goto label_1fe7c0;
        }
    }
    ctx->pc = 0x1FE68Cu;
label_1fe68c:
    // 0x1fe68c: 0x90e20065  lbu         $v0, 0x65($a3)
    ctx->pc = 0x1fe68cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 101)));
    // 0x1fe690: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x1FE690u;
    {
        const bool branch_taken_0x1fe690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe690) {
            ctx->pc = 0x1FE7D4u;
            goto label_1fe7d4;
        }
    }
    ctx->pc = 0x1FE698u;
    // 0x1fe698: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x1fe698u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x1fe69c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1fe69cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1fe6a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1fe6a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe6a4: 0x0  nop
    ctx->pc = 0x1fe6a4u;
    // NOP
    // 0x1fe6a8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1fe6a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fe6ac: 0x0  nop
    ctx->pc = 0x1fe6acu;
    // NOP
    // 0x1fe6b0: 0x45000048  bc1f        . + 4 + (0x48 << 2)
    ctx->pc = 0x1FE6B0u;
    {
        const bool branch_taken_0x1fe6b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fe6b0) {
            ctx->pc = 0x1FE7D4u;
            goto label_1fe7d4;
        }
    }
    ctx->pc = 0x1FE6B8u;
    // 0x1fe6b8: 0x3c013f63  lui         $at, 0x3F63
    ctx->pc = 0x1fe6b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16227 << 16));
    // 0x1fe6bc: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x1fe6bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x1fe6c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1fe6c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe6c4: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x1FE6C4u;
    {
        const bool branch_taken_0x1fe6c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe6c4) {
            ctx->pc = 0x1FE7C0u;
            goto label_1fe7c0;
        }
    }
    ctx->pc = 0x1FE6CCu;
label_1fe6cc:
    // 0x1fe6cc: 0x90e20065  lbu         $v0, 0x65($a3)
    ctx->pc = 0x1fe6ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 101)));
    // 0x1fe6d0: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x1FE6D0u;
    {
        const bool branch_taken_0x1fe6d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe6d0) {
            ctx->pc = 0x1FE7D4u;
            goto label_1fe7d4;
        }
    }
    ctx->pc = 0x1FE6D8u;
    // 0x1fe6d8: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x1fe6d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x1fe6dc: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x1fe6dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x1fe6e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1fe6e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe6e4: 0x0  nop
    ctx->pc = 0x1fe6e4u;
    // NOP
    // 0x1fe6e8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1fe6e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fe6ec: 0x0  nop
    ctx->pc = 0x1fe6ecu;
    // NOP
    // 0x1fe6f0: 0x45000038  bc1f        . + 4 + (0x38 << 2)
    ctx->pc = 0x1FE6F0u;
    {
        const bool branch_taken_0x1fe6f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fe6f0) {
            ctx->pc = 0x1FE7D4u;
            goto label_1fe7d4;
        }
    }
    ctx->pc = 0x1FE6F8u;
    // 0x1fe6f8: 0x3c013f6e  lui         $at, 0x3F6E
    ctx->pc = 0x1fe6f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16238 << 16));
    // 0x1fe6fc: 0x3421147b  ori         $at, $at, 0x147B
    ctx->pc = 0x1fe6fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)5243);
    // 0x1fe700: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1fe700u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe704: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1FE704u;
    {
        const bool branch_taken_0x1fe704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe704) {
            ctx->pc = 0x1FE7C0u;
            goto label_1fe7c0;
        }
    }
    ctx->pc = 0x1FE70Cu;
label_1fe70c:
    // 0x1fe70c: 0x90e20065  lbu         $v0, 0x65($a3)
    ctx->pc = 0x1fe70cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 101)));
    // 0x1fe710: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1FE710u;
    {
        const bool branch_taken_0x1fe710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe710) {
            ctx->pc = 0x1FE7D4u;
            goto label_1fe7d4;
        }
    }
    ctx->pc = 0x1FE718u;
    // 0x1fe718: 0x3c013f70  lui         $at, 0x3F70
    ctx->pc = 0x1fe718u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16240 << 16));
    // 0x1fe71c: 0x3421a3d7  ori         $at, $at, 0xA3D7
    ctx->pc = 0x1fe71cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)41943);
    // 0x1fe720: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1fe720u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe724: 0x0  nop
    ctx->pc = 0x1fe724u;
    // NOP
    // 0x1fe728: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1fe728u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fe72c: 0x0  nop
    ctx->pc = 0x1fe72cu;
    // NOP
    // 0x1fe730: 0x45000028  bc1f        . + 4 + (0x28 << 2)
    ctx->pc = 0x1FE730u;
    {
        const bool branch_taken_0x1fe730 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fe730) {
            ctx->pc = 0x1FE7D4u;
            goto label_1fe7d4;
        }
    }
    ctx->pc = 0x1FE738u;
    // 0x1fe738: 0x3c013f75  lui         $at, 0x3F75
    ctx->pc = 0x1fe738u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16245 << 16));
    // 0x1fe73c: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x1fe73cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x1fe740: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1fe740u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe744: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1FE744u;
    {
        const bool branch_taken_0x1fe744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe744) {
            ctx->pc = 0x1FE7C0u;
            goto label_1fe7c0;
        }
    }
    ctx->pc = 0x1FE74Cu;
label_1fe74c:
    // 0x1fe74c: 0x90e20065  lbu         $v0, 0x65($a3)
    ctx->pc = 0x1fe74cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 101)));
    // 0x1fe750: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1FE750u;
    {
        const bool branch_taken_0x1fe750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe750) {
            ctx->pc = 0x1FE7D4u;
            goto label_1fe7d4;
        }
    }
    ctx->pc = 0x1FE758u;
    // 0x1fe758: 0x3c013f78  lui         $at, 0x3F78
    ctx->pc = 0x1fe758u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16248 << 16));
    // 0x1fe75c: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x1fe75cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x1fe760: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1fe760u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe764: 0x0  nop
    ctx->pc = 0x1fe764u;
    // NOP
    // 0x1fe768: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1fe768u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fe76c: 0x0  nop
    ctx->pc = 0x1fe76cu;
    // NOP
    // 0x1fe770: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x1FE770u;
    {
        const bool branch_taken_0x1fe770 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fe770) {
            ctx->pc = 0x1FE7D4u;
            goto label_1fe7d4;
        }
    }
    ctx->pc = 0x1FE778u;
    // 0x1fe778: 0x3c013f7d  lui         $at, 0x3F7D
    ctx->pc = 0x1fe778u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16253 << 16));
    // 0x1fe77c: 0x342170a4  ori         $at, $at, 0x70A4
    ctx->pc = 0x1fe77cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28836);
    // 0x1fe780: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1fe780u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe784: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1FE784u;
    {
        const bool branch_taken_0x1fe784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe784) {
            ctx->pc = 0x1FE7C0u;
            goto label_1fe7c0;
        }
    }
    ctx->pc = 0x1FE78Cu;
label_1fe78c:
    // 0x1fe78c: 0x90e20065  lbu         $v0, 0x65($a3)
    ctx->pc = 0x1fe78cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 101)));
    // 0x1fe790: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1FE790u;
    {
        const bool branch_taken_0x1fe790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe790) {
            ctx->pc = 0x1FE7D4u;
            goto label_1fe7d4;
        }
    }
    ctx->pc = 0x1FE798u;
    // 0x1fe798: 0x3c013f7d  lui         $at, 0x3F7D
    ctx->pc = 0x1fe798u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16253 << 16));
    // 0x1fe79c: 0x342170a4  ori         $at, $at, 0x70A4
    ctx->pc = 0x1fe79cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28836);
    // 0x1fe7a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1fe7a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe7a4: 0x0  nop
    ctx->pc = 0x1fe7a4u;
    // NOP
    // 0x1fe7a8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1fe7a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fe7ac: 0x0  nop
    ctx->pc = 0x1fe7acu;
    // NOP
    // 0x1fe7b0: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1FE7B0u;
    {
        const bool branch_taken_0x1fe7b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fe7b0) {
            ctx->pc = 0x1FE7D4u;
            goto label_1fe7d4;
        }
    }
    ctx->pc = 0x1FE7B8u;
    // 0x1fe7b8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1fe7b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1fe7bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1fe7bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1fe7c0:
    // 0x1fe7c0: 0x0  nop
    ctx->pc = 0x1fe7c0u;
    // NOP
    // 0x1fe7c4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1fe7c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fe7c8: 0x0  nop
    ctx->pc = 0x1fe7c8u;
    // NOP
    // 0x1fe7cc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1FE7CCu;
    {
        const bool branch_taken_0x1fe7cc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fe7cc) {
            ctx->pc = 0x1FE7D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE7CCu;
            // 0x1fe7d0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE7D4u;
            goto label_1fe7d4;
        }
    }
    ctx->pc = 0x1FE7D4u;
label_1fe7d4:
    // 0x1fe7d4: 0x55000001  bnel        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FE7D4u;
    {
        const bool branch_taken_0x1fe7d4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe7d4) {
            ctx->pc = 0x1FE7D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE7D4u;
            // 0x1fe7d8: 0xa1060000  sb          $a2, 0x0($t0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE7DCu;
            goto label_1fe7dc;
        }
    }
    ctx->pc = 0x1FE7DCu;
label_1fe7dc:
    // 0x1fe7dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1FE7DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FE7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE7DCu;
        // 0x1fe7e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE7DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FE7E4u;
    // 0x1fe7e4: 0x0  nop
    ctx->pc = 0x1fe7e4u;
    // NOP
}
