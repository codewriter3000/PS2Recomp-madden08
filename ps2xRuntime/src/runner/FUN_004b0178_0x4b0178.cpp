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

// Function: FUN_004b0178
// Address: 0x4b0178 - 0x4b0708
void FUN_004b0178_0x4b0178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b0178_0x4b0178");
#endif

    switch (ctx->pc) {
        case 0x4b0220u: goto label_4b0220;
        case 0x4b02c4u: goto label_4b02c4;
        case 0x4b02dcu: goto label_4b02dc;
        case 0x4b0340u: goto label_4b0340;
        case 0x4b035cu: goto label_4b035c;
        case 0x4b039cu: goto label_4b039c;
        case 0x4b041cu: goto label_4b041c;
        case 0x4b0428u: goto label_4b0428;
        case 0x4b04a8u: goto label_4b04a8;
        case 0x4b0504u: goto label_4b0504;
        case 0x4b0534u: goto label_4b0534;
        case 0x4b0540u: goto label_4b0540;
        case 0x4b0554u: goto label_4b0554;
        case 0x4b0578u: goto label_4b0578;
        case 0x4b05c8u: goto label_4b05c8;
        case 0x4b05e4u: goto label_4b05e4;
        case 0x4b0604u: goto label_4b0604;
        case 0x4b0614u: goto label_4b0614;
        case 0x4b0654u: goto label_4b0654;
        case 0x4b06b0u: goto label_4b06b0;
        case 0x4b06ccu: goto label_4b06cc;
        default: break;
    }

    ctx->pc = 0x4b0178u;

    // 0x4b0178: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x4b0178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x4b017c: 0x314affff  andi        $t2, $t2, 0xFFFF
    ctx->pc = 0x4b017cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x4b0180: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4b0180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4b0184: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b0184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b0188: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x4b0188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x4b018c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x4b018cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0190: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x4b0190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x4b0194: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x4b0194u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0198: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x4b0198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x4b019c: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x4b019cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b01a0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4b01a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4b01a4: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x4b01a4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b01a8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4b01a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4b01ac: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4b01acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4b01b0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x4b01b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x4b01b4: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x4b01b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x4b01b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4b01b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4b01bc: 0xe7b600d0  swc1        $f22, 0xD0($sp)
    ctx->pc = 0x4b01bcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x4b01c0: 0xe7b500c8  swc1        $f21, 0xC8($sp)
    ctx->pc = 0x4b01c0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x4b01c4: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x4b01c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x4b01c8: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x4b01c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b01cc: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x4b01ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x4b01d0: 0xafa80004  sw          $t0, 0x4($sp)
    ctx->pc = 0x4b01d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 8));
    // 0x4b01d4: 0x1462013d  bne         $v1, $v0, . + 4 + (0x13D << 2)
    ctx->pc = 0x4B01D4u;
    {
        const bool branch_taken_0x4b01d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B01D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B01D4u;
        // 0x4b01d8: 0xafaa0008  sw          $t2, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b01d4) {
            ctx->pc = 0x4B06CCu;
            goto label_4b06cc;
        }
    }
    ctx->pc = 0x4B01DCu;
    // 0x4b01dc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4b01dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4b01e0: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4b01e0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b01e4: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x4b01e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4b01e8: 0x0  nop
    ctx->pc = 0x4b01e8u;
    // NOP
    // 0x4b01ec: 0x46150032  c.eq.s      $f0, $f21
    ctx->pc = 0x4b01ecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b01f0: 0x0  nop
    ctx->pc = 0x4b01f0u;
    // NOP
    // 0x4b01f4: 0x45010136  bc1t        . + 4 + (0x136 << 2)
    ctx->pc = 0x4B01F4u;
    {
        const bool branch_taken_0x4b01f4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B01F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B01F4u;
        // 0x4b01f8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b01f4) {
            ctx->pc = 0x4B06D0u;
            goto label_4b06d0;
        }
    }
    ctx->pc = 0x4B01FCu;
    // 0x4b01fc: 0x265101b0  addiu       $s1, $s2, 0x1B0
    ctx->pc = 0x4b01fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4b0200: 0x8e44020c  lw          $a0, 0x20C($s2)
    ctx->pc = 0x4b0200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 524)));
    // 0x4b0204: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x4b0204u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x4b0208: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4b0208u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b020c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x4b020cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x4b0210: 0x27d3001c  addiu       $s3, $fp, 0x1C
    ctx->pc = 0x4b0210u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), 28));
    // 0x4b0214: 0x92500215  lbu         $s0, 0x215($s2)
    ctx->pc = 0x4b0214u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 533)));
    // 0x4b0218: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4B0218u;
    SET_GPR_U32(ctx, 31, 0x4B0220u);
    ctx->pc = 0x4B021Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0218u;
    // 0x4b021c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4B0218u, 0x4B0220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0220u;
label_4b0220:
    // 0x4b0220: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4b0220u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0224: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4b0224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4b0228: 0x1202010c  beq         $s0, $v0, . + 4 + (0x10C << 2)
    ctx->pc = 0x4B0228u;
    {
        const bool branch_taken_0x4b0228 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B022Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0228u;
        // 0x4b022c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0228) {
            ctx->pc = 0x4B065Cu;
            goto label_4b065c;
        }
    }
    ctx->pc = 0x4B0230u;
    // 0x4b0230: 0x1202010a  beq         $s0, $v0, . + 4 + (0x10A << 2)
    ctx->pc = 0x4B0230u;
    {
        const bool branch_taken_0x4b0230 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B0234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0230u;
        // 0x4b0234: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0230) {
            ctx->pc = 0x4B065Cu;
            goto label_4b065c;
        }
    }
    ctx->pc = 0x4B0238u;
    // 0x4b0238: 0x12020108  beq         $s0, $v0, . + 4 + (0x108 << 2)
    ctx->pc = 0x4B0238u;
    {
        const bool branch_taken_0x4b0238 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0238u;
        // 0x4b023c: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0238) {
            ctx->pc = 0x4B065Cu;
            goto label_4b065c;
        }
    }
    ctx->pc = 0x4B0240u;
    // 0x4b0240: 0x12020106  beq         $s0, $v0, . + 4 + (0x106 << 2)
    ctx->pc = 0x4B0240u;
    {
        const bool branch_taken_0x4b0240 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B0244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0240u;
        // 0x4b0244: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0240) {
            ctx->pc = 0x4B065Cu;
            goto label_4b065c;
        }
    }
    ctx->pc = 0x4B0248u;
    // 0x4b0248: 0x12020104  beq         $s0, $v0, . + 4 + (0x104 << 2)
    ctx->pc = 0x4B0248u;
    {
        const bool branch_taken_0x4b0248 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B024Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0248u;
        // 0x4b024c: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0248) {
            ctx->pc = 0x4B065Cu;
            goto label_4b065c;
        }
    }
    ctx->pc = 0x4B0250u;
    // 0x4b0250: 0x12020102  beq         $s0, $v0, . + 4 + (0x102 << 2)
    ctx->pc = 0x4B0250u;
    {
        const bool branch_taken_0x4b0250 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B0254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0250u;
        // 0x4b0254: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0250) {
            ctx->pc = 0x4B065Cu;
            goto label_4b065c;
        }
    }
    ctx->pc = 0x4B0258u;
    // 0x4b0258: 0x12020100  beq         $s0, $v0, . + 4 + (0x100 << 2)
    ctx->pc = 0x4B0258u;
    {
        const bool branch_taken_0x4b0258 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B025Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0258u;
        // 0x4b025c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0258) {
            ctx->pc = 0x4B065Cu;
            goto label_4b065c;
        }
    }
    ctx->pc = 0x4B0260u;
    // 0x4b0260: 0x120200fe  beq         $s0, $v0, . + 4 + (0xFE << 2)
    ctx->pc = 0x4B0260u;
    {
        const bool branch_taken_0x4b0260 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B0264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0260u;
        // 0x4b0264: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0260) {
            ctx->pc = 0x4B065Cu;
            goto label_4b065c;
        }
    }
    ctx->pc = 0x4B0268u;
    // 0x4b0268: 0x120200fc  beq         $s0, $v0, . + 4 + (0xFC << 2)
    ctx->pc = 0x4B0268u;
    {
        const bool branch_taken_0x4b0268 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B026Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0268u;
        // 0x4b026c: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0268) {
            ctx->pc = 0x4B065Cu;
            goto label_4b065c;
        }
    }
    ctx->pc = 0x4B0270u;
    // 0x4b0270: 0x120200fa  beq         $s0, $v0, . + 4 + (0xFA << 2)
    ctx->pc = 0x4B0270u;
    {
        const bool branch_taken_0x4b0270 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B0274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0270u;
        // 0x4b0274: 0x3c02000a  lui         $v0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0270) {
            ctx->pc = 0x4B065Cu;
            goto label_4b065c;
        }
    }
    ctx->pc = 0x4B0278u;
    // 0x4b0278: 0x3442aaaa  ori         $v0, $v0, 0xAAAA
    ctx->pc = 0x4b0278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43690);
    // 0x4b027c: 0x56102a  slt         $v0, $v0, $s6
    ctx->pc = 0x4b027cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x4b0280: 0x104000f6  beqz        $v0, . + 4 + (0xF6 << 2)
    ctx->pc = 0x4B0280u;
    {
        const bool branch_taken_0x4b0280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B0284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0280u;
        // 0x4b0284: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0280) {
            ctx->pc = 0x4B065Cu;
            goto label_4b065c;
        }
    }
    ctx->pc = 0x4B0288u;
    // 0x4b0288: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4b0288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4b028c: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4b028cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4b0290: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4b0290u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4b0294: 0xc64001cc  lwc1        $f0, 0x1CC($s2)
    ctx->pc = 0x4b0294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b0298: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x4b0298u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x4b029c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x4b029cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x4b02a0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4b02a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4b02a4: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4b02a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4b02a8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4b02a8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4b02ac: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x4b02acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b02b0: 0x0  nop
    ctx->pc = 0x4b02b0u;
    // NOP
    // 0x4b02b4: 0x450200ea  bc1fl       . + 4 + (0xEA << 2)
    ctx->pc = 0x4B02B4u;
    {
        const bool branch_taken_0x4b02b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b02b4) {
            ctx->pc = 0x4B02B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B02B4u;
            // 0x4b02b8: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B0660u;
            goto label_4b0660;
        }
    }
    ctx->pc = 0x4B02BCu;
    // 0x4b02bc: 0xc12bc22  jal         func_4AF088
    ctx->pc = 0x4B02BCu;
    SET_GPR_U32(ctx, 31, 0x4B02C4u);
    ctx->pc = 0x4B02C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B02BCu;
    // 0x4b02c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AF088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AF088u, 0x4B02BCu, 0x4B02C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B02C4u;
label_4b02c4:
    // 0x4b02c4: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x4b02c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b02c8: 0x0  nop
    ctx->pc = 0x4b02c8u;
    // NOP
    // 0x4b02cc: 0x450200e4  bc1fl       . + 4 + (0xE4 << 2)
    ctx->pc = 0x4B02CCu;
    {
        const bool branch_taken_0x4b02cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b02cc) {
            ctx->pc = 0x4B02D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B02CCu;
            // 0x4b02d0: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B0660u;
            goto label_4b0660;
        }
    }
    ctx->pc = 0x4B02D4u;
    // 0x4b02d4: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x4B02D4u;
    SET_GPR_U32(ctx, 31, 0x4B02DCu);
    ctx->pc = 0x4B02D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B02D4u;
    // 0x4b02d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x4B02D4u, 0x4B02DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B02DCu;
label_4b02dc:
    // 0x4b02dc: 0x544000e0  bnel        $v0, $zero, . + 4 + (0xE0 << 2)
    ctx->pc = 0x4B02DCu;
    {
        const bool branch_taken_0x4b02dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b02dc) {
            ctx->pc = 0x4B02E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B02DCu;
            // 0x4b02e0: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B0660u;
            goto label_4b0660;
        }
    }
    ctx->pc = 0x4B02E4u;
    // 0x4b02e4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4b02e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4b02e8: 0xc4239ff4  lwc1        $f3, -0x600C($at)
    ctx->pc = 0x4b02e8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4b02ec: 0x44962800  mtc1        $s6, $f5
    ctx->pc = 0x4b02ecu;
    { uint32_t bits = GPR_U32(ctx, 22); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x4b02f0: 0x0  nop
    ctx->pc = 0x4b02f0u;
    // NOP
    // 0x4b02f4: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x4b02f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x4b02f8: 0xc64101cc  lwc1        $f1, 0x1CC($s2)
    ctx->pc = 0x4b02f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b02fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b02fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0300: 0x461418c2  mul.s       $f3, $f3, $f20
    ctx->pc = 0x4b0300u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[20]);
    // 0x4b0304: 0x3c013d08  lui         $at, 0x3D08
    ctx->pc = 0x4b0304u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15624 << 16));
    // 0x4b0308: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x4b0308u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x4b030c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4b030cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4b0310: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4b0310u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4b0314: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4b0314u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4b0318: 0x46022d42  mul.s       $f21, $f5, $f2
    ctx->pc = 0x4b0318u;
    ctx->f[21] = FPU_MUL_S(ctx->f[5], ctx->f[2]);
    // 0x4b031c: 0x3c013f8e  lui         $at, 0x3F8E
    ctx->pc = 0x4b031cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16270 << 16));
    // 0x4b0320: 0x342138e4  ori         $at, $at, 0x38E4
    ctx->pc = 0x4b0320u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14564);
    // 0x4b0324: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b0324u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b0328: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x4b0328u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[3];
    // 0x4b032c: 0x4604ad69  min.s       $f21, $f21, $f4
    ctx->pc = 0x4b032cu;
    ctx->f[21] = std::min(ctx->f[21], ctx->f[4]);
    // 0x4b0330: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x4b0330u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x4b0334: 0x46160841  sub.s       $f1, $f1, $f22
    ctx->pc = 0x4b0334u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[22]);
    // 0x4b0338: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4B0338u;
    SET_GPR_U32(ctx, 31, 0x4B0340u);
    ctx->pc = 0x4B033Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0338u;
    // 0x4b033c: 0x46010542  mul.s       $f21, $f0, $f1 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4B0338u, 0x4B0340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0340u;
label_4b0340:
    // 0x4b0340: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x4b0340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4b0344: 0x1643001a  bne         $s2, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x4B0344u;
    {
        const bool branch_taken_0x4b0344 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B0348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0344u;
        // 0x4b0348: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0344) {
            ctx->pc = 0x4B03B0u;
            goto label_4b03b0;
        }
    }
    ctx->pc = 0x4B034Cu;
    // 0x4b034c: 0xa25503fc  sb          $s5, 0x3FC($s2)
    ctx->pc = 0x4b034cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1020), (uint8_t)GPR_U32(ctx, 21));
    // 0x4b0350: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b0350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0354: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x4B0354u;
    SET_GPR_U32(ctx, 31, 0x4B035Cu);
    ctx->pc = 0x4B0358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0354u;
    // 0x4b0358: 0xa25503fe  sb          $s5, 0x3FE($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 1022), (uint8_t)GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x4B0354u, 0x4B035Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B035Cu;
label_4b035c:
    // 0x4b035c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B035Cu;
    {
        const bool branch_taken_0x4b035c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B0360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B035Cu;
        // 0x4b0360: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b035c) {
            ctx->pc = 0x4B037Cu;
            goto label_4b037c;
        }
    }
    ctx->pc = 0x4B0364u;
    // 0x4b0364: 0x92430b2f  lbu         $v1, 0xB2F($s2)
    ctx->pc = 0x4b0364u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2863)));
    // 0x4b0368: 0x14750013  bne         $v1, $s5, . + 4 + (0x13 << 2)
    ctx->pc = 0x4B0368u;
    {
        const bool branch_taken_0x4b0368 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x4B036Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0368u;
        // 0x4b036c: 0xa24203fe  sb          $v0, 0x3FE($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1022), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0368) {
            ctx->pc = 0x4B03B8u;
            goto label_4b03b8;
        }
    }
    ctx->pc = 0x4B0370u;
    // 0x4b0370: 0xafb50010  sw          $s5, 0x10($sp)
    ctx->pc = 0x4b0370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 21));
    // 0x4b0374: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4B0374u;
    {
        const bool branch_taken_0x4b0374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B0378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0374u;
        // 0x4b0378: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0374) {
            ctx->pc = 0x4B03B8u;
            goto label_4b03b8;
        }
    }
    ctx->pc = 0x4B037Cu;
label_4b037c:
    // 0x4b037c: 0x92420318  lbu         $v0, 0x318($s2)
    ctx->pc = 0x4b037cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 792)));
    // 0x4b0380: 0x5455000e  bnel        $v0, $s5, . + 4 + (0xE << 2)
    ctx->pc = 0x4B0380u;
    {
        const bool branch_taken_0x4b0380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x4b0380) {
            ctx->pc = 0x4B0384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B0380u;
            // 0x4b0384: 0x8e250018  lw          $a1, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B03BCu;
            goto label_4b03bc;
        }
    }
    ctx->pc = 0x4B0388u;
    // 0x4b0388: 0x93c20000  lbu         $v0, 0x0($fp)
    ctx->pc = 0x4b0388u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x4b038c: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x4b038cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b0390: 0x441818  mult        $v1, $v0, $a0
    ctx->pc = 0x4b0390u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b0394: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x4B0394u;
    SET_GPR_U32(ctx, 31, 0x4B039Cu);
    ctx->pc = 0x4B0398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0394u;
    // 0x4b0398: 0x742021  addu        $a0, $v1, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x4B0394u, 0x4B039Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B039Cu;
label_4b039c:
    // 0x4b039c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B039Cu;
    {
        const bool branch_taken_0x4b039c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B03A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B039Cu;
        // 0x4b03a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b039c) {
            ctx->pc = 0x4B03B8u;
            goto label_4b03b8;
        }
    }
    ctx->pc = 0x4B03A4u;
    // 0x4b03a4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4b03a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b03a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4B03A8u;
    {
        const bool branch_taken_0x4b03a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B03ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B03A8u;
        // 0x4b03ac: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b03a8) {
            ctx->pc = 0x4B03B8u;
            goto label_4b03b8;
        }
    }
    ctx->pc = 0x4B03B0u;
label_4b03b0:
    // 0x4b03b0: 0xa25503fe  sb          $s5, 0x3FE($s2)
    ctx->pc = 0x4b03b0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1022), (uint8_t)GPR_U32(ctx, 21));
    // 0x4b03b4: 0xa24303fc  sb          $v1, 0x3FC($s2)
    ctx->pc = 0x4b03b4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1020), (uint8_t)GPR_U32(ctx, 3));
label_4b03b8:
    // 0x4b03b8: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x4b03b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_4b03bc:
    // 0x4b03bc: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4b03bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4b03c0: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x4b03c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x4b03c4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4b03c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4b03c8: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x4b03c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x4b03cc: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x4b03ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4b03d0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4b03d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4b03d4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4b03d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4b03d8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B03D8u;
    {
        const bool branch_taken_0x4b03d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B03DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B03D8u;
        // 0x4b03dc: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b03d8) {
            ctx->pc = 0x4B03F0u;
            goto label_4b03f0;
        }
    }
    ctx->pc = 0x4B03E0u;
    // 0x4b03e0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B03E0u;
    {
        const bool branch_taken_0x4b03e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B03E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B03E0u;
        // 0x4b03e4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b03e0) {
            ctx->pc = 0x4B0400u;
            goto label_4b0400;
        }
    }
    ctx->pc = 0x4B03E8u;
    // 0x4b03e8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4B03E8u;
    {
        const bool branch_taken_0x4b03e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B03ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B03E8u;
        // 0x4b03ec: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b03e8) {
            ctx->pc = 0x4B0400u;
            goto label_4b0400;
        }
    }
    ctx->pc = 0x4B03F0u;
label_4b03f0:
    // 0x4b03f0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x4b03f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b03f4: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4B03F4u;
    {
        const bool branch_taken_0x4b03f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B03F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B03F4u;
        // 0x4b03f8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b03f4) {
            ctx->pc = 0x4B0400u;
            goto label_4b0400;
        }
    }
    ctx->pc = 0x4B03FCu;
    // 0x4b03fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4b03fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4b0400:
    // 0x4b0400: 0xa24203fd  sb          $v0, 0x3FD($s2)
    ctx->pc = 0x4b0400u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1021), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b0404: 0x8e420328  lw          $v0, 0x328($s2)
    ctx->pc = 0x4b0404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4b0408: 0x240500dd  addiu       $a1, $zero, 0xDD
    ctx->pc = 0x4b0408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 221));
    // 0x4b040c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x4b040cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0410: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x4b0410u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4b0414: 0xc1e9e74  jal         func_7A79D0
    ctx->pc = 0x4B0414u;
    SET_GPR_U32(ctx, 31, 0x4B041Cu);
    ctx->pc = 0x4B0418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0414u;
    // 0x4b0418: 0x94440002  lhu         $a0, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A79D0u, 0x4B0414u, 0x4B041Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B041Cu;
label_4b041c:
    // 0x4b041c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4b041cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0420: 0xc14e206  jal         func_538818
    ctx->pc = 0x4B0420u;
    SET_GPR_U32(ctx, 31, 0x4B0428u);
    ctx->pc = 0x4B0424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0420u;
    // 0x4b0424: 0x264503fc  addiu       $a1, $s2, 0x3FC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538818u, 0x4B0420u, 0x4B0428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0428u;
label_4b0428:
    // 0x4b0428: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4b0428u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b042c: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x4b042cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4b0430: 0x54510005  bnel        $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B0430u;
    {
        const bool branch_taken_0x4b0430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x4b0430) {
            ctx->pc = 0x4B0434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B0430u;
            // 0x4b0434: 0x92660000  lbu         $a2, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B0448u;
            goto label_4b0448;
        }
    }
    ctx->pc = 0x4B0438u;
    // 0x4b0438: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b0438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b043c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4b043cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4b0440: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x4B0440u;
    {
        const bool branch_taken_0x4b0440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B0444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0440u;
        // 0x4b0444: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0440) {
            ctx->pc = 0x4B04BCu;
            goto label_4b04bc;
        }
    }
    ctx->pc = 0x4B0448u;
label_4b0448:
    // 0x4b0448: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x4b0448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b044c: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x4b044cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x4b0450: 0x92650001  lbu         $a1, 0x1($s3)
    ctx->pc = 0x4b0450u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4b0454: 0xc21818  mult        $v1, $a2, $v0
    ctx->pc = 0x4b0454u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b0458: 0x2e42021  addu        $a0, $s7, $a0
    ctx->pc = 0x4b0458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
    // 0x4b045c: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x4b045cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x4b0460: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x4b0460u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4b0464: 0x14a30005  bne         $a1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B0464u;
    {
        const bool branch_taken_0x4b0464 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B0468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0464u;
        // 0x4b0468: 0xc4540030  lwc1        $f20, 0x30($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0464) {
            ctx->pc = 0x4B047Cu;
            goto label_4b047c;
        }
    }
    ctx->pc = 0x4B046Cu;
    // 0x4b046c: 0x94830006  lhu         $v1, 0x6($a0)
    ctx->pc = 0x4b046cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x4b0470: 0x96620002  lhu         $v0, 0x2($s3)
    ctx->pc = 0x4b0470u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x4b0474: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4B0474u;
    {
        const bool branch_taken_0x4b0474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4B0478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0474u;
        // 0x4b0478: 0x8fa3000c  lw          $v1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0474) {
            ctx->pc = 0x4B04C0u;
            goto label_4b04c0;
        }
    }
    ctx->pc = 0x4B047Cu;
label_4b047c:
    // 0x4b047c: 0x3c013df5  lui         $at, 0x3DF5
    ctx->pc = 0x4b047cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15861 << 16));
    // 0x4b0480: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x4b0480u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x4b0484: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b0484u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b0488: 0x0  nop
    ctx->pc = 0x4b0488u;
    // NOP
    // 0x4b048c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4b048cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b0490: 0x0  nop
    ctx->pc = 0x4b0490u;
    // NOP
    // 0x4b0494: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4B0494u;
    {
        const bool branch_taken_0x4b0494 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B0498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0494u;
        // 0x4b0498: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0494) {
            ctx->pc = 0x4B04B8u;
            goto label_4b04b8;
        }
    }
    ctx->pc = 0x4B049Cu;
    // 0x4b049c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4b049cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4b04a0: 0xc1e96de  jal         func_7A5B78
    ctx->pc = 0x4B04A0u;
    SET_GPR_U32(ctx, 31, 0x4B04A8u);
    ctx->pc = 0x4B04A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B04A0u;
    // 0x4b04a4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5B78u, 0x4B04A0u, 0x4B04A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B04A8u;
label_4b04a8:
    // 0x4b04a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b04a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b04ac: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x4b04acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x4b04b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4B04B0u;
    {
        const bool branch_taken_0x4b04b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B04B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B04B0u;
        // 0x4b04b4: 0xa2710000  sb          $s1, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b04b0) {
            ctx->pc = 0x4B04BCu;
            goto label_4b04bc;
        }
    }
    ctx->pc = 0x4B04B8u;
label_4b04b8:
    // 0x4b04b8: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x4b04b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_4b04bc:
    // 0x4b04bc: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x4b04bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_4b04c0:
    // 0x4b04c0: 0x10600054  beqz        $v1, . + 4 + (0x54 << 2)
    ctx->pc = 0x4B04C0u;
    {
        const bool branch_taken_0x4b04c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B04C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B04C0u;
        // 0x4b04c4: 0x1010c0  sll         $v0, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b04c0) {
            ctx->pc = 0x4B0614u;
            goto label_4b0614;
        }
    }
    ctx->pc = 0x4B04C8u;
    // 0x4b04c8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x4b04c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b04cc: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x4b04ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x4b04d0: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x4b04d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x4b04d4: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x4b04d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4b04d8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4b04d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b04dc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b04dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b04e0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b04e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b04e4: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x4b04e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b04e8: 0xa2630001  sb          $v1, 0x1($s3)
    ctx->pc = 0x4b04e8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x4b04ec: 0x240a00dd  addiu       $t2, $zero, 0xDD
    ctx->pc = 0x4b04ecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 221));
    // 0x4b04f0: 0x94430006  lhu         $v1, 0x6($v0)
    ctx->pc = 0x4b04f0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4b04f4: 0x92660001  lbu         $a2, 0x1($s3)
    ctx->pc = 0x4b04f4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4b04f8: 0xa6630002  sh          $v1, 0x2($s3)
    ctx->pc = 0x4b04f8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x4b04fc: 0xc1e961e  jal         func_7A5878
    ctx->pc = 0x4B04FCu;
    SET_GPR_U32(ctx, 31, 0x4B0504u);
    ctx->pc = 0x4B0500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B04FCu;
    // 0x4b0500: 0x3067ffff  andi        $a3, $v1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5878u, 0x4B04FCu, 0x4B0504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0504u;
label_4b0504:
    // 0x4b0504: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x4b0504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4b0508: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x4b0508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4b050c: 0x10640041  beq         $v1, $a0, . + 4 + (0x41 << 2)
    ctx->pc = 0x4B050Cu;
    {
        const bool branch_taken_0x4b050c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4B0510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B050Cu;
        // 0x4b0510: 0xa2620000  sb          $v0, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b050c) {
            ctx->pc = 0x4B0614u;
            goto label_4b0614;
        }
    }
    ctx->pc = 0x4B0514u;
    // 0x4b0514: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x4b0514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b0518: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4B0518u;
    {
        const bool branch_taken_0x4b0518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B051Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0518u;
        // 0x4b051c: 0x2402007c  addiu       $v0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0518) {
            ctx->pc = 0x4B0540u;
            goto label_4b0540;
        }
    }
    ctx->pc = 0x4B0520u;
    // 0x4b0520: 0x92700000  lbu         $s0, 0x0($s3)
    ctx->pc = 0x4b0520u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4b0524: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x4b0524u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b0528: 0x748021  addu        $s0, $v1, $s4
    ctx->pc = 0x4b0528u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x4b052c: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x4B052Cu;
    SET_GPR_U32(ctx, 31, 0x4B0534u);
    ctx->pc = 0x4B0530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B052Cu;
    // 0x4b0530: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x4B052Cu, 0x4B0534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0534u;
label_4b0534:
    // 0x4b0534: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b0534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0538: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4B0538u;
    SET_GPR_U32(ctx, 31, 0x4B0540u);
    ctx->pc = 0x4B053Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0538u;
    // 0x4b053c: 0x2c450001  sltiu       $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4B0538u, 0x4B0540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0540u;
label_4b0540:
    // 0x4b0540: 0x93c40000  lbu         $a0, 0x0($fp)
    ctx->pc = 0x4b0540u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x4b0544: 0x2411007c  addiu       $s1, $zero, 0x7C
    ctx->pc = 0x4b0544u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b0548: 0x911018  mult        $v0, $a0, $s1
    ctx->pc = 0x4b0548u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b054c: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x4B054Cu;
    SET_GPR_U32(ctx, 31, 0x4B0554u);
    ctx->pc = 0x4B0550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B054Cu;
    // 0x4b0550: 0x542021  addu        $a0, $v0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x4B054Cu, 0x4B0554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0554u;
label_4b0554:
    // 0x4b0554: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x4B0554u;
    {
        const bool branch_taken_0x4b0554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b0554) {
            ctx->pc = 0x4B0558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B0554u;
            // 0x4b0558: 0x92640000  lbu         $a0, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B05CCu;
            goto label_4b05cc;
        }
    }
    ctx->pc = 0x4B055Cu;
    // 0x4b055c: 0x52a0001b  beql        $s5, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x4B055Cu;
    {
        const bool branch_taken_0x4b055c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b055c) {
            ctx->pc = 0x4B0560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B055Cu;
            // 0x4b0560: 0x92640000  lbu         $a0, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B05CCu;
            goto label_4b05cc;
        }
    }
    ctx->pc = 0x4B0564u;
    // 0x4b0564: 0x92700000  lbu         $s0, 0x0($s3)
    ctx->pc = 0x4b0564u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4b0568: 0x2111018  mult        $v0, $s0, $s1
    ctx->pc = 0x4b0568u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b056c: 0x548021  addu        $s0, $v0, $s4
    ctx->pc = 0x4b056cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x4b0570: 0xc1ea544  jal         func_7A9510
    ctx->pc = 0x4B0570u;
    SET_GPR_U32(ctx, 31, 0x4B0578u);
    ctx->pc = 0x4B0574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0570u;
    // 0x4b0574: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9510u, 0x4B0570u, 0x4B0578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0578u;
label_4b0578:
    // 0x4b0578: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x4b0578u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4b057c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b057cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0580: 0x3c013d80  lui         $at, 0x3D80
    ctx->pc = 0x4b0580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15744 << 16));
    // 0x4b0584: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4b0584u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4b0588: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b0588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b058c: 0x711018  mult        $v0, $v1, $s1
    ctx->pc = 0x4b058cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b0590: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4b0590u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4b0594: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4b0594u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4b0598: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x4b0598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x4b059c: 0x8c66004c  lw          $a2, 0x4C($v1)
    ctx->pc = 0x4b059cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
    // 0x4b05a0: 0xc46c0050  lwc1        $f12, 0x50($v1)
    ctx->pc = 0x4b05a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4b05a4: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x4b05a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x4b05a8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4b05a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b05ac: 0x0  nop
    ctx->pc = 0x4b05acu;
    // NOP
    // 0x4b05b0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4b05b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4b05b4: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x4b05b4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x4b05b8: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x4b05b8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[1];
    // 0x4b05bc: 0x46026302  mul.s       $f12, $f12, $f2
    ctx->pc = 0x4b05bcu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[2]);
    // 0x4b05c0: 0xc1e979c  jal         func_7A5E70
    ctx->pc = 0x4B05C0u;
    SET_GPR_U32(ctx, 31, 0x4B05C8u);
    ctx->pc = 0x4B05C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B05C0u;
    // 0x4b05c4: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5E70u, 0x4B05C0u, 0x4B05C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B05C8u;
label_4b05c8:
    // 0x4b05c8: 0x92640000  lbu         $a0, 0x0($s3)
    ctx->pc = 0x4b05c8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_4b05cc:
    // 0x4b05cc: 0x2411007c  addiu       $s1, $zero, 0x7C
    ctx->pc = 0x4b05ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b05d0: 0xc7cc0020  lwc1        $f12, 0x20($fp)
    ctx->pc = 0x4b05d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4b05d4: 0x911018  mult        $v0, $a0, $s1
    ctx->pc = 0x4b05d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b05d8: 0x542021  addu        $a0, $v0, $s4
    ctx->pc = 0x4b05d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x4b05dc: 0xc1ea588  jal         func_7A9620
    ctx->pc = 0x4B05DCu;
    SET_GPR_U32(ctx, 31, 0x4B05E4u);
    ctx->pc = 0x4B05E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B05DCu;
    // 0x4b05e0: 0x2484004c  addiu       $a0, $a0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9620u, 0x4B05DCu, 0x4B05E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B05E4u;
label_4b05e4:
    // 0x4b05e4: 0x93c40000  lbu         $a0, 0x0($fp)
    ctx->pc = 0x4b05e4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x4b05e8: 0x92700000  lbu         $s0, 0x0($s3)
    ctx->pc = 0x4b05e8u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4b05ec: 0x911018  mult        $v0, $a0, $s1
    ctx->pc = 0x4b05ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b05f0: 0x542021  addu        $a0, $v0, $s4
    ctx->pc = 0x4b05f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x4b05f4: 0x2111018  mult        $v0, $s0, $s1
    ctx->pc = 0x4b05f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b05f8: 0x2484004c  addiu       $a0, $a0, 0x4C
    ctx->pc = 0x4b05f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    // 0x4b05fc: 0xc1ea56a  jal         func_7A95A8
    ctx->pc = 0x4B05FCu;
    SET_GPR_U32(ctx, 31, 0x4B0604u);
    ctx->pc = 0x4B0600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B05FCu;
    // 0x4b0600: 0x548021  addu        $s0, $v0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A95A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A95A8u, 0x4B05FCu, 0x4B0604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0604u;
label_4b0604:
    // 0x4b0604: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b0604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0608: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x4b0608u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x4b060c: 0xc1e979c  jal         func_7A5E70
    ctx->pc = 0x4B060Cu;
    SET_GPR_U32(ctx, 31, 0x4B0614u);
    ctx->pc = 0x4B0610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B060Cu;
    // 0x4b0610: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5E70u, 0x4B060Cu, 0x4B0614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0614u;
label_4b0614:
    // 0x4b0614: 0x4614a801  sub.s       $f0, $f21, $f20
    ctx->pc = 0x4b0614u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x4b0618: 0x3c013df5  lui         $at, 0x3DF5
    ctx->pc = 0x4b0618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15861 << 16));
    // 0x4b061c: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x4b061cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x4b0620: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b0620u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b0624: 0x92640000  lbu         $a0, 0x0($s3)
    ctx->pc = 0x4b0624u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4b0628: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x4b0628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b062c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b062cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0630: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4b0630u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0634: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4b0634u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4b0638: 0x821818  mult        $v1, $a0, $v0
    ctx->pc = 0x4b0638u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b063c: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x4b063cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x4b0640: 0x742021  addu        $a0, $v1, $s4
    ctx->pc = 0x4b0640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x4b0644: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x4b0644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x4b0648: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4b0648u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4b064c: 0xc1ead1c  jal         func_7AB470
    ctx->pc = 0x4B064Cu;
    SET_GPR_U32(ctx, 31, 0x4B0654u);
    ctx->pc = 0x4B0650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B064Cu;
    // 0x4b0650: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB470u, 0x4B064Cu, 0x4B0654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0654u;
label_4b0654:
    // 0x4b0654: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x4B0654u;
    {
        const bool branch_taken_0x4b0654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B0658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0654u;
        // 0x4b0658: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0654) {
            ctx->pc = 0x4B06D0u;
            goto label_4b06d0;
        }
    }
    ctx->pc = 0x4B065Cu;
label_4b065c:
    // 0x4b065c: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x4b065cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_4b0660:
    // 0x4b0660: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x4b0660u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4b0664: 0x5050001a  beql        $v0, $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4B0664u;
    {
        const bool branch_taken_0x4b0664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x4b0664) {
            ctx->pc = 0x4B0668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B0664u;
            // 0x4b0668: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B06D0u;
            goto label_4b06d0;
        }
    }
    ctx->pc = 0x4B066Cu;
    // 0x4b066c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4b066cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0670: 0x3c013df5  lui         $at, 0x3DF5
    ctx->pc = 0x4b0670u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15861 << 16));
    // 0x4b0674: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x4b0674u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x4b0678: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b0678u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b067c: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x4b067cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b0680: 0xc21818  mult        $v1, $a2, $v0
    ctx->pc = 0x4b0680u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b0684: 0x742021  addu        $a0, $v1, $s4
    ctx->pc = 0x4b0684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x4b0688: 0xc4940030  lwc1        $f20, 0x30($a0)
    ctx->pc = 0x4b0688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4b068c: 0x4601a002  mul.s       $f0, $f20, $f1
    ctx->pc = 0x4b068cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x4b0690: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x4b0690u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x4b0694: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x4b0694u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b0698: 0x0  nop
    ctx->pc = 0x4b0698u;
    // NOP
    // 0x4b069c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4B069Cu;
    {
        const bool branch_taken_0x4b069c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B06A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B069Cu;
        // 0x4b06a0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b069c) {
            ctx->pc = 0x4B06B8u;
            goto label_4b06b8;
        }
    }
    ctx->pc = 0x4B06A4u;
    // 0x4b06a4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x4b06a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b06a8: 0xc1e96de  jal         func_7A5B78
    ctx->pc = 0x4B06A8u;
    SET_GPR_U32(ctx, 31, 0x4B06B0u);
    ctx->pc = 0x4B06ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B06A8u;
    // 0x4b06ac: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5B78u, 0x4B06A8u, 0x4B06B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B06B0u;
label_4b06b0:
    // 0x4b06b0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4B06B0u;
    {
        const bool branch_taken_0x4b06b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B06B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B06B0u;
        // 0x4b06b4: 0xa2700000  sb          $s0, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b06b0) {
            ctx->pc = 0x4B06CCu;
            goto label_4b06cc;
        }
    }
    ctx->pc = 0x4B06B8u;
label_4b06b8:
    // 0x4b06b8: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x4b06b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x4b06bc: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x4b06bcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x4b06c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b06c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b06c4: 0xc1ead1c  jal         func_7AB470
    ctx->pc = 0x4B06C4u;
    SET_GPR_U32(ctx, 31, 0x4B06CCu);
    ctx->pc = 0x4B06C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B06C4u;
    // 0x4b06c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB470u, 0x4B06C4u, 0x4B06CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B06CCu;
label_4b06cc:
    // 0x4b06cc: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4b06ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_4b06d0:
    // 0x4b06d0: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4b06d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4b06d4: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4b06d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4b06d8: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4b06d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4b06dc: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4b06dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b06e0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4b06e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b06e4: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x4b06e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b06e8: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x4b06e8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b06ec: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x4b06ecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b06f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4b06f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b06f4: 0xc7b600d0  lwc1        $f22, 0xD0($sp)
    ctx->pc = 0x4b06f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4b06f8: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
    ctx->pc = 0x4b06f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4b06fc: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x4b06fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4b0700: 0x3e00008  jr          $ra
    ctx->pc = 0x4B0700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B0704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0700u;
        // 0x4b0704: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B0700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B0708u;
}
