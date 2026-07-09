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

// Function: sub_0059B158
// Address: 0x59b158 - 0x59b610
void sub_0059B158_0x59b158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059B158_0x59b158");
#endif

    switch (ctx->pc) {
        case 0x59b168u: goto label_59b168;
        case 0x59b178u: goto label_59b178;
        case 0x59b188u: goto label_59b188;
        case 0x59b328u: goto label_59b328;
        case 0x59b354u: goto label_59b354;
        case 0x59b380u: goto label_59b380;
        case 0x59b3a0u: goto label_59b3a0;
        case 0x59b458u: goto label_59b458;
        case 0x59b4a4u: goto label_59b4a4;
        case 0x59b4ecu: goto label_59b4ec;
        case 0x59b520u: goto label_59b520;
        case 0x59b578u: goto label_59b578;
        case 0x59b598u: goto label_59b598;
        case 0x59b5b4u: goto label_59b5b4;
        case 0x59b5c8u: goto label_59b5c8;
        default: break;
    }

    ctx->pc = 0x59b158u;

    // 0x59b158: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59b158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59b15c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59b15cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59b160: 0xc11d890  jal         func_476240
    ctx->pc = 0x59B160u;
    SET_GPR_U32(ctx, 31, 0x59B168u);
    ctx->pc = 0x476240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476240u, 0x59B160u, 0x59B168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B168u;
label_59b168:
    // 0x59b168: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x59B168u;
    {
        const bool branch_taken_0x59b168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59B16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B168u;
        // 0x59b16c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b168) {
            ctx->pc = 0x59B1E0u;
            goto label_59b1e0;
        }
    }
    ctx->pc = 0x59B170u;
    // 0x59b170: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x59B170u;
    SET_GPR_U32(ctx, 31, 0x59B178u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x59B170u, 0x59B178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B178u;
label_59b178:
    // 0x59b178: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x59b178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b17c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x59b17cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x59b180: 0xc11d91a  jal         func_476468
    ctx->pc = 0x59B180u;
    SET_GPR_U32(ctx, 31, 0x59B188u);
    ctx->pc = 0x59B184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B180u;
    // 0x59b184: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x59B180u, 0x59B188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B188u;
label_59b188:
    // 0x59b188: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x59B188u;
    {
        const bool branch_taken_0x59b188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59B18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B188u;
        // 0x59b18c: 0x8f839770  lw          $v1, -0x6890($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b188) {
            ctx->pc = 0x59B1B0u;
            goto label_59b1b0;
        }
    }
    ctx->pc = 0x59B190u;
    // 0x59b190: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x59b190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x59b194: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x59b194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x59b198: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x59b198u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x59b19c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x59b19cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x59b1a0: 0x8c846ee4  lw          $a0, 0x6EE4($a0)
    ctx->pc = 0x59b1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906EE4u));
    // 0x59b1a4: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x59b1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x59b1a8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x59B1A8u;
    {
        const bool branch_taken_0x59b1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59B1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B1A8u;
        // 0x59b1ac: 0x34420002  ori         $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b1a8) {
            ctx->pc = 0x59B1D8u;
            goto label_59b1d8;
        }
    }
    ctx->pc = 0x59B1B0u;
label_59b1b0:
    // 0x59b1b0: 0x8f859770  lw          $a1, -0x6890($gp)
    ctx->pc = 0x59b1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940528)));
    // 0x59b1b4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x59b1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x59b1b8: 0x3463fffd  ori         $v1, $v1, 0xFFFD
    ctx->pc = 0x59b1b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65533);
    // 0x59b1bc: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x59b1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x59b1c0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x59b1c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x59b1c4: 0xaca20014  sw          $v0, 0x14($a1)
    ctx->pc = 0x59b1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 2));
    // 0x59b1c8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x59b1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x59b1cc: 0x8c846ee4  lw          $a0, 0x6EE4($a0)
    ctx->pc = 0x59b1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906EE4u));
    // 0x59b1d0: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x59b1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x59b1d4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x59b1d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_59b1d8:
    // 0x59b1d8: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x59b1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    // 0x59b1dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59b1dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_59b1e0:
    // 0x59b1e0: 0x3e00008  jr          $ra
    ctx->pc = 0x59B1E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59B1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B1E0u;
        // 0x59b1e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59B1E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59B1E8u;
    // 0x59b1e8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x59b1e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x59b1ec: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x59b1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x59b1f0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x59b1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x59b1f4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x59b1f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b1f8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x59b1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x59b1fc: 0x27849770  addiu       $a0, $gp, -0x6890
    ctx->pc = 0x59b1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940528));
    // 0x59b200: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x59b200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x59b204: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x59b204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x59b208: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x59b208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x59b20c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x59b20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x59b210: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x59b210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x59b214: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x59b214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x59b218: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x59b218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x59b21c: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x59b21cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x59b220: 0x8ea20028  lw          $v0, 0x28($s5)
    ctx->pc = 0x59b220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 40)));
    // 0x59b224: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x59b224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x59b228: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x59b228u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x59b22c: 0x96a3002c  lhu         $v1, 0x2C($s5)
    ctx->pc = 0x59b22cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 44)));
    // 0x59b230: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x59b230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x59b234: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x59b234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x59b238: 0x1460007a  bnez        $v1, . + 4 + (0x7A << 2)
    ctx->pc = 0x59B238u;
    {
        const bool branch_taken_0x59b238 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x59B23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B238u;
        // 0x59b23c: 0x8c540000  lw          $s4, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b238) {
            ctx->pc = 0x59B424u;
            goto label_59b424;
        }
    }
    ctx->pc = 0x59B240u;
    // 0x59b240: 0x52800076  beql        $s4, $zero, . + 4 + (0x76 << 2)
    ctx->pc = 0x59B240u;
    {
        const bool branch_taken_0x59b240 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x59b240) {
            ctx->pc = 0x59B244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59B240u;
            // 0x59b244: 0x96a2002c  lhu         $v0, 0x2C($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59B41Cu;
            goto label_59b41c;
        }
    }
    ctx->pc = 0x59B248u;
    // 0x59b248: 0xc680000c  lwc1        $f0, 0xC($s4)
    ctx->pc = 0x59b248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59b24c: 0x3c014053  lui         $at, 0x4053
    ctx->pc = 0x59b24cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16467 << 16));
    // 0x59b250: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x59b250u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x59b254: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x59b254u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x59b258: 0xe6a00010  swc1        $f0, 0x10($s5)
    ctx->pc = 0x59b258u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 16), bits); }
    // 0x59b25c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x59b25cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x59b260: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x59b260u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x59b264: 0xc680000c  lwc1        $f0, 0xC($s4)
    ctx->pc = 0x59b264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59b268: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x59b268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x59b26c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x59b26cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x59b270: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x59b270u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59b274: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x59b274u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x59b278: 0xe6a10018  swc1        $f1, 0x18($s5)
    ctx->pc = 0x59b278u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 24), bits); }
    // 0x59b27c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x59b27cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x59b280: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x59b280u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x59b284: 0xe6a00014  swc1        $f0, 0x14($s5)
    ctx->pc = 0x59b284u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 20), bits); }
    // 0x59b288: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x59b288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59b28c: 0xe6a10000  swc1        $f1, 0x0($s5)
    ctx->pc = 0x59b28cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x59b290: 0xc6830008  lwc1        $f3, 0x8($s4)
    ctx->pc = 0x59b290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x59b294: 0xe6a30004  swc1        $f3, 0x4($s5)
    ctx->pc = 0x59b294u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 4), bits); }
    // 0x59b298: 0xc680000c  lwc1        $f0, 0xC($s4)
    ctx->pc = 0x59b298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59b29c: 0xe6a00008  swc1        $f0, 0x8($s5)
    ctx->pc = 0x59b29cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8), bits); }
    // 0x59b2a0: 0xc6810008  lwc1        $f1, 0x8($s4)
    ctx->pc = 0x59b2a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59b2a4: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x59b2a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59b2a8: 0x3c01c003  lui         $at, 0xC003
    ctx->pc = 0x59b2a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49155 << 16));
    // 0x59b2ac: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x59b2acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x59b2b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59b2b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59b2b4: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x59B2B4u;
    {
        const bool branch_taken_0x59b2b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x59b2b4) {
            ctx->pc = 0x59B2B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59B2B4u;
            // 0x59b2b8: 0x46001800  add.s       $f0, $f3, $f0 (Delay Slot)
            ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x59B2D0u;
            goto label_59b2d0;
        }
    }
    ctx->pc = 0x59B2BCu;
    // 0x59b2bc: 0x3c014003  lui         $at, 0x4003
    ctx->pc = 0x59b2bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16387 << 16));
    // 0x59b2c0: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x59b2c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x59b2c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59b2c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59b2c8: 0x0  nop
    ctx->pc = 0x59b2c8u;
    // NOP
    // 0x59b2cc: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x59b2ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
label_59b2d0:
    // 0x59b2d0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x59b2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59b2d4: 0x240200b0  addiu       $v0, $zero, 0xB0
    ctx->pc = 0x59b2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x59b2d8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x59b2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x59b2dc: 0xe6a00004  swc1        $f0, 0x4($s5)
    ctx->pc = 0x59b2dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 4), bits); }
    // 0x59b2e0: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x59b2e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x59b2e4: 0x246351f0  addiu       $v1, $v1, 0x51F0
    ctx->pc = 0x59b2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20976));
    // 0x59b2e8: 0x26840004  addiu       $a0, $s4, 0x4
    ctx->pc = 0x59b2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x59b2ec: 0x24650028  addiu       $a1, $v1, 0x28
    ctx->pc = 0x59b2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
    // 0x59b2f0: 0xafa40014  sw          $a0, 0x14($sp)
    ctx->pc = 0x59b2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 4));
    // 0x59b2f4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x59b2f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b2f8: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x59b2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x59b2fc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x59b2fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b300: 0x2443001c  addiu       $v1, $v0, 0x1C
    ctx->pc = 0x59b300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
    // 0x59b304: 0x24440010  addiu       $a0, $v0, 0x10
    ctx->pc = 0x59b304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x59b308: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x59b308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x59b30c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x59b30cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x59b310: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x59b310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x59b314: 0x24a551f0  addiu       $a1, $a1, 0x51F0
    ctx->pc = 0x59b314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20976));
    // 0x59b318: 0x65f021  addu        $fp, $v1, $a1
    ctx->pc = 0x59b318u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x59b31c: 0x85b821  addu        $s7, $a0, $a1
    ctx->pc = 0x59b31cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x59b320: 0x2658821  addu        $s1, $s3, $a1
    ctx->pc = 0x59b320u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x59b324: 0x0  nop
    ctx->pc = 0x59b324u;
    // NOP
label_59b328:
    // 0x59b328: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x59b328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x59b32c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x59b32cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b330: 0x8ea20020  lw          $v0, 0x20($s5)
    ctx->pc = 0x59b330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x59b334: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x59b334u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x59b338: 0x8eb00024  lw          $s0, 0x24($s5)
    ctx->pc = 0x59b338u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 36)));
    // 0x59b33c: 0x2631002c  addiu       $s1, $s1, 0x2C
    ctx->pc = 0x59b33cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    // 0x59b340: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x59b340u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x59b344: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x59b344u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x59b348: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x59b348u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x59b34c: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x59B34Cu;
    SET_GPR_U32(ctx, 31, 0x59B354u);
    ctx->pc = 0x59B350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B34Cu;
    // 0x59b350: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x59B34Cu, 0x59B354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B354u;
label_59b354:
    // 0x59b354: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x59b354u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x59b358: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x59b358u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x59b35c: 0x248451f0  addiu       $a0, $a0, 0x51F0
    ctx->pc = 0x59b35cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20976));
    // 0x59b360: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x59b360u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b364: 0x931021  addu        $v0, $a0, $s3
    ctx->pc = 0x59b364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x59b368: 0x26f7002c  addiu       $s7, $s7, 0x2C
    ctx->pc = 0x59b368u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 44));
    // 0x59b36c: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x59b36cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59b370: 0x26440010  addiu       $a0, $s2, 0x10
    ctx->pc = 0x59b370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x59b374: 0x2673002c  addiu       $s3, $s3, 0x2C
    ctx->pc = 0x59b374u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
    // 0x59b378: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x59B378u;
    SET_GPR_U32(ctx, 31, 0x59B380u);
    ctx->pc = 0x59B37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B378u;
    // 0x59b37c: 0xe640000c  swc1        $f0, 0xC($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x59B378u, 0x59B380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B380u;
label_59b380:
    // 0x59b380: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x59b380u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x59b384: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x59b384u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b388: 0x26440020  addiu       $a0, $s2, 0x20
    ctx->pc = 0x59b388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x59b38c: 0x27de002c  addiu       $fp, $fp, 0x2C
    ctx->pc = 0x59b38cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 44));
    // 0x59b390: 0x24a50030  addiu       $a1, $a1, 0x30
    ctx->pc = 0x59b390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    // 0x59b394: 0xafa5001c  sw          $a1, 0x1C($sp)
    ctx->pc = 0x59b394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 5));
    // 0x59b398: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x59B398u;
    SET_GPR_U32(ctx, 31, 0x59B3A0u);
    ctx->pc = 0x59B39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B398u;
    // 0x59b39c: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x59B398u, 0x59B3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B3A0u;
label_59b3a0:
    // 0x59b3a0: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x59b3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x59b3a4: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x59b3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x59b3a8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x59b3a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59b3ac: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x59b3acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59b3b0: 0x2463002c  addiu       $v1, $v1, 0x2C
    ctx->pc = 0x59b3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 44));
    // 0x59b3b4: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x59b3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x59b3b8: 0x2ec20004  sltiu       $v0, $s6, 0x4
    ctx->pc = 0x59b3b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x59b3bc: 0xe640001c  swc1        $f0, 0x1C($s2)
    ctx->pc = 0x59b3bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
    // 0x59b3c0: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x59b3c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x59b3c4: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x59b3c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59b3c8: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x59b3c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x59b3cc: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x59b3ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59b3d0: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x59b3d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x59b3d4: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x59b3d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59b3d8: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x59b3d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x59b3dc: 0xc6410010  lwc1        $f1, 0x10($s2)
    ctx->pc = 0x59b3dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59b3e0: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x59b3e0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x59b3e4: 0xc6400014  lwc1        $f0, 0x14($s2)
    ctx->pc = 0x59b3e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59b3e8: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x59b3e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x59b3ec: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x59b3ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59b3f0: 0xe6010018  swc1        $f1, 0x18($s0)
    ctx->pc = 0x59b3f0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x59b3f4: 0xc6400020  lwc1        $f0, 0x20($s2)
    ctx->pc = 0x59b3f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59b3f8: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x59b3f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x59b3fc: 0xc6410024  lwc1        $f1, 0x24($s2)
    ctx->pc = 0x59b3fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59b400: 0xe6010024  swc1        $f1, 0x24($s0)
    ctx->pc = 0x59b400u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x59b404: 0xc6400028  lwc1        $f0, 0x28($s2)
    ctx->pc = 0x59b404u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59b408: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x59b408u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x59b40c: 0xc641001c  lwc1        $f1, 0x1C($s2)
    ctx->pc = 0x59b40cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59b410: 0x1440ffc5  bnez        $v0, . + 4 + (-0x3B << 2)
    ctx->pc = 0x59B410u;
    {
        const bool branch_taken_0x59b410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59B414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B410u;
        // 0x59b414: 0xe601001c  swc1        $f1, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b410) {
            ctx->pc = 0x59B328u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59b328;
        }
    }
    ctx->pc = 0x59B418u;
    // 0x59b418: 0x96a2002c  lhu         $v0, 0x2C($s5)
    ctx->pc = 0x59b418u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 44)));
label_59b41c:
    // 0x59b41c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x59b41cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x59b420: 0xa6a2002c  sh          $v0, 0x2C($s5)
    ctx->pc = 0x59b420u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 44), (uint16_t)GPR_U32(ctx, 2));
label_59b424:
    // 0x59b424: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x59b424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x59b428: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x59b428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x59b42c: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x59B42Cu;
    {
        const bool branch_taken_0x59b42c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59B430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B42Cu;
        // 0x59b430: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b42c) {
            ctx->pc = 0x59B544u;
            goto label_59b544;
        }
    }
    ctx->pc = 0x59B434u;
    // 0x59b434: 0x240200b0  addiu       $v0, $zero, 0xB0
    ctx->pc = 0x59b434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x59b438: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x59b438u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x59b43c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x59b43cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x59b440: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x59b440u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x59b444: 0x82b818  mult        $s7, $a0, $v0
    ctx->pc = 0x59b444u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 23, (int32_t)result); }
    // 0x59b448: 0x247351f0  addiu       $s3, $v1, 0x51F0
    ctx->pc = 0x59b448u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 20976));
    // 0x59b44c: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x59b44cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x59b450: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x59b450u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x59b454: 0x241e0060  addiu       $fp, $zero, 0x60
    ctx->pc = 0x59b454u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_59b458:
    // 0x59b458: 0x2410002c  addiu       $s0, $zero, 0x2C
    ctx->pc = 0x59b458u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x59b45c: 0x8ea20020  lw          $v0, 0x20($s5)
    ctx->pc = 0x59b45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x59b460: 0x2d08018  mult        $s0, $s6, $s0
    ctx->pc = 0x59b460u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x59b464: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x59b464u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b468: 0x5e9021  addu        $s2, $v0, $fp
    ctx->pc = 0x59b468u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x59b46c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x59b46cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b470: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x59b470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b474: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x59b474u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x59b478: 0x27de0030  addiu       $fp, $fp, 0x30
    ctx->pc = 0x59b478u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 48));
    // 0x59b47c: 0x2f08821  addu        $s1, $s7, $s0
    ctx->pc = 0x59b47cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x59b480: 0x2331021  addu        $v0, $s1, $s3
    ctx->pc = 0x59b480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x59b484: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x59b484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59b488: 0xc4420008  lwc1        $f2, 0x8($v0)
    ctx->pc = 0x59b488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x59b48c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x59b48cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x59b490: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x59b490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59b494: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x59b494u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x59b498: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x59b498u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x59b49c: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x59B49Cu;
    SET_GPR_U32(ctx, 31, 0x59B4A4u);
    ctx->pc = 0x59B4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B49Cu;
    // 0x59b4a0: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x59B49Cu, 0x59B4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B4A4u;
label_59b4a4:
    // 0x59b4a4: 0x2711021  addu        $v0, $s3, $s1
    ctx->pc = 0x59b4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x59b4a8: 0x26630010  addiu       $v1, $s3, 0x10
    ctx->pc = 0x59b4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x59b4ac: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x59b4acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59b4b0: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x59b4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x59b4b4: 0x2138021  addu        $s0, $s0, $s3
    ctx->pc = 0x59b4b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x59b4b8: 0x26440010  addiu       $a0, $s2, 0x10
    ctx->pc = 0x59b4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x59b4bc: 0xe640000c  swc1        $f0, 0xC($s2)
    ctx->pc = 0x59b4bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x59b4c0: 0x2f08021  addu        $s0, $s7, $s0
    ctx->pc = 0x59b4c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x59b4c4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x59b4c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b4c8: 0x26060010  addiu       $a2, $s0, 0x10
    ctx->pc = 0x59b4c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x59b4cc: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x59b4ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59b4d0: 0xc4620008  lwc1        $f2, 0x8($v1)
    ctx->pc = 0x59b4d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x59b4d4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x59b4d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x59b4d8: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x59b4d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59b4dc: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x59b4dcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x59b4e0: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x59b4e0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x59b4e4: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x59B4E4u;
    SET_GPR_U32(ctx, 31, 0x59B4ECu);
    ctx->pc = 0x59B4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B4E4u;
    // 0x59b4e8: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x59B4E4u, 0x59B4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B4ECu;
label_59b4ec:
    // 0x59b4ec: 0x2662001c  addiu       $v0, $s3, 0x1C
    ctx->pc = 0x59b4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
    // 0x59b4f0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x59b4f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b4f4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x59b4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x59b4f8: 0x2606001c  addiu       $a2, $s0, 0x1C
    ctx->pc = 0x59b4f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x59b4fc: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x59b4fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59b500: 0x26440020  addiu       $a0, $s2, 0x20
    ctx->pc = 0x59b500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x59b504: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x59b504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59b508: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x59b508u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x59b50c: 0xc4420008  lwc1        $f2, 0x8($v0)
    ctx->pc = 0x59b50cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x59b510: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x59b510u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x59b514: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x59b514u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x59b518: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x59B518u;
    SET_GPR_U32(ctx, 31, 0x59B520u);
    ctx->pc = 0x59B51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B518u;
    // 0x59b51c: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x59B518u, 0x59B520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B520u;
label_59b520:
    // 0x59b520: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x59b520u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x59b524: 0x2ec20004  sltiu       $v0, $s6, 0x4
    ctx->pc = 0x59b524u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x59b528: 0x24a55218  addiu       $a1, $a1, 0x5218
    ctx->pc = 0x59b528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21016));
    // 0x59b52c: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x59b52cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x59b530: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x59b530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59b534: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x59B534u;
    {
        const bool branch_taken_0x59b534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59B538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B534u;
        // 0x59b538: 0xe640001c  swc1        $f0, 0x1C($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b534) {
            ctx->pc = 0x59B458u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59b458;
        }
    }
    ctx->pc = 0x59B53Cu;
    // 0x59b53c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x59B53Cu;
    {
        const bool branch_taken_0x59b53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59B540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B53Cu;
        // 0x59b540: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b53c) {
            ctx->pc = 0x59B5E0u;
            goto label_59b5e0;
        }
    }
    ctx->pc = 0x59B544u;
label_59b544:
    // 0x59b544: 0x240200b0  addiu       $v0, $zero, 0xB0
    ctx->pc = 0x59b544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x59b548: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x59b548u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x59b54c: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x59b54cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x59b550: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x59b550u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x59b554: 0x246351f0  addiu       $v1, $v1, 0x51F0
    ctx->pc = 0x59b554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20976));
    // 0x59b558: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x59b558u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x59b55c: 0x24170060  addiu       $s7, $zero, 0x60
    ctx->pc = 0x59b55cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x59b560: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x59b560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x59b564: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x59b564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b568: 0x24b00058  addiu       $s0, $a1, 0x58
    ctx->pc = 0x59b568u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 88));
    // 0x59b56c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x59b56cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b570: 0x24930074  addiu       $s3, $a0, 0x74
    ctx->pc = 0x59b570u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 116));
    // 0x59b574: 0x24510068  addiu       $s1, $v0, 0x68
    ctx->pc = 0x59b574u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 104));
label_59b578:
    // 0x59b578: 0x8ea20020  lw          $v0, 0x20($s5)
    ctx->pc = 0x59b578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x59b57c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x59b57cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b580: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x59b580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b584: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x59b584u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x59b588: 0x579021  addu        $s2, $v0, $s7
    ctx->pc = 0x59b588u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x59b58c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x59b58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b590: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x59B590u;
    SET_GPR_U32(ctx, 31, 0x59B598u);
    ctx->pc = 0x59B594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B590u;
    // 0x59b594: 0x26f70030  addiu       $s7, $s7, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x59B590u, 0x59B598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B598u;
label_59b598:
    // 0x59b598: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x59b598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59b59c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x59b59cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b5a0: 0x26440010  addiu       $a0, $s2, 0x10
    ctx->pc = 0x59b5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x59b5a4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x59b5a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b5a8: 0xe640000c  swc1        $f0, 0xC($s2)
    ctx->pc = 0x59b5a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x59b5ac: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x59B5ACu;
    SET_GPR_U32(ctx, 31, 0x59B5B4u);
    ctx->pc = 0x59B5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B5ACu;
    // 0x59b5b0: 0x2631002c  addiu       $s1, $s1, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x59B5ACu, 0x59B5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B5B4u;
label_59b5b4:
    // 0x59b5b4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x59b5b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b5b8: 0x26440020  addiu       $a0, $s2, 0x20
    ctx->pc = 0x59b5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x59b5bc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x59b5bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b5c0: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x59B5C0u;
    SET_GPR_U32(ctx, 31, 0x59B5C8u);
    ctx->pc = 0x59B5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B5C0u;
    // 0x59b5c4: 0x2673002c  addiu       $s3, $s3, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x59B5C0u, 0x59B5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B5C8u;
label_59b5c8:
    // 0x59b5c8: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x59b5c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59b5cc: 0x2ec20004  sltiu       $v0, $s6, 0x4
    ctx->pc = 0x59b5ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x59b5d0: 0x2610002c  addiu       $s0, $s0, 0x2C
    ctx->pc = 0x59b5d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x59b5d4: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x59B5D4u;
    {
        const bool branch_taken_0x59b5d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59B5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B5D4u;
        // 0x59b5d8: 0xe640001c  swc1        $f0, 0x1C($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b5d4) {
            ctx->pc = 0x59B578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59b578;
        }
    }
    ctx->pc = 0x59B5DCu;
    // 0x59b5dc: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x59b5dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_59b5e0:
    // 0x59b5e0: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x59b5e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x59b5e4: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x59b5e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x59b5e8: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x59b5e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x59b5ec: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x59b5ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x59b5f0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x59b5f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x59b5f4: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x59b5f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x59b5f8: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x59b5f8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59b5fc: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x59b5fcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59b600: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x59b600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59b604: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x59b604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x59b608: 0x3e00008  jr          $ra
    ctx->pc = 0x59B608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59B60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B608u;
        // 0x59b60c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59B608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59B610u;
}
