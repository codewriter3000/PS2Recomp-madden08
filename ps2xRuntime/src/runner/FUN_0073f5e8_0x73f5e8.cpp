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

// Function: FUN_0073f5e8
// Address: 0x73f5e8 - 0x73f720
void FUN_0073f5e8_0x73f5e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0073f5e8_0x73f5e8");
#endif

    switch (ctx->pc) {
        case 0x73f630u: goto label_73f630;
        case 0x73f640u: goto label_73f640;
        case 0x73f648u: goto label_73f648;
        case 0x73f650u: goto label_73f650;
        default: break;
    }

    ctx->pc = 0x73f5e8u;

    // 0x73f5e8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x73f5e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x73f5ec: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x73f5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x73f5f0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x73f5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x73f5f4: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x73f5f4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x73f5f8: 0x4ae03  sra         $s5, $a0, 24
    ctx->pc = 0x73f5f8u;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 4), 24));
    // 0x73f5fc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x73f5fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x73f600: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x73f600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x73f604: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x73f604u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73f608: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x73f608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x73f60c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x73f60cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73f610: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x73f610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x73f614: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x73f614u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x73f618: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x73f618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x73f61c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x73f61cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x73f620: 0x3c01c2c8  lui         $at, 0xC2C8
    ctx->pc = 0x73f620u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49864 << 16));
    // 0x73f624: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x73f624u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x73f628: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x73F628u;
    SET_GPR_U32(ctx, 31, 0x73F630u);
    ctx->pc = 0x73F62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F628u;
    // 0x73f62c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x73F628u, 0x73F630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F630u;
label_73f630:
    // 0x73f630: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x73f630u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73f634: 0x4600ad06  mov.s       $f20, $f21
    ctx->pc = 0x73f634u;
    ctx->f[20] = FPU_MOV_S(ctx->f[21]);
    // 0x73f638: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x73f638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73f63c: 0x0  nop
    ctx->pc = 0x73f63cu;
    // NOP
label_73f640:
    // 0x73f640: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x73F640u;
    SET_GPR_U32(ctx, 31, 0x73F648u);
    ctx->pc = 0x73F644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F640u;
    // 0x73f644: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x73F640u, 0x73F648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F648u;
label_73f648:
    // 0x73f648: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x73F648u;
    SET_GPR_U32(ctx, 31, 0x73F650u);
    ctx->pc = 0x73F64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F648u;
    // 0x73f64c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x73F648u, 0x73F650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F650u;
label_73f650:
    // 0x73f650: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x73f650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x73f654: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x73f654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x73f658: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x73f658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x73f65c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x73f65cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x73f660: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x73f660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x73f664: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x73f664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x73f668: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x73f668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73f66c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x73f66cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73f670: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x73f670u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x73f674: 0x4601a036  c.le.s      $f20, $f1
    ctx->pc = 0x73f674u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73f678: 0x0  nop
    ctx->pc = 0x73f678u;
    // NOP
    // 0x73f67c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x73F67Cu;
    {
        const bool branch_taken_0x73f67c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x73f67c) {
            ctx->pc = 0x73F698u;
            goto label_73f698;
        }
    }
    ctx->pc = 0x73F684u;
    // 0x73f684: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x73f684u;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
    // 0x73f688: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x73f688u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73f68c: 0x46000d06  mov.s       $f20, $f1
    ctx->pc = 0x73f68cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[1]);
    // 0x73f690: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x73F690u;
    {
        const bool branch_taken_0x73f690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F690u;
        // 0x73f694: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f690) {
            ctx->pc = 0x73F6B0u;
            goto label_73f6b0;
        }
    }
    ctx->pc = 0x73F698u;
label_73f698:
    // 0x73f698: 0x4601a836  c.le.s      $f21, $f1
    ctx->pc = 0x73f698u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73f69c: 0x0  nop
    ctx->pc = 0x73f69cu;
    // NOP
    // 0x73f6a0: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x73F6A0u;
    {
        const bool branch_taken_0x73f6a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x73f6a0) {
            ctx->pc = 0x73F6A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73F6A0u;
            // 0x73f6a4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73F6B4u;
            goto label_73f6b4;
        }
    }
    ctx->pc = 0x73F6A8u;
    // 0x73f6a8: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x73f6a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73f6ac: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x73f6acu;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
label_73f6b0:
    // 0x73f6b0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x73f6b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_73f6b4:
    // 0x73f6b4: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x73f6b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x73f6b8: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x73F6B8u;
    {
        const bool branch_taken_0x73f6b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73F6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F6B8u;
        // 0x73f6bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f6b8) {
            ctx->pc = 0x73F640u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_73f640;
        }
    }
    ctx->pc = 0x73F6C0u;
    // 0x73f6c0: 0x52a0000c  beql        $s5, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x73F6C0u;
    {
        const bool branch_taken_0x73f6c0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x73f6c0) {
            ctx->pc = 0x73F6C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73F6C0u;
            // 0x73f6c4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73F6F4u;
            goto label_73f6f4;
        }
    }
    ctx->pc = 0x73F6C8u;
    // 0x73f6c8: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x73F6C8u;
    {
        const bool branch_taken_0x73f6c8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F6C8u;
        // 0x73f6cc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f6c8) {
            ctx->pc = 0x73F6F4u;
            goto label_73f6f4;
        }
    }
    ctx->pc = 0x73F6D0u;
    // 0x73f6d0: 0x4615a001  sub.s       $f0, $f20, $f21
    ctx->pc = 0x73f6d0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x73f6d4: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x73f6d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x73f6d8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x73f6d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x73f6dc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x73f6dcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x73f6e0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x73f6e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73f6e4: 0x0  nop
    ctx->pc = 0x73f6e4u;
    // NOP
    // 0x73f6e8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x73F6E8u;
    {
        const bool branch_taken_0x73f6e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x73f6e8) {
            ctx->pc = 0x73F6ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73F6E8u;
            // 0x73f6ec: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73F6F0u;
            goto label_73f6f0;
        }
    }
    ctx->pc = 0x73F6F0u;
label_73f6f0:
    // 0x73f6f0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x73f6f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_73f6f4:
    // 0x73f6f4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x73f6f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x73f6f8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x73f6f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x73f6fc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x73f6fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x73f700: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x73f700u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x73f704: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x73f704u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x73f708: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x73f708u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x73f70c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x73f70cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x73f710: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x73f710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x73f714: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x73f714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x73f718: 0x3e00008  jr          $ra
    ctx->pc = 0x73F718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73F71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F718u;
        // 0x73f71c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73F718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73F720u;
}
