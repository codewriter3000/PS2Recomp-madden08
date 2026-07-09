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

// Function: sub_00614FE8
// Address: 0x614fe8 - 0x616750
void sub_00614FE8_0x614fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00614FE8_0x614fe8");
#endif

    switch (ctx->pc) {
        case 0x61507cu: goto label_61507c;
        case 0x615098u: goto label_615098;
        case 0x615190u: goto label_615190;
        case 0x61528cu: goto label_61528c;
        case 0x615298u: goto label_615298;
        case 0x6152c0u: goto label_6152c0;
        case 0x6152e4u: goto label_6152e4;
        case 0x61530cu: goto label_61530c;
        case 0x615330u: goto label_615330;
        case 0x615594u: goto label_615594;
        case 0x6155a0u: goto label_6155a0;
        case 0x615760u: goto label_615760;
        case 0x61577cu: goto label_61577c;
        case 0x61578cu: goto label_61578c;
        case 0x6158e8u: goto label_6158e8;
        case 0x6158f4u: goto label_6158f4;
        case 0x61591cu: goto label_61591c;
        case 0x615940u: goto label_615940;
        case 0x615968u: goto label_615968;
        case 0x61598cu: goto label_61598c;
        case 0x615bbcu: goto label_615bbc;
        case 0x615c38u: goto label_615c38;
        case 0x615c50u: goto label_615c50;
        case 0x615c74u: goto label_615c74;
        case 0x615cecu: goto label_615cec;
        case 0x615d48u: goto label_615d48;
        case 0x615eb8u: goto label_615eb8;
        case 0x6163b4u: goto label_6163b4;
        case 0x6163c0u: goto label_6163c0;
        case 0x6163c8u: goto label_6163c8;
        case 0x616604u: goto label_616604;
        default: break;
    }

    ctx->pc = 0x614fe8u;

    // 0x614fe8: 0x8ca601c8  lw          $a2, 0x1C8($a1)
    ctx->pc = 0x614fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 456)));
    // 0x614fec: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x614fecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x614ff0: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x614ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x614ff4: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x614ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x614ff8: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x614ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x614ffc: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x614ffcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x615000: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x615000u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x615004: 0x43182a  slt         $v1, $v0, $v1
    ctx->pc = 0x615004u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x615008: 0x3e00008  jr          $ra
    ctx->pc = 0x615008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61500Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615008u;
        // 0x61500c: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x615008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x615010u;
    // 0x615010: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x615010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x615014: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x615014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615018: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x615018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x61501c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x61501cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x615020: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x615020u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615024: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x615024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x615028: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x615028u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61502c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61502cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x615030: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x615030u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615034: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x615034u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x615038: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x615038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x61503c: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x61503cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x615040: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x615040u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x615044: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x615044u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x615048: 0x71fc2  srl         $v1, $a3, 31
    ctx->pc = 0x615048u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x61504c: 0x617c2  srl         $v0, $a2, 31
    ctx->pc = 0x61504cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x615050: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x615050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x615054: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x615054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x615058: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x615058u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x61505c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x61505cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x615060: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x615060u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x615064: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x615064u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x615068: 0xae070004  sw          $a3, 0x4($s0)
    ctx->pc = 0x615068u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 7));
    // 0x61506c: 0xae060000  sw          $a2, 0x0($s0)
    ctx->pc = 0x61506cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 6));
    // 0x615070: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x615070u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615074: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x615074u;
    SET_GPR_U32(ctx, 31, 0x61507Cu);
    ctx->pc = 0x615078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x615074u;
    // 0x615078: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x615074u, 0x61507Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61507Cu;
label_61507c:
    // 0x61507c: 0x5440010f  bnel        $v0, $zero, . + 4 + (0x10F << 2)
    ctx->pc = 0x61507Cu;
    {
        const bool branch_taken_0x61507c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x61507c) {
            ctx->pc = 0x615080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61507Cu;
            // 0x615080: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6154BCu;
            goto label_6154bc;
        }
    }
    ctx->pc = 0x615084u;
    // 0x615084: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x615084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x615088: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x615088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61508c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x61508cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615090: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x615090u;
    SET_GPR_U32(ctx, 31, 0x615098u);
    ctx->pc = 0x615094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x615090u;
    // 0x615094: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x615090u, 0x615098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x615098u;
label_615098:
    // 0x615098: 0x54400108  bnel        $v0, $zero, . + 4 + (0x108 << 2)
    ctx->pc = 0x615098u;
    {
        const bool branch_taken_0x615098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x615098) {
            ctx->pc = 0x61509Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x615098u;
            // 0x61509c: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6154BCu;
            goto label_6154bc;
        }
    }
    ctx->pc = 0x6150A0u;
    // 0x6150a0: 0x86220ba0  lh          $v0, 0xBA0($s1)
    ctx->pc = 0x6150a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x6150a4: 0x284200b4  slti        $v0, $v0, 0xB4
    ctx->pc = 0x6150a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)180) ? 1 : 0);
    // 0x6150a8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6150A8u;
    {
        const bool branch_taken_0x6150a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6150ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6150A8u;
        // 0x6150ac: 0x96260ba0  lhu         $a2, 0xBA0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6150a8) {
            ctx->pc = 0x6150B4u;
            goto label_6150b4;
        }
    }
    ctx->pc = 0x6150B0u;
    // 0x6150b0: 0x240600b4  addiu       $a2, $zero, 0xB4
    ctx->pc = 0x6150b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
label_6150b4:
    // 0x6150b4: 0x61400  sll         $v0, $a2, 16
    ctx->pc = 0x6150b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x6150b8: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x6150b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x6150bc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6150bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6150c0: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x6150c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x6150c4: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x6150c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x6150c8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x6150c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x6150cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6150ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6150d0: 0x0  nop
    ctx->pc = 0x6150d0u;
    // NOP
    // 0x6150d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6150d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6150d8: 0x3c01424c  lui         $at, 0x424C
    ctx->pc = 0x6150d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16972 << 16));
    // 0x6150dc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x6150dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6150e0: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x6150e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x6150e4: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x6150e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x6150e8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6150e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6150ec: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x6150ecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x6150f0: 0x2443fff6  addiu       $v1, $v0, -0xA
    ctx->pc = 0x6150f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x6150f4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6150f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6150f8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6150f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6150fc: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x6150fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x615100: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x615100u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x615104: 0x0  nop
    ctx->pc = 0x615104u;
    // NOP
    // 0x615108: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x615108u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[3];
    // 0x61510c: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x61510Cu;
    {
        const bool branch_taken_0x61510c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x615110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61510Cu;
        // 0x615110: 0x46020540  add.s       $f21, $f0, $f2 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61510c) {
            ctx->pc = 0x6151D4u;
            goto label_6151d4;
        }
    }
    ctx->pc = 0x615114u;
    // 0x615114: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x615114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x615118: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x615118u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x61511c: 0x24421030  addiu       $v0, $v0, 0x1030
    ctx->pc = 0x61511cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4144));
    // 0x615120: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x615120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x615124: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x615124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x615128: 0x800008  jr          $a0
    ctx->pc = 0x615128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x615130u: goto label_615130;
            case 0x6151C8u: goto label_6151c8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x615128u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x615130u;
label_615130:
    // 0x615130: 0x2402015e  addiu       $v0, $zero, 0x15E
    ctx->pc = 0x615130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 350));
    // 0x615134: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x615134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x615138: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x615138u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x61513c: 0x8e43031c  lw          $v1, 0x31C($s2)
    ctx->pc = 0x61513cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x615140: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x615140u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x615144: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x615144u;
    {
        const bool branch_taken_0x615144 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x615148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615144u;
        // 0x615148: 0x24020054  addiu       $v0, $zero, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615144) {
            ctx->pc = 0x615158u;
            goto label_615158;
        }
    }
    ctx->pc = 0x61514Cu;
    // 0x61514c: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x61514cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x615150: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x615150u;
    {
        const bool branch_taken_0x615150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615150u;
        // 0x615154: 0x2403001e  addiu       $v1, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615150) {
            ctx->pc = 0x6151B8u;
            goto label_6151b8;
        }
    }
    ctx->pc = 0x615158u;
label_615158:
    // 0x615158: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x615158u;
    {
        const bool branch_taken_0x615158 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x61515Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615158u;
        // 0x61515c: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615158) {
            ctx->pc = 0x615180u;
            goto label_615180;
        }
    }
    ctx->pc = 0x615160u;
    // 0x615160: 0x240200c8  addiu       $v0, $zero, 0xC8
    ctx->pc = 0x615160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x615164: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x615164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x615168: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x615168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x61516c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x61516cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x615170: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x615170u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x615174: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x615174u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
    // 0x615178: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x615178u;
    {
        const bool branch_taken_0x615178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61517Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615178u;
        // 0x61517c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615178) {
            ctx->pc = 0x6151D4u;
            goto label_6151d4;
        }
    }
    ctx->pc = 0x615180u;
label_615180:
    // 0x615180: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x615180u;
    {
        const bool branch_taken_0x615180 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x615184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615180u;
        // 0x615184: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615180) {
            ctx->pc = 0x6151CCu;
            goto label_6151cc;
        }
    }
    ctx->pc = 0x615188u;
    // 0x615188: 0xc16d9d4  jal         func_5B6750
    ctx->pc = 0x615188u;
    SET_GPR_U32(ctx, 31, 0x615190u);
    ctx->pc = 0x5B6750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6750u, 0x615188u, 0x615190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x615190u;
label_615190:
    // 0x615190: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x615190u;
    {
        const bool branch_taken_0x615190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x615194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615190u;
        // 0x615194: 0x240200af  addiu       $v0, $zero, 0xAF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615190) {
            ctx->pc = 0x6151B0u;
            goto label_6151b0;
        }
    }
    ctx->pc = 0x615198u;
    // 0x615198: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x615198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x61519c: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x61519cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x6151a0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x6151a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x6151a4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x6151a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x6151a8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6151A8u;
    {
        const bool branch_taken_0x6151a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6151ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6151A8u;
        // 0x6151ac: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6151a8) {
            ctx->pc = 0x6151D4u;
            goto label_6151d4;
        }
    }
    ctx->pc = 0x6151B0u;
label_6151b0:
    // 0x6151b0: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x6151b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x6151b4: 0x24030046  addiu       $v1, $zero, 0x46
    ctx->pc = 0x6151b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
label_6151b8:
    // 0x6151b8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x6151b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x6151bc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x6151bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x6151c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6151C0u;
    {
        const bool branch_taken_0x6151c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6151C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6151C0u;
        // 0x6151c4: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6151c0) {
            ctx->pc = 0x6151D4u;
            goto label_6151d4;
        }
    }
    ctx->pc = 0x6151C8u;
label_6151c8:
    // 0x6151c8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x6151c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_6151cc:
    // 0x6151cc: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x6151ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x6151d0: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x6151d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_6151d4:
    // 0x6151d4: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x6151d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x6151d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6151d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6151dc: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6151DCu;
    {
        const bool branch_taken_0x6151dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x6151dc) {
            ctx->pc = 0x6151E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6151DCu;
            // 0x6151e0: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6151FCu;
            goto label_6151fc;
        }
    }
    ctx->pc = 0x6151E4u;
    // 0x6151e4: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x6151E4u;
    {
        const bool branch_taken_0x6151e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6151E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6151E4u;
        // 0x6151e8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6151e4) {
            ctx->pc = 0x615240u;
            goto label_615240;
        }
    }
    ctx->pc = 0x6151ECu;
    // 0x6151ec: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6151ECu;
    {
        const bool branch_taken_0x6151ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6151F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6151ECu;
        // 0x6151f0: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6151ec) {
            ctx->pc = 0x61521Cu;
            goto label_61521c;
        }
    }
    ctx->pc = 0x6151F4u;
    // 0x6151f4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6151F4u;
    {
        const bool branch_taken_0x6151f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6151F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6151F4u;
        // 0x6151f8: 0x90437d2d  lbu         $v1, 0x7D2D($v0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6151f4) {
            ctx->pc = 0x615248u;
            goto label_615248;
        }
    }
    ctx->pc = 0x6151FCu;
label_6151fc:
    // 0x6151fc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6151fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x615200: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x615200u;
    {
        const bool branch_taken_0x615200 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x615200) {
            ctx->pc = 0x615204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x615200u;
            // 0x615204: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x615208u;
            goto label_615208;
        }
    }
    ctx->pc = 0x615208u;
label_615208:
    // 0x615208: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x615208u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x61520c: 0x1812  mflo        $v1
    ctx->pc = 0x61520cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x615210: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x615210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x615214: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x615214u;
    {
        const bool branch_taken_0x615214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615214u;
        // 0x615218: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615214) {
            ctx->pc = 0x615240u;
            goto label_615240;
        }
    }
    ctx->pc = 0x61521Cu;
label_61521c:
    // 0x61521c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x61521cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x615220: 0x2c620100  sltiu       $v0, $v1, 0x100
    ctx->pc = 0x615220u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x615224: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x615224u;
    {
        const bool branch_taken_0x615224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x615224) {
            ctx->pc = 0x615228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x615224u;
            // 0x615228: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x615234u;
            goto label_615234;
        }
    }
    ctx->pc = 0x61522Cu;
    // 0x61522c: 0x2462ff01  addiu       $v0, $v1, -0xFF
    ctx->pc = 0x61522cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967041));
    // 0x615230: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x615230u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_615234:
    // 0x615234: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x615234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x615238: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x615238u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x61523c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x61523cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_615240:
    // 0x615240: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x615240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x615244: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x615244u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
label_615248:
    // 0x615248: 0x5460009e  bnel        $v1, $zero, . + 4 + (0x9E << 2)
    ctx->pc = 0x615248u;
    {
        const bool branch_taken_0x615248 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x615248) {
            ctx->pc = 0x61524Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x615248u;
            // 0x61524c: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6154C4u;
            goto label_6154c4;
        }
    }
    ctx->pc = 0x615250u;
    // 0x615250: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x615250u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x615254: 0x8c636fa0  lw          $v1, 0x6FA0($v1)
    ctx->pc = 0x615254u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x906FA0u));
    // 0x615258: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x615258u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61525c: 0x8c630054  lw          $v1, 0x54($v1)
    ctx->pc = 0x61525cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x615260: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x615260u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x615264: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x615264u;
    {
        const bool branch_taken_0x615264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x615268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615264u;
        // 0x615268: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615264) {
            ctx->pc = 0x615368u;
            goto label_615368;
        }
    }
    ctx->pc = 0x61526Cu;
    // 0x61526c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x61526cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x615270: 0x24421060  addiu       $v0, $v0, 0x1060
    ctx->pc = 0x615270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4192));
    // 0x615274: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x615274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x615278: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x615278u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x61527c: 0x800008  jr          $a0
    ctx->pc = 0x61527Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x615284u: goto label_615284;
            case 0x6152B8u: goto label_6152b8;
            case 0x6152DCu: goto label_6152dc;
            case 0x615304u: goto label_615304;
            case 0x615328u: goto label_615328;
            case 0x615368u: goto label_615368;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61527Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x615284u;
label_615284:
    // 0x615284: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x615284u;
    SET_GPR_U32(ctx, 31, 0x61528Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x615284u, 0x61528Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61528Cu;
label_61528c:
    // 0x61528c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x61528cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615290: 0xc16ca22  jal         func_5B2888
    ctx->pc = 0x615290u;
    SET_GPR_U32(ctx, 31, 0x615298u);
    ctx->pc = 0x615294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x615290u;
    // 0x615294: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B2888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B2888u, 0x615290u, 0x615298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x615298u;
label_615298:
    // 0x615298: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x615298u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61529c: 0x0  nop
    ctx->pc = 0x61529cu;
    // NOP
    // 0x6152a0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6152a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6152a4: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x6152a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x6152a8: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x6152a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x6152ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6152acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6152b0: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x6152B0u;
    {
        const bool branch_taken_0x6152b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6152B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6152B0u;
        // 0x6152b4: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6152b0) {
            ctx->pc = 0x615368u;
            goto label_615368;
        }
    }
    ctx->pc = 0x6152B8u;
label_6152b8:
    // 0x6152b8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6152B8u;
    SET_GPR_U32(ctx, 31, 0x6152C0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6152B8u, 0x6152C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6152C0u;
label_6152c0:
    // 0x6152c0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x6152c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x6152c4: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x6152c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x6152c8: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x6152c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x6152cc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6152ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6152d0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x6152d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6152d4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x6152D4u;
    {
        const bool branch_taken_0x6152d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6152D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6152D4u;
        // 0x6152d8: 0x84430048  lh          $v1, 0x48($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6152d4) {
            ctx->pc = 0x615358u;
            goto label_615358;
        }
    }
    ctx->pc = 0x6152DCu;
label_6152dc:
    // 0x6152dc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6152DCu;
    SET_GPR_U32(ctx, 31, 0x6152E4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6152DCu, 0x6152E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6152E4u;
label_6152e4:
    // 0x6152e4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x6152e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x6152e8: 0x240300c8  addiu       $v1, $zero, 0xC8
    ctx->pc = 0x6152e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x6152ec: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x6152ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6152f0: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x6152f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x6152f4: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x6152f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x6152f8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6152f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6152fc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6152FCu;
    {
        const bool branch_taken_0x6152fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6152FCu;
        // 0x615300: 0x94440048  lhu         $a0, 0x48($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6152fc) {
            ctx->pc = 0x61534Cu;
            goto label_61534c;
        }
    }
    ctx->pc = 0x615304u;
label_615304:
    // 0x615304: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x615304u;
    SET_GPR_U32(ctx, 31, 0x61530Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x615304u, 0x61530Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61530Cu;
label_61530c:
    // 0x61530c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x61530cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x615310: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x615310u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x615314: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x615314u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x615318: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x615318u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61531c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x61531cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x615320: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x615320u;
    {
        const bool branch_taken_0x615320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615320u;
        // 0x615324: 0x8443004c  lh          $v1, 0x4C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615320) {
            ctx->pc = 0x615358u;
            goto label_615358;
        }
    }
    ctx->pc = 0x615328u;
label_615328:
    // 0x615328: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x615328u;
    SET_GPR_U32(ctx, 31, 0x615330u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x615328u, 0x615330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x615330u;
label_615330:
    // 0x615330: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x615330u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x615334: 0x240300c8  addiu       $v1, $zero, 0xC8
    ctx->pc = 0x615334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x615338: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x615338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x61533c: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x61533cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x615340: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x615340u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x615344: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x615344u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x615348: 0x9444004c  lhu         $a0, 0x4C($v0)
    ctx->pc = 0x615348u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 76)));
label_61534c:
    // 0x61534c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x61534cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x615350: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x615350u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x615354: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x615354u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
label_615358:
    // 0x615358: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x615358u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61535c: 0x0  nop
    ctx->pc = 0x61535cu;
    // NOP
    // 0x615360: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615360u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615364: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x615364u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_615368:
    // 0x615368: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x615368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x61536c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61536Cu;
    {
        const bool branch_taken_0x61536c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x615370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61536Cu;
        // 0x615370: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61536c) {
            ctx->pc = 0x615388u;
            goto label_615388;
        }
    }
    ctx->pc = 0x615374u;
    // 0x615374: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x615374u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615378: 0x0  nop
    ctx->pc = 0x615378u;
    // NOP
    // 0x61537c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61537cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615380: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x615380u;
    {
        const bool branch_taken_0x615380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615380u;
        // 0x615384: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x615380) {
            ctx->pc = 0x6153A4u;
            goto label_6153a4;
        }
    }
    ctx->pc = 0x615388u;
label_615388:
    // 0x615388: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x615388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x61538c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x61538cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x615390: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x615390u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615394: 0x0  nop
    ctx->pc = 0x615394u;
    // NOP
    // 0x615398: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615398u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61539c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x61539cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x6153a0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x6153a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_6153a4:
    // 0x6153a4: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6153a4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x6153a8: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x6153a8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x6153ac: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x6153acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6153b0: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6153B0u;
    {
        const bool branch_taken_0x6153b0 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x6153B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6153B0u;
        // 0x6153b4: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6153b0) {
            ctx->pc = 0x6153CCu;
            goto label_6153cc;
        }
    }
    ctx->pc = 0x6153B8u;
    // 0x6153b8: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x6153b8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6153bc: 0x0  nop
    ctx->pc = 0x6153bcu;
    // NOP
    // 0x6153c0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6153c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6153c4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6153C4u;
    {
        const bool branch_taken_0x6153c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6153C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6153C4u;
        // 0x6153c8: 0x46140842  mul.s       $f1, $f1, $f20 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6153c4) {
            ctx->pc = 0x6153ECu;
            goto label_6153ec;
        }
    }
    ctx->pc = 0x6153CCu;
label_6153cc:
    // 0x6153cc: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x6153ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x6153d0: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x6153d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x6153d4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6153d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6153d8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6153d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6153dc: 0x0  nop
    ctx->pc = 0x6153dcu;
    // NOP
    // 0x6153e0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6153e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6153e4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x6153e4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x6153e8: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x6153e8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
label_6153ec:
    // 0x6153ec: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6153ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x6153f0: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x6153f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x6153f4: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x6153f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6153f8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6153f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6153fc: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x6153fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x615400: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x615400u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x615404: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x615404u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x615408: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x615408u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x61540c: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x61540cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x615410: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x615410u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x615414: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x615414u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x615418: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x615418u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x61541c: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61541cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x615420: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x615420u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x615424: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x615424u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x615428: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x615428u;
    {
        const bool branch_taken_0x615428 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x61542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615428u;
        // 0x61542c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615428) {
            ctx->pc = 0x615444u;
            goto label_615444;
        }
    }
    ctx->pc = 0x615430u;
    // 0x615430: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x615430u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615434: 0x0  nop
    ctx->pc = 0x615434u;
    // NOP
    // 0x615438: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615438u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61543c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x61543Cu;
    {
        const bool branch_taken_0x61543c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61543Cu;
        // 0x615440: 0x46150002  mul.s       $f0, $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61543c) {
            ctx->pc = 0x615464u;
            goto label_615464;
        }
    }
    ctx->pc = 0x615444u;
label_615444:
    // 0x615444: 0x51842  srl         $v1, $a1, 1
    ctx->pc = 0x615444u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x615448: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x615448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x61544c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x61544cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x615450: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x615450u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615454: 0x0  nop
    ctx->pc = 0x615454u;
    // NOP
    // 0x615458: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615458u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61545c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x61545cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x615460: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x615460u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
label_615464:
    // 0x615464: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x615464u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x615468: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x615468u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x61546c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x61546cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x615470: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x615470u;
    {
        const bool branch_taken_0x615470 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x615474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615470u;
        // 0x615474: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615470) {
            ctx->pc = 0x61548Cu;
            goto label_61548c;
        }
    }
    ctx->pc = 0x615478u;
    // 0x615478: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x615478u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61547c: 0x0  nop
    ctx->pc = 0x61547cu;
    // NOP
    // 0x615480: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615480u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615484: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x615484u;
    {
        const bool branch_taken_0x615484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615484u;
        // 0x615488: 0x46150002  mul.s       $f0, $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x615484) {
            ctx->pc = 0x6154ACu;
            goto label_6154ac;
        }
    }
    ctx->pc = 0x61548Cu;
label_61548c:
    // 0x61548c: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x61548cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x615490: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x615490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x615494: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x615494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x615498: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x615498u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61549c: 0x0  nop
    ctx->pc = 0x61549cu;
    // NOP
    // 0x6154a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6154a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6154a4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6154a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x6154a8: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x6154a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
label_6154ac:
    // 0x6154ac: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6154acu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x6154b0: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x6154b0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x6154b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6154B4u;
    {
        const bool branch_taken_0x6154b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6154B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6154B4u;
        // 0x6154b8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6154b4) {
            ctx->pc = 0x6154C0u;
            goto label_6154c0;
        }
    }
    ctx->pc = 0x6154BCu;
label_6154bc:
    // 0x6154bc: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x6154bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_6154c0:
    // 0x6154c0: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x6154c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_6154c4:
    // 0x6154c4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6154c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6154c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6154c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6154cc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6154ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6154d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6154d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6154d4: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x6154d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6154d8: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x6154d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6154dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6154DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6154E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6154DCu;
        // 0x6154e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6154DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6154E4u;
    // 0x6154e4: 0x0  nop
    ctx->pc = 0x6154e4u;
    // NOP
    // 0x6154e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6154e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6154ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6154ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6154f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6154f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6154f4: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x6154f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6154f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6154f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6154fc: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x6154fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x615500: 0x84c20ba0  lh          $v0, 0xBA0($a2)
    ctx->pc = 0x615500u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2976)));
    // 0x615504: 0x284200b4  slti        $v0, $v0, 0xB4
    ctx->pc = 0x615504u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)180) ? 1 : 0);
    // 0x615508: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x615508u;
    {
        const bool branch_taken_0x615508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61550Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615508u;
        // 0x61550c: 0x94c30ba0  lhu         $v1, 0xBA0($a2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615508) {
            ctx->pc = 0x615514u;
            goto label_615514;
        }
    }
    ctx->pc = 0x615510u;
    // 0x615510: 0x240300b4  addiu       $v1, $zero, 0xB4
    ctx->pc = 0x615510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
label_615514:
    // 0x615514: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x615514u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x615518: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x615518u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x61551c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61551cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x615520: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x615520u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x615524: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x615524u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x615528: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x615528u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61552c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x61552cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615530: 0x0  nop
    ctx->pc = 0x615530u;
    // NOP
    // 0x615534: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615534u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615538: 0x3c01424c  lui         $at, 0x424C
    ctx->pc = 0x615538u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16972 << 16));
    // 0x61553c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x61553cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x615540: 0x2402015e  addiu       $v0, $zero, 0x15E
    ctx->pc = 0x615540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 350));
    // 0x615544: 0x240300af  addiu       $v1, $zero, 0xAF
    ctx->pc = 0x615544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x615548: 0x24050078  addiu       $a1, $zero, 0x78
    ctx->pc = 0x615548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x61554c: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x61554cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x615550: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x615550u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x615554: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x615554u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x615558: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x615558u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x61555c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x61555cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x615560: 0xae250000  sw          $a1, 0x0($s1)
    ctx->pc = 0x615560u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 5));
    // 0x615564: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x615564u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x615568: 0xae260004  sw          $a2, 0x4($s1)
    ctx->pc = 0x615568u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
    // 0x61556c: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x61556cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x615570: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x615570u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x615574: 0x90827d2d  lbu         $v0, 0x7D2D($a0)
    ctx->pc = 0x615574u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x615578: 0x0  nop
    ctx->pc = 0x615578u;
    // NOP
    // 0x61557c: 0x0  nop
    ctx->pc = 0x61557cu;
    // NOP
    // 0x615580: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x615580u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[3];
    // 0x615584: 0x14400061  bnez        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x615584u;
    {
        const bool branch_taken_0x615584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x615588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615584u;
        // 0x615588: 0x46010500  add.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x615584) {
            ctx->pc = 0x61570Cu;
            goto label_61570c;
        }
    }
    ctx->pc = 0x61558Cu;
    // 0x61558c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x61558Cu;
    SET_GPR_U32(ctx, 31, 0x615594u);
    ctx->pc = 0x615590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61558Cu;
    // 0x615590: 0x8f909830  lw          $s0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x61558Cu, 0x615594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x615594u;
label_615594:
    // 0x615594: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x615594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615598: 0xc16ca4e  jal         func_5B2938
    ctx->pc = 0x615598u;
    SET_GPR_U32(ctx, 31, 0x6155A0u);
    ctx->pc = 0x61559Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x615598u;
    // 0x61559c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B2938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B2938u, 0x615598u, 0x6155A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6155A0u;
label_6155a0:
    // 0x6155a0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6155a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6155a4: 0x0  nop
    ctx->pc = 0x6155a4u;
    // NOP
    // 0x6155a8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6155a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6155ac: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x6155acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x6155b0: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x6155b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x6155b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6155b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6155b8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x6155b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6155bc: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6155BCu;
    {
        const bool branch_taken_0x6155bc = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x6155C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6155BCu;
        // 0x6155c0: 0x46000882  mul.s       $f2, $f1, $f0 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6155bc) {
            ctx->pc = 0x6155D8u;
            goto label_6155d8;
        }
    }
    ctx->pc = 0x6155C4u;
    // 0x6155c4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x6155c4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6155c8: 0x0  nop
    ctx->pc = 0x6155c8u;
    // NOP
    // 0x6155cc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6155ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6155d0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6155D0u;
    {
        const bool branch_taken_0x6155d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6155D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6155D0u;
        // 0x6155d4: 0x46020002  mul.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6155d0) {
            ctx->pc = 0x6155F8u;
            goto label_6155f8;
        }
    }
    ctx->pc = 0x6155D8u;
label_6155d8:
    // 0x6155d8: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x6155d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x6155dc: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x6155dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x6155e0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6155e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6155e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6155e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6155e8: 0x0  nop
    ctx->pc = 0x6155e8u;
    // NOP
    // 0x6155ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6155ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6155f0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6155f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x6155f4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x6155f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_6155f8:
    // 0x6155f8: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6155f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x6155fc: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x6155fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x615600: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x615600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x615604: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x615604u;
    {
        const bool branch_taken_0x615604 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x615608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615604u;
        // 0x615608: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615604) {
            ctx->pc = 0x615620u;
            goto label_615620;
        }
    }
    ctx->pc = 0x61560Cu;
    // 0x61560c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x61560cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x615610: 0x0  nop
    ctx->pc = 0x615610u;
    // NOP
    // 0x615614: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x615614u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x615618: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x615618u;
    {
        const bool branch_taken_0x615618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61561Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615618u;
        // 0x61561c: 0x46020842  mul.s       $f1, $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x615618) {
            ctx->pc = 0x615640u;
            goto label_615640;
        }
    }
    ctx->pc = 0x615620u;
label_615620:
    // 0x615620: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x615620u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x615624: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x615624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x615628: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x615628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x61562c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x61562cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x615630: 0x0  nop
    ctx->pc = 0x615630u;
    // NOP
    // 0x615634: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x615634u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x615638: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x615638u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x61563c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x61563cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_615640:
    // 0x615640: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x615640u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x615644: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x615644u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x615648: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x615648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61564c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61564cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615650: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x615650u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x615654: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x615654u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x615658: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x615658u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x61565c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x61565cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x615660: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x615660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x615664: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x615664u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x615668: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x615668u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x61566c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x61566cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x615670: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x615670u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x615674: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x615674u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x615678: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x615678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x61567c: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61567Cu;
    {
        const bool branch_taken_0x61567c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x615680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61567Cu;
        // 0x615680: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61567c) {
            ctx->pc = 0x615698u;
            goto label_615698;
        }
    }
    ctx->pc = 0x615684u;
    // 0x615684: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x615684u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615688: 0x0  nop
    ctx->pc = 0x615688u;
    // NOP
    // 0x61568c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61568cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615690: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x615690u;
    {
        const bool branch_taken_0x615690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615690u;
        // 0x615694: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x615690) {
            ctx->pc = 0x6156B8u;
            goto label_6156b8;
        }
    }
    ctx->pc = 0x615698u;
label_615698:
    // 0x615698: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x615698u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x61569c: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x61569cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x6156a0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6156a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6156a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6156a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6156a8: 0x0  nop
    ctx->pc = 0x6156a8u;
    // NOP
    // 0x6156ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6156acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6156b0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6156b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x6156b4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x6156b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_6156b8:
    // 0x6156b8: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6156b8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x6156bc: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x6156bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x6156c0: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x6156c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x6156c4: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6156C4u;
    {
        const bool branch_taken_0x6156c4 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x6156C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6156C4u;
        // 0x6156c8: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6156c4) {
            ctx->pc = 0x6156E0u;
            goto label_6156e0;
        }
    }
    ctx->pc = 0x6156CCu;
    // 0x6156cc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x6156ccu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6156d0: 0x0  nop
    ctx->pc = 0x6156d0u;
    // NOP
    // 0x6156d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6156d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6156d8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6156D8u;
    {
        const bool branch_taken_0x6156d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6156DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6156D8u;
        // 0x6156dc: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6156d8) {
            ctx->pc = 0x615700u;
            goto label_615700;
        }
    }
    ctx->pc = 0x6156E0u;
label_6156e0:
    // 0x6156e0: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x6156e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x6156e4: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x6156e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x6156e8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6156e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6156ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6156ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6156f0: 0x0  nop
    ctx->pc = 0x6156f0u;
    // NOP
    // 0x6156f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6156f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6156f8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6156f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x6156fc: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x6156fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_615700:
    // 0x615700: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x615700u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x615704: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x615704u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x615708: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x615708u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_61570c:
    // 0x61570c: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x61570cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x615710: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x615710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x615714: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x615714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x615718: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x615718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61571c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x61571cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x615720: 0x3e00008  jr          $ra
    ctx->pc = 0x615720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x615724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615720u;
        // 0x615724: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x615720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x615728u;
    // 0x615728: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x615728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x61572c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x61572cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615730: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x615730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x615734: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x615734u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615738: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x615738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x61573c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x61573cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615740: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x615740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x615744: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x615744u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615748: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x615748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x61574c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x61574cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615750: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x615750u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x615754: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x615754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x615758: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x615758u;
    SET_GPR_U32(ctx, 31, 0x615760u);
    ctx->pc = 0x61575Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x615758u;
    // 0x61575c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x615758u, 0x615760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x615760u;
label_615760:
    // 0x615760: 0x544000ed  bnel        $v0, $zero, . + 4 + (0xED << 2)
    ctx->pc = 0x615760u;
    {
        const bool branch_taken_0x615760 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x615760) {
            ctx->pc = 0x615764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x615760u;
            // 0x615764: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x615B18u;
            goto label_615b18;
        }
    }
    ctx->pc = 0x615768u;
    // 0x615768: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x615768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x61576c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x61576cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615770: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x615770u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615774: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x615774u;
    SET_GPR_U32(ctx, 31, 0x61577Cu);
    ctx->pc = 0x615778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x615774u;
    // 0x615778: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x615774u, 0x61577Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61577Cu;
label_61577c:
    // 0x61577c: 0x544000e6  bnel        $v0, $zero, . + 4 + (0xE6 << 2)
    ctx->pc = 0x61577Cu;
    {
        const bool branch_taken_0x61577c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x61577c) {
            ctx->pc = 0x615780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61577Cu;
            // 0x615780: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x615B18u;
            goto label_615b18;
        }
    }
    ctx->pc = 0x615784u;
    // 0x615784: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x615784u;
    SET_GPR_U32(ctx, 31, 0x61578Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x615784u, 0x61578Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61578Cu;
label_61578c:
    // 0x61578c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x61578cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x615790: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x615790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x615794: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x615794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x615798: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x615798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x61579c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x61579cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x6157a0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6157a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x6157a4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x6157a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6157a8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x6157a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6157ac: 0x0  nop
    ctx->pc = 0x6157acu;
    // NOP
    // 0x6157b0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x6157B0u;
    {
        const bool branch_taken_0x6157b0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6157B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6157B0u;
        // 0x6157b4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6157b0) {
            ctx->pc = 0x6157BCu;
            goto label_6157bc;
        }
    }
    ctx->pc = 0x6157B8u;
    // 0x6157b8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6157b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6157bc:
    // 0x6157bc: 0x506000d6  beql        $v1, $zero, . + 4 + (0xD6 << 2)
    ctx->pc = 0x6157BCu;
    {
        const bool branch_taken_0x6157bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6157bc) {
            ctx->pc = 0x6157C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6157BCu;
            // 0x6157c0: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x615B18u;
            goto label_615b18;
        }
    }
    ctx->pc = 0x6157C4u;
    // 0x6157c4: 0x86220ba0  lh          $v0, 0xBA0($s1)
    ctx->pc = 0x6157c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x6157c8: 0x284200b4  slti        $v0, $v0, 0xB4
    ctx->pc = 0x6157c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)180) ? 1 : 0);
    // 0x6157cc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6157CCu;
    {
        const bool branch_taken_0x6157cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6157D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6157CCu;
        // 0x6157d0: 0x96260ba0  lhu         $a2, 0xBA0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6157cc) {
            ctx->pc = 0x6157D8u;
            goto label_6157d8;
        }
    }
    ctx->pc = 0x6157D4u;
    // 0x6157d4: 0x240600b4  addiu       $a2, $zero, 0xB4
    ctx->pc = 0x6157d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
label_6157d8:
    // 0x6157d8: 0x61400  sll         $v0, $a2, 16
    ctx->pc = 0x6157d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x6157dc: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x6157dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x6157e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6157e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6157e4: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x6157e4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x6157e8: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x6157e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x6157ec: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x6157ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x6157f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6157f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6157f4: 0x0  nop
    ctx->pc = 0x6157f4u;
    // NOP
    // 0x6157f8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6157f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6157fc: 0x3c01424c  lui         $at, 0x424C
    ctx->pc = 0x6157fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16972 << 16));
    // 0x615800: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x615800u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x615804: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x615804u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x615808: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x615808u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x61580c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61580cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x615810: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x615810u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x615814: 0x2443fff6  addiu       $v1, $v0, -0xA
    ctx->pc = 0x615814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x615818: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x615818u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61581c: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x61581cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x615820: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x615820u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x615824: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x615824u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x615828: 0x0  nop
    ctx->pc = 0x615828u;
    // NOP
    // 0x61582c: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x61582cu;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[3];
    // 0x615830: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x615830u;
    {
        const bool branch_taken_0x615830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x615834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615830u;
        // 0x615834: 0x46020500  add.s       $f20, $f0, $f2 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x615830) {
            ctx->pc = 0x61589Cu;
            goto label_61589c;
        }
    }
    ctx->pc = 0x615838u;
    // 0x615838: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x615838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x61583c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x61583cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x615840: 0x24421090  addiu       $v0, $v0, 0x1090
    ctx->pc = 0x615840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4240));
    // 0x615844: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x615844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x615848: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x615848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x61584c: 0x800008  jr          $a0
    ctx->pc = 0x61584Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x615854u: goto label_615854;
            case 0x615878u: goto label_615878;
            case 0x615894u: goto label_615894;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61584Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x615854u;
label_615854:
    // 0x615854: 0x24020190  addiu       $v0, $zero, 0x190
    ctx->pc = 0x615854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x615858: 0x240300af  addiu       $v1, $zero, 0xAF
    ctx->pc = 0x615858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x61585c: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x61585cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x615860: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x615860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x615864: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x615864u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x615868: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x615868u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x61586c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x61586cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x615870: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x615870u;
    {
        const bool branch_taken_0x615870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615870u;
        // 0x615874: 0xae050004  sw          $a1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615870) {
            ctx->pc = 0x61589Cu;
            goto label_61589c;
        }
    }
    ctx->pc = 0x615878u;
label_615878:
    // 0x615878: 0x24020190  addiu       $v0, $zero, 0x190
    ctx->pc = 0x615878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x61587c: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x61587cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x615880: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x615880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x615884: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x615884u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x615888: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x615888u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x61588c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x61588Cu;
    {
        const bool branch_taken_0x61588c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61588Cu;
        // 0x615890: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61588c) {
            ctx->pc = 0x615898u;
            goto label_615898;
        }
    }
    ctx->pc = 0x615894u;
label_615894:
    // 0x615894: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x615894u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_615898:
    // 0x615898: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x615898u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_61589c:
    // 0x61589c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x61589cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x6158a0: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x6158a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x6158a4: 0x5460009e  bnel        $v1, $zero, . + 4 + (0x9E << 2)
    ctx->pc = 0x6158A4u;
    {
        const bool branch_taken_0x6158a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6158a4) {
            ctx->pc = 0x6158A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6158A4u;
            // 0x6158a8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x615B20u;
            goto label_615b20;
        }
    }
    ctx->pc = 0x6158ACu;
    // 0x6158ac: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x6158acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x6158b0: 0x8c636fa0  lw          $v1, 0x6FA0($v1)
    ctx->pc = 0x6158b0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x906FA0u));
    // 0x6158b4: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x6158b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6158b8: 0x8c630054  lw          $v1, 0x54($v1)
    ctx->pc = 0x6158b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x6158bc: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x6158bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x6158c0: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x6158C0u;
    {
        const bool branch_taken_0x6158c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6158C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6158C0u;
        // 0x6158c4: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6158c0) {
            ctx->pc = 0x6159C4u;
            goto label_6159c4;
        }
    }
    ctx->pc = 0x6158C8u;
    // 0x6158c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6158c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6158cc: 0x244210c0  addiu       $v0, $v0, 0x10C0
    ctx->pc = 0x6158ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4288));
    // 0x6158d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6158d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6158d4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6158d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6158d8: 0x800008  jr          $a0
    ctx->pc = 0x6158D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6158E0u: goto label_6158e0;
            case 0x615914u: goto label_615914;
            case 0x615938u: goto label_615938;
            case 0x615960u: goto label_615960;
            case 0x615984u: goto label_615984;
            case 0x6159C4u: goto label_6159c4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6158D8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6158E0u;
label_6158e0:
    // 0x6158e0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6158E0u;
    SET_GPR_U32(ctx, 31, 0x6158E8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6158E0u, 0x6158E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6158E8u;
label_6158e8:
    // 0x6158e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6158e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6158ec: 0xc16ca22  jal         func_5B2888
    ctx->pc = 0x6158ECu;
    SET_GPR_U32(ctx, 31, 0x6158F4u);
    ctx->pc = 0x6158F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6158ECu;
    // 0x6158f0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B2888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B2888u, 0x6158ECu, 0x6158F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6158F4u;
label_6158f4:
    // 0x6158f4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6158f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6158f8: 0x0  nop
    ctx->pc = 0x6158f8u;
    // NOP
    // 0x6158fc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6158fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x615900: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x615900u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x615904: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x615904u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x615908: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x615908u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61590c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x61590Cu;
    {
        const bool branch_taken_0x61590c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61590Cu;
        // 0x615910: 0x46010142  mul.s       $f5, $f0, $f1 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61590c) {
            ctx->pc = 0x6159C4u;
            goto label_6159c4;
        }
    }
    ctx->pc = 0x615914u;
label_615914:
    // 0x615914: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x615914u;
    SET_GPR_U32(ctx, 31, 0x61591Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x615914u, 0x61591Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61591Cu;
label_61591c:
    // 0x61591c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x61591cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x615920: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x615920u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x615924: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x615924u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x615928: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x615928u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61592c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x61592cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x615930: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x615930u;
    {
        const bool branch_taken_0x615930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615930u;
        // 0x615934: 0x84430048  lh          $v1, 0x48($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615930) {
            ctx->pc = 0x6159B4u;
            goto label_6159b4;
        }
    }
    ctx->pc = 0x615938u;
label_615938:
    // 0x615938: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x615938u;
    SET_GPR_U32(ctx, 31, 0x615940u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x615938u, 0x615940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x615940u;
label_615940:
    // 0x615940: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x615940u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x615944: 0x240300c8  addiu       $v1, $zero, 0xC8
    ctx->pc = 0x615944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x615948: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x615948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x61594c: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x61594cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x615950: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x615950u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x615954: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x615954u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x615958: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x615958u;
    {
        const bool branch_taken_0x615958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61595Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615958u;
        // 0x61595c: 0x94440048  lhu         $a0, 0x48($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615958) {
            ctx->pc = 0x6159A8u;
            goto label_6159a8;
        }
    }
    ctx->pc = 0x615960u;
label_615960:
    // 0x615960: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x615960u;
    SET_GPR_U32(ctx, 31, 0x615968u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x615960u, 0x615968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x615968u;
label_615968:
    // 0x615968: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x615968u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x61596c: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x61596cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x615970: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x615970u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x615974: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x615974u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x615978: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x615978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x61597c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x61597Cu;
    {
        const bool branch_taken_0x61597c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61597Cu;
        // 0x615980: 0x8443004c  lh          $v1, 0x4C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61597c) {
            ctx->pc = 0x6159B4u;
            goto label_6159b4;
        }
    }
    ctx->pc = 0x615984u;
label_615984:
    // 0x615984: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x615984u;
    SET_GPR_U32(ctx, 31, 0x61598Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x615984u, 0x61598Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61598Cu;
label_61598c:
    // 0x61598c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x61598cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x615990: 0x240300c8  addiu       $v1, $zero, 0xC8
    ctx->pc = 0x615990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x615994: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x615994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x615998: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x615998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x61599c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x61599cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x6159a0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6159a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6159a4: 0x9444004c  lhu         $a0, 0x4C($v0)
    ctx->pc = 0x6159a4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 76)));
label_6159a8:
    // 0x6159a8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x6159a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6159ac: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x6159acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x6159b0: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x6159b0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
label_6159b4:
    // 0x6159b4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x6159b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6159b8: 0x0  nop
    ctx->pc = 0x6159b8u;
    // NOP
    // 0x6159bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6159bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6159c0: 0x46010142  mul.s       $f5, $f0, $f1
    ctx->pc = 0x6159c0u;
    ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_6159c4:
    // 0x6159c4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x6159c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6159c8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6159C8u;
    {
        const bool branch_taken_0x6159c8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6159CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6159C8u;
        // 0x6159cc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6159c8) {
            ctx->pc = 0x6159E4u;
            goto label_6159e4;
        }
    }
    ctx->pc = 0x6159D0u;
    // 0x6159d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6159d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6159d4: 0x0  nop
    ctx->pc = 0x6159d4u;
    // NOP
    // 0x6159d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6159d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6159dc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6159DCu;
    {
        const bool branch_taken_0x6159dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6159E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6159DCu;
        // 0x6159e0: 0x46050002  mul.s       $f0, $f0, $f5 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6159dc) {
            ctx->pc = 0x615A00u;
            goto label_615a00;
        }
    }
    ctx->pc = 0x6159E4u;
label_6159e4:
    // 0x6159e4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6159e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x6159e8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6159e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6159ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6159ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6159f0: 0x0  nop
    ctx->pc = 0x6159f0u;
    // NOP
    // 0x6159f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6159f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6159f8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6159f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x6159fc: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x6159fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
label_615a00:
    // 0x615a00: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x615a00u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x615a04: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x615a04u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x615a08: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x615a08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x615a0c: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x615A0Cu;
    {
        const bool branch_taken_0x615a0c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x615A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615A0Cu;
        // 0x615a10: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615a0c) {
            ctx->pc = 0x615A28u;
            goto label_615a28;
        }
    }
    ctx->pc = 0x615A14u;
    // 0x615a14: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x615a14u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x615a18: 0x0  nop
    ctx->pc = 0x615a18u;
    // NOP
    // 0x615a1c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x615a1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x615a20: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x615A20u;
    {
        const bool branch_taken_0x615a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615A20u;
        // 0x615a24: 0x46050842  mul.s       $f1, $f1, $f5 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x615a20) {
            ctx->pc = 0x615A48u;
            goto label_615a48;
        }
    }
    ctx->pc = 0x615A28u;
label_615a28:
    // 0x615a28: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x615a28u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x615a2c: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x615a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x615a30: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x615a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x615a34: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x615a34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x615a38: 0x0  nop
    ctx->pc = 0x615a38u;
    // NOP
    // 0x615a3c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x615a3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x615a40: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x615a40u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x615a44: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x615a44u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
label_615a48:
    // 0x615a48: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x615a48u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x615a4c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x615a4cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x615a50: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x615a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x615a54: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615a54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615a58: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x615a58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x615a5c: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x615a5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x615a60: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x615a60u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x615a64: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x615a64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x615a68: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x615a68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x615a6c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x615a6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x615a70: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x615a70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x615a74: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x615a74u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x615a78: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x615a78u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x615a7c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x615a7cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x615a80: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x615a80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x615a84: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x615A84u;
    {
        const bool branch_taken_0x615a84 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x615A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615A84u;
        // 0x615a88: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615a84) {
            ctx->pc = 0x615AA0u;
            goto label_615aa0;
        }
    }
    ctx->pc = 0x615A8Cu;
    // 0x615a8c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x615a8cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615a90: 0x0  nop
    ctx->pc = 0x615a90u;
    // NOP
    // 0x615a94: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615a94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615a98: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x615A98u;
    {
        const bool branch_taken_0x615a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615A98u;
        // 0x615a9c: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x615a98) {
            ctx->pc = 0x615AC0u;
            goto label_615ac0;
        }
    }
    ctx->pc = 0x615AA0u;
label_615aa0:
    // 0x615aa0: 0x51842  srl         $v1, $a1, 1
    ctx->pc = 0x615aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x615aa4: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x615aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x615aa8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x615aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x615aac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x615aacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615ab0: 0x0  nop
    ctx->pc = 0x615ab0u;
    // NOP
    // 0x615ab4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615ab4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615ab8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x615ab8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x615abc: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x615abcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_615ac0:
    // 0x615ac0: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x615ac0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x615ac4: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x615ac4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x615ac8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x615ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x615acc: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x615ACCu;
    {
        const bool branch_taken_0x615acc = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x615AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615ACCu;
        // 0x615ad0: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615acc) {
            ctx->pc = 0x615AE8u;
            goto label_615ae8;
        }
    }
    ctx->pc = 0x615AD4u;
    // 0x615ad4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x615ad4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615ad8: 0x0  nop
    ctx->pc = 0x615ad8u;
    // NOP
    // 0x615adc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615adcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615ae0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x615AE0u;
    {
        const bool branch_taken_0x615ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615AE0u;
        // 0x615ae4: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x615ae0) {
            ctx->pc = 0x615B08u;
            goto label_615b08;
        }
    }
    ctx->pc = 0x615AE8u;
label_615ae8:
    // 0x615ae8: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x615ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x615aec: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x615aecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x615af0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x615af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x615af4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x615af4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615af8: 0x0  nop
    ctx->pc = 0x615af8u;
    // NOP
    // 0x615afc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615afcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615b00: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x615b00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x615b04: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x615b04u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_615b08:
    // 0x615b08: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x615b08u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x615b0c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x615b0cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x615b10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x615B10u;
    {
        const bool branch_taken_0x615b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615B10u;
        // 0x615b14: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615b10) {
            ctx->pc = 0x615B1Cu;
            goto label_615b1c;
        }
    }
    ctx->pc = 0x615B18u;
label_615b18:
    // 0x615b18: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x615b18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_615b1c:
    // 0x615b1c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x615b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_615b20:
    // 0x615b20: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x615b20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x615b24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x615b24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x615b28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x615b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x615b2c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x615b2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x615b30: 0x3e00008  jr          $ra
    ctx->pc = 0x615B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x615B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615B30u;
        // 0x615b34: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x615B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x615B38u;
    // 0x615b38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x615b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x615b3c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x615b3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615b40: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x615b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x615b44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x615b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x615b48: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x615b48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615b4c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x615b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x615b50: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x615b50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x615b54: 0x417c2  srl         $v0, $a0, 31
    ctx->pc = 0x615b54u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x615b58: 0x51fc2  srl         $v1, $a1, 31
    ctx->pc = 0x615b58u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x615b5c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x615b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x615b60: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x615b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x615b64: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x615b64u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x615b68: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x615b68u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x615b6c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x615b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x615b70: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x615b70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x615b74: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x615b74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
    // 0x615b78: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x615b78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
    // 0x615b7c: 0x90c20b30  lbu         $v0, 0xB30($a2)
    ctx->pc = 0x615b7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2864)));
    // 0x615b80: 0x2444fff6  addiu       $a0, $v0, -0xA
    ctx->pc = 0x615b80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x615b84: 0x2c830009  sltiu       $v1, $a0, 0x9
    ctx->pc = 0x615b84u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x615b88: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x615B88u;
    {
        const bool branch_taken_0x615b88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x615B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615B88u;
        // 0x615b8c: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615b88) {
            ctx->pc = 0x615BFCu;
            goto label_615bfc;
        }
    }
    ctx->pc = 0x615B90u;
    // 0x615b90: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x615b90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x615b94: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x615b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x615b98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x615b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x615b9c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x615b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x615ba0: 0x800008  jr          $a0
    ctx->pc = 0x615BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x615BA8u: goto label_615ba8;
            case 0x615BD8u: goto label_615bd8;
            case 0x615BE0u: goto label_615be0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x615BA0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x615BA8u;
label_615ba8:
    // 0x615ba8: 0x8cc5031c  lw          $a1, 0x31C($a2)
    ctx->pc = 0x615ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 796)));
    // 0x615bac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x615bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615bb0: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x615bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x615bb4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x615BB4u;
    SET_GPR_U32(ctx, 31, 0x615BBCu);
    ctx->pc = 0x615BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x615BB4u;
    // 0x615bb8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x615BB4u, 0x615BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x615BBCu;
label_615bbc:
    // 0x615bbc: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x615bbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x615bc0: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x615BC0u;
    {
        const bool branch_taken_0x615bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x615bc0) {
            ctx->pc = 0x615BC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x615BC0u;
            // 0x615bc4: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x615BD0u;
            goto label_615bd0;
        }
    }
    ctx->pc = 0x615BC8u;
    // 0x615bc8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x615BC8u;
    {
        const bool branch_taken_0x615bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615BC8u;
        // 0x615bcc: 0x24020258  addiu       $v0, $zero, 0x258 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615bc8) {
            ctx->pc = 0x615BE4u;
            goto label_615be4;
        }
    }
    ctx->pc = 0x615BD0u;
label_615bd0:
    // 0x615bd0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x615BD0u;
    {
        const bool branch_taken_0x615bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615BD0u;
        // 0x615bd4: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615bd0) {
            ctx->pc = 0x615BFCu;
            goto label_615bfc;
        }
    }
    ctx->pc = 0x615BD8u;
label_615bd8:
    // 0x615bd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x615BD8u;
    {
        const bool branch_taken_0x615bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615BD8u;
        // 0x615bdc: 0x24020258  addiu       $v0, $zero, 0x258 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615bd8) {
            ctx->pc = 0x615BE4u;
            goto label_615be4;
        }
    }
    ctx->pc = 0x615BE0u;
label_615be0:
    // 0x615be0: 0x240200c8  addiu       $v0, $zero, 0xC8
    ctx->pc = 0x615be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
label_615be4:
    // 0x615be4: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x615be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x615be8: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x615be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x615bec: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x615becu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x615bf0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x615bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x615bf4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x615bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x615bf8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x615bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_615bfc:
    // 0x615bfc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x615bfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x615c00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x615c00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x615c04: 0x3e00008  jr          $ra
    ctx->pc = 0x615C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x615C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615C04u;
        // 0x615c08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x615C04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x615C0Cu;
    // 0x615c0c: 0x0  nop
    ctx->pc = 0x615c0cu;
    // NOP
    // 0x615c10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x615c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x615c14: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x615c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x615c18: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x615c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x615c1c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x615c1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615c20: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x615c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x615c24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x615c24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615c28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x615c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x615c2c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x615c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x615c30: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x615C30u;
    SET_GPR_U32(ctx, 31, 0x615C38u);
    ctx->pc = 0x615C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x615C30u;
    // 0x615c34: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x615C30u, 0x615C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x615C38u;
label_615c38:
    // 0x615c38: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x615C38u;
    {
        const bool branch_taken_0x615c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x615C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615C38u;
        // 0x615c3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615c38) {
            ctx->pc = 0x615CB0u;
            goto label_615cb0;
        }
    }
    ctx->pc = 0x615C40u;
    // 0x615c40: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x615c40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x615c44: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x615c44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x615c48: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x615C48u;
    SET_GPR_U32(ctx, 31, 0x615C50u);
    ctx->pc = 0x615C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x615C48u;
    // 0x615c4c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x615C48u, 0x615C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x615C50u;
label_615c50:
    // 0x615c50: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x615c50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615c54: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x615c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x615c58: 0x56420009  bnel        $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x615C58u;
    {
        const bool branch_taken_0x615c58 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x615c58) {
            ctx->pc = 0x615C5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x615C58u;
            // 0x615c5c: 0x92240b30  lbu         $a0, 0xB30($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x615C80u;
            goto label_615c80;
        }
    }
    ctx->pc = 0x615C60u;
    // 0x615c60: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x615c60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x615c64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x615c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615c68: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x615c68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x615c6c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x615C6Cu;
    SET_GPR_U32(ctx, 31, 0x615C74u);
    ctx->pc = 0x615C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x615C6Cu;
    // 0x615c70: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x615C6Cu, 0x615C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x615C74u;
label_615c74:
    // 0x615c74: 0x5052000f  beql        $v0, $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x615C74u;
    {
        const bool branch_taken_0x615c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x615c74) {
            ctx->pc = 0x615C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x615C74u;
            // 0x615c78: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x615CB4u;
            goto label_615cb4;
        }
    }
    ctx->pc = 0x615C7Cu;
    // 0x615c7c: 0x92240b30  lbu         $a0, 0xB30($s1)
    ctx->pc = 0x615c7cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
label_615c80:
    // 0x615c80: 0x28820013  slti        $v0, $a0, 0x13
    ctx->pc = 0x615c80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x615c84: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x615C84u;
    {
        const bool branch_taken_0x615c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x615C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615C84u;
        // 0x615c88: 0x2882000a  slti        $v0, $a0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x615c84) {
            ctx->pc = 0x615CB0u;
            goto label_615cb0;
        }
    }
    ctx->pc = 0x615C8Cu;
    // 0x615c8c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x615C8Cu;
    {
        const bool branch_taken_0x615c8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x615c8c) {
            ctx->pc = 0x615C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x615C8Cu;
            // 0x615c90: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x615CB4u;
            goto label_615cb4;
        }
    }
    ctx->pc = 0x615C94u;
    // 0x615c94: 0x2402012c  addiu       $v0, $zero, 0x12C
    ctx->pc = 0x615c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x615c98: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x615c98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x615c9c: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x615c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x615ca0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x615ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x615ca4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x615ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x615ca8: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x615ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x615cac: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x615cacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_615cb0:
    // 0x615cb0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x615cb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_615cb4:
    // 0x615cb4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x615cb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x615cb8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x615cb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x615cbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x615cbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x615cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x615CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x615CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615CC0u;
        // 0x615cc4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x615CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x615CC8u;
    // 0x615cc8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x615cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x615ccc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x615cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x615cd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x615cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x615cd4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x615cd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615cd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x615cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x615cdc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x615cdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615ce0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x615ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x615ce4: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x615CE4u;
    SET_GPR_U32(ctx, 31, 0x615CECu);
    ctx->pc = 0x615CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x615CE4u;
    // 0x615ce8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x615CE4u, 0x615CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x615CECu;
label_615cec:
    // 0x615cec: 0x50400026  beql        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x615CECu;
    {
        const bool branch_taken_0x615cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x615cec) {
            ctx->pc = 0x615CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x615CECu;
            // 0x615cf0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x615D88u;
            goto label_615d88;
        }
    }
    ctx->pc = 0x615CF4u;
    // 0x615cf4: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x615cf4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x615cf8: 0x2444fff6  addiu       $a0, $v0, -0xA
    ctx->pc = 0x615cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x615cfc: 0x2c830009  sltiu       $v1, $a0, 0x9
    ctx->pc = 0x615cfcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x615d00: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x615D00u;
    {
        const bool branch_taken_0x615d00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x615D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615D00u;
        // 0x615d04: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615d00) {
            ctx->pc = 0x615D84u;
            goto label_615d84;
        }
    }
    ctx->pc = 0x615D08u;
    // 0x615d08: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x615d08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x615d0c: 0x24421120  addiu       $v0, $v0, 0x1120
    ctx->pc = 0x615d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4384));
    // 0x615d10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x615d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x615d14: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x615d14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x615d18: 0x800008  jr          $a0
    ctx->pc = 0x615D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x615D20u: goto label_615d20;
            case 0x615D34u: goto label_615d34;
            case 0x615D68u: goto label_615d68;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x615D18u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x615D20u;
label_615d20:
    // 0x615d20: 0x2402012c  addiu       $v0, $zero, 0x12C
    ctx->pc = 0x615d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x615d24: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x615d24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x615d28: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x615d28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x615d2c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x615d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x615d30: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x615d30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_615d34:
    // 0x615d34: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x615d34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x615d38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x615d38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615d3c: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x615d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x615d40: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x615D40u;
    SET_GPR_U32(ctx, 31, 0x615D48u);
    ctx->pc = 0x615D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x615D40u;
    // 0x615d44: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x615D40u, 0x615D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x615D48u;
label_615d48:
    // 0x615d48: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x615d48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x615d4c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x615D4Cu;
    {
        const bool branch_taken_0x615d4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x615D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615D4Cu;
        // 0x615d50: 0x2402012c  addiu       $v0, $zero, 0x12C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615d4c) {
            ctx->pc = 0x615D68u;
            goto label_615d68;
        }
    }
    ctx->pc = 0x615D54u;
    // 0x615d54: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x615d54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x615d58: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x615d58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x615d5c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x615d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x615d60: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x615D60u;
    {
        const bool branch_taken_0x615d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615D60u;
        // 0x615d64: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615d60) {
            ctx->pc = 0x615D84u;
            goto label_615d84;
        }
    }
    ctx->pc = 0x615D68u;
label_615d68:
    // 0x615d68: 0x2402012c  addiu       $v0, $zero, 0x12C
    ctx->pc = 0x615d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x615d6c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x615d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x615d70: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x615d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x615d74: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x615d74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x615d78: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x615d78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x615d7c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x615d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x615d80: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x615d80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_615d84:
    // 0x615d84: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x615d84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_615d88:
    // 0x615d88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x615d88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x615d8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x615d8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x615d90: 0x3e00008  jr          $ra
    ctx->pc = 0x615D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x615D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615D90u;
        // 0x615d94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x615D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x615D98u;
    // 0x615d98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x615d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x615d9c: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x615d9cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615da0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x615da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x615da4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x615da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x615da8: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x615da8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615dac: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x615dacu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x615db0: 0x84c20ba0  lh          $v0, 0xBA0($a2)
    ctx->pc = 0x615db0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2976)));
    // 0x615db4: 0x84a70ba0  lh          $a3, 0xBA0($a1)
    ctx->pc = 0x615db4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2976)));
    // 0x615db8: 0x284200b4  slti        $v0, $v0, 0xB4
    ctx->pc = 0x615db8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)180) ? 1 : 0);
    // 0x615dbc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x615DBCu;
    {
        const bool branch_taken_0x615dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x615DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615DBCu;
        // 0x615dc0: 0x94c60ba0  lhu         $a2, 0xBA0($a2) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615dbc) {
            ctx->pc = 0x615DC8u;
            goto label_615dc8;
        }
    }
    ctx->pc = 0x615DC4u;
    // 0x615dc4: 0x240600b4  addiu       $a2, $zero, 0xB4
    ctx->pc = 0x615dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
label_615dc8:
    // 0x615dc8: 0x2402008c  addiu       $v0, $zero, 0x8C
    ctx->pc = 0x615dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x615dcc: 0x2404008d  addiu       $a0, $zero, 0x8D
    ctx->pc = 0x615dccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    // 0x615dd0: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x615dd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x615dd4: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x615dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x615dd8: 0x82380a  movz        $a3, $a0, $v0
    ctx->pc = 0x615dd8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 4));
    // 0x615ddc: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x615ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x615de0: 0xe31818  mult        $v1, $a3, $v1
    ctx->pc = 0x615de0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x615de4: 0x2409ffda  addiu       $t1, $zero, -0x26
    ctx->pc = 0x615de4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967258));
    // 0x615de8: 0x2408002c  addiu       $t0, $zero, 0x2C
    ctx->pc = 0x615de8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x615dec: 0x61400  sll         $v0, $a2, 16
    ctx->pc = 0x615decu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x615df0: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x615df0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x615df4: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x615df4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x615df8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x615df8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x615dfc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x615dfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615e00: 0x0  nop
    ctx->pc = 0x615e00u;
    // NOP
    // 0x615e04: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615e04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615e08: 0x3c013f26  lui         $at, 0x3F26
    ctx->pc = 0x615e08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16166 << 16));
    // 0x615e0c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x615e0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x615e10: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x615e10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x615e14: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x615e14u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x615e18: 0x3c01424c  lui         $at, 0x424C
    ctx->pc = 0x615e18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16972 << 16));
    // 0x615e1c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x615e1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x615e20: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x615e20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x615e24: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x615e24u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x615e28: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x615e28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x615e2c: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x615E2Cu;
    {
        const bool branch_taken_0x615e2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x615e2c) {
            ctx->pc = 0x615E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x615E2Cu;
            // 0x615e30: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x615E34u;
            goto label_615e34;
        }
    }
    ctx->pc = 0x615E34u;
label_615e34:
    // 0x615e34: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x615e34u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x615e38: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x615e38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x615e3c: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x615e3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x615e40: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x615e40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x615e44: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x615e44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x615e48: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x615e48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x615e4c: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x615e4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x615e50: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x615e50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x615e54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x615e54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615e58: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x615e58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x615e5c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x615e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x615e60: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x615e60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x615e64: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x615e64u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x615e68: 0x0  nop
    ctx->pc = 0x615e68u;
    // NOP
    // 0x615e6c: 0x0  nop
    ctx->pc = 0x615e6cu;
    // NOP
    // 0x615e70: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x615e70u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[3];
    // 0x615e74: 0x46010500  add.s       $f20, $f0, $f1
    ctx->pc = 0x615e74u;
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x615e78: 0x1812  mflo        $v1
    ctx->pc = 0x615e78u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x615e7c: 0x2463ffc9  addiu       $v1, $v1, -0x37
    ctx->pc = 0x615e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967241));
    // 0x615e80: 0x691818  mult        $v1, $v1, $t1
    ctx->pc = 0x615e80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x615e84: 0x68001a  div         $zero, $v1, $t0
    ctx->pc = 0x615e84u;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x615e88: 0x1812  mflo        $v1
    ctx->pc = 0x615e88u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x615e8c: 0x24630028  addiu       $v1, $v1, 0x28
    ctx->pc = 0x615e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
    // 0x615e90: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x615e90u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615e94: 0x0  nop
    ctx->pc = 0x615e94u;
    // NOP
    // 0x615e98: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615e98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615e9c: 0x46060002  mul.s       $f0, $f0, $f6
    ctx->pc = 0x615e9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x615ea0: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x615ea0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x615ea4: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x615ea4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x615ea8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x615ea8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x615eac: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x615eacu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x615eb0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x615EB0u;
    SET_GPR_U32(ctx, 31, 0x615EB8u);
    ctx->pc = 0x615EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x615EB0u;
    // 0x615eb4: 0x8d45031c  lw          $a1, 0x31C($t2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x615EB0u, 0x615EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x615EB8u;
label_615eb8:
    // 0x615eb8: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x615eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x615ebc: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x615EBCu;
    {
        const bool branch_taken_0x615ebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x615EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615EBCu;
        // 0x615ec0: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615ebc) {
            ctx->pc = 0x615ECCu;
            goto label_615ecc;
        }
    }
    ctx->pc = 0x615EC4u;
    // 0x615ec4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x615EC4u;
    {
        const bool branch_taken_0x615ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615EC4u;
        // 0x615ec8: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615ec4) {
            ctx->pc = 0x615ED4u;
            goto label_615ed4;
        }
    }
    ctx->pc = 0x615ECCu;
label_615ecc:
    // 0x615ecc: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x615eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x615ed0: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x615ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_615ed4:
    // 0x615ed4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x615ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x615ed8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x615ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x615edc: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x615edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x615ee0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x615EE0u;
    {
        const bool branch_taken_0x615ee0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x615EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615EE0u;
        // 0x615ee4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615ee0) {
            ctx->pc = 0x615EFCu;
            goto label_615efc;
        }
    }
    ctx->pc = 0x615EE8u;
    // 0x615ee8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x615ee8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615eec: 0x0  nop
    ctx->pc = 0x615eecu;
    // NOP
    // 0x615ef0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615ef0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615ef4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x615EF4u;
    {
        const bool branch_taken_0x615ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615EF4u;
        // 0x615ef8: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x615ef4) {
            ctx->pc = 0x615F18u;
            goto label_615f18;
        }
    }
    ctx->pc = 0x615EFCu;
label_615efc:
    // 0x615efc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x615efcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x615f00: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x615f00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x615f04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x615f04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615f08: 0x0  nop
    ctx->pc = 0x615f08u;
    // NOP
    // 0x615f0c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615f0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615f10: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x615f10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x615f14: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x615f14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_615f18:
    // 0x615f18: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x615f18u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x615f1c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x615f1cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x615f20: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x615f20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x615f24: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x615F24u;
    {
        const bool branch_taken_0x615f24 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x615F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615F24u;
        // 0x615f28: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615f24) {
            ctx->pc = 0x615F40u;
            goto label_615f40;
        }
    }
    ctx->pc = 0x615F2Cu;
    // 0x615f2c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x615f2cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615f30: 0x0  nop
    ctx->pc = 0x615f30u;
    // NOP
    // 0x615f34: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615f34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615f38: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x615F38u;
    {
        const bool branch_taken_0x615f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615F38u;
        // 0x615f3c: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x615f38) {
            ctx->pc = 0x615F60u;
            goto label_615f60;
        }
    }
    ctx->pc = 0x615F40u;
label_615f40:
    // 0x615f40: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x615f40u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x615f44: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x615f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x615f48: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x615f48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x615f4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x615f4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615f50: 0x0  nop
    ctx->pc = 0x615f50u;
    // NOP
    // 0x615f54: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615f54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615f58: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x615f58u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x615f5c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x615f5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_615f60:
    // 0x615f60: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x615f60u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x615f64: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x615f64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x615f68: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x615f68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x615f6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x615f6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x615f70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x615f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x615f74: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x615f74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x615f78: 0x3e00008  jr          $ra
    ctx->pc = 0x615F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x615F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615F78u;
        // 0x615f7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x615F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x615F80u;
    // 0x615f80: 0x84c20ba0  lh          $v0, 0xBA0($a2)
    ctx->pc = 0x615f80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2976)));
    // 0x615f84: 0x284200b4  slti        $v0, $v0, 0xB4
    ctx->pc = 0x615f84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)180) ? 1 : 0);
    // 0x615f88: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x615F88u;
    {
        const bool branch_taken_0x615f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x615F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615F88u;
        // 0x615f8c: 0x94c30ba0  lhu         $v1, 0xBA0($a2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615f88) {
            ctx->pc = 0x615F94u;
            goto label_615f94;
        }
    }
    ctx->pc = 0x615F90u;
    // 0x615f90: 0x240300b4  addiu       $v1, $zero, 0xB4
    ctx->pc = 0x615f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
label_615f94:
    // 0x615f94: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x615f94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x615f98: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x615f98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x615f9c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x615f9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615fa0: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x615fa0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x615fa4: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x615fa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x615fa8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x615fa8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x615fac: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x615facu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x615fb0: 0x0  nop
    ctx->pc = 0x615fb0u;
    // NOP
    // 0x615fb4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x615fb4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x615fb8: 0x3c01424c  lui         $at, 0x424C
    ctx->pc = 0x615fb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16972 << 16));
    // 0x615fbc: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x615fbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x615fc0: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x615fc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x615fc4: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x615fc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x615fc8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x615fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x615fcc: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x615fccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x615fd0: 0x0  nop
    ctx->pc = 0x615fd0u;
    // NOP
    // 0x615fd4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x615fd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x615fd8: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x615fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x615fdc: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x615fdcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x615fe0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x615fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x615fe4: 0xad040000  sw          $a0, 0x0($t0)
    ctx->pc = 0x615fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 4));
    // 0x615fe8: 0xad020004  sw          $v0, 0x4($t0)
    ctx->pc = 0x615fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 2));
    // 0x615fec: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x615fecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x615ff0: 0xad030008  sw          $v1, 0x8($t0)
    ctx->pc = 0x615ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
    // 0x615ff4: 0xad03000c  sw          $v1, 0xC($t0)
    ctx->pc = 0x615ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 3));
    // 0x615ff8: 0x0  nop
    ctx->pc = 0x615ff8u;
    // NOP
    // 0x615ffc: 0x0  nop
    ctx->pc = 0x615ffcu;
    // NOP
    // 0x616000: 0x46040843  div.s       $f1, $f1, $f4
    ctx->pc = 0x616000u;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[4];
    // 0x616004: 0x46050840  add.s       $f1, $f1, $f5
    ctx->pc = 0x616004u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
    // 0x616008: 0x46020802  mul.s       $f0, $f1, $f2
    ctx->pc = 0x616008u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x61600c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61600cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x616010: 0x44032000  mfc1        $v1, $f4
    ctx->pc = 0x616010u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x616014: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x616014u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x616018: 0xad030008  sw          $v1, 0x8($t0)
    ctx->pc = 0x616018u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
    // 0x61601c: 0x46001124  .word       0x46001124                   # cvt.w.s     $f4, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61601cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x616020: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x616020u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x616024: 0x3e00008  jr          $ra
    ctx->pc = 0x616024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x616028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616024u;
        // 0x616028: 0xad02000c  sw          $v0, 0xC($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x616024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61602Cu;
    // 0x61602c: 0x0  nop
    ctx->pc = 0x61602cu;
    // NOP
    // 0x616030: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x616030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x616034: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x616034u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616038: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x616038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x61603c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x61603cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x616040: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x616040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x616044: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x616044u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616048: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x616048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x61604c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x61604cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616050: 0x16220062  bne         $s1, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x616050u;
    {
        const bool branch_taken_0x616050 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x616054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616050u;
        // 0x616054: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x616050) {
            ctx->pc = 0x6161DCu;
            goto label_6161dc;
        }
    }
    ctx->pc = 0x616058u;
    // 0x616058: 0x84c20ba0  lh          $v0, 0xBA0($a2)
    ctx->pc = 0x616058u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2976)));
    // 0x61605c: 0x284200c1  slti        $v0, $v0, 0xC1
    ctx->pc = 0x61605cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)193) ? 1 : 0);
    // 0x616060: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x616060u;
    {
        const bool branch_taken_0x616060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x616064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616060u;
        // 0x616064: 0x94c60ba0  lhu         $a2, 0xBA0($a2) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616060) {
            ctx->pc = 0x61606Cu;
            goto label_61606c;
        }
    }
    ctx->pc = 0x616068u;
    // 0x616068: 0x240600c1  addiu       $a2, $zero, 0xC1
    ctx->pc = 0x616068u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 193));
label_61606c:
    // 0x61606c: 0x61400  sll         $v0, $a2, 16
    ctx->pc = 0x61606cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x616070: 0x3c014341  lui         $at, 0x4341
    ctx->pc = 0x616070u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17217 << 16));
    // 0x616074: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x616074u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x616078: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x616078u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x61607c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x61607cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x616080: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x616080u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x616084: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x616084u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x616088: 0x0  nop
    ctx->pc = 0x616088u;
    // NOP
    // 0x61608c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61608cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x616090: 0x3c014218  lui         $at, 0x4218
    ctx->pc = 0x616090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16920 << 16));
    // 0x616094: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x616094u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x616098: 0x84820ba0  lh          $v0, 0xBA0($a0)
    ctx->pc = 0x616098u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2976)));
    // 0x61609c: 0x85230b9a  lh          $v1, 0xB9A($t1)
    ctx->pc = 0x61609cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 2970)));
    // 0x6160a0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x6160a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x6160a4: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x6160a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x6160a8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x6160a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6160ac: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6160acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x6160b0: 0x0  nop
    ctx->pc = 0x6160b0u;
    // NOP
    // 0x6160b4: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x6160b4u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[3];
    // 0x6160b8: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x6160B8u;
    {
        const bool branch_taken_0x6160b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6160BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6160B8u;
        // 0x6160bc: 0x46010040  add.s       $f1, $f0, $f1 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6160b8) {
            ctx->pc = 0x616130u;
            goto label_616130;
        }
    }
    ctx->pc = 0x6160C0u;
    // 0x6160c0: 0x90820ba0  lbu         $v0, 0xBA0($a0)
    ctx->pc = 0x6160c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2976)));
    // 0x6160c4: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x6160c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x6160c8: 0x91230b9a  lbu         $v1, 0xB9A($t1)
    ctx->pc = 0x6160c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2970)));
    // 0x6160cc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x6160ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6160d0: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x6160d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x6160d4: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6160D4u;
    {
        const bool branch_taken_0x6160d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6160d4) {
            ctx->pc = 0x6160D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6160D4u;
            // 0x6160d8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6160DCu;
            goto label_6160dc;
        }
    }
    ctx->pc = 0x6160DCu;
label_6160dc:
    // 0x6160dc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x6160dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6160e0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x6160e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6160e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6160e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6160e8: 0x24030190  addiu       $v1, $zero, 0x190
    ctx->pc = 0x6160e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x6160ec: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x6160ecu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6160f0: 0x2407001e  addiu       $a3, $zero, 0x1E
    ctx->pc = 0x6160f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x6160f4: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x6160f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x6160f8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x6160f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x6160fc: 0x1012  mflo        $v0
    ctx->pc = 0x6160fcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x616100: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x616100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x616104: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x616104u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x616108: 0xe23823  subu        $a3, $a3, $v0
    ctx->pc = 0x616108u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x61610c: 0xa6182a  slt         $v1, $a1, $a2
    ctx->pc = 0x61610cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x616110: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x616110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x616114: 0xa7282a  slt         $a1, $a1, $a3
    ctx->pc = 0x616114u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x616118: 0x3300a  movz        $a2, $zero, $v1
    ctx->pc = 0x616118u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
    // 0x61611c: 0x5380a  movz        $a3, $zero, $a1
    ctx->pc = 0x61611cu;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
    // 0x616120: 0xae060004  sw          $a2, 0x4($s0)
    ctx->pc = 0x616120u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
    // 0x616124: 0xae070000  sw          $a3, 0x0($s0)
    ctx->pc = 0x616124u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 7));
    // 0x616128: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x616128u;
    {
        const bool branch_taken_0x616128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61612Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616128u;
        // 0x61612c: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616128) {
            ctx->pc = 0x616154u;
            goto label_616154;
        }
    }
    ctx->pc = 0x616130u;
label_616130:
    // 0x616130: 0x24020190  addiu       $v0, $zero, 0x190
    ctx->pc = 0x616130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x616134: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x616134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x616138: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x616138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x61613c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x61613cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x616140: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x616140u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x616144: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x616144u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x616148: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x616148u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
    // 0x61614c: 0xae050014  sw          $a1, 0x14($s0)
    ctx->pc = 0x61614cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 5));
    // 0x616150: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x616150u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_616154:
    // 0x616154: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x616154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x616158: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x616158u;
    {
        const bool branch_taken_0x616158 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x61615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616158u;
        // 0x61615c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616158) {
            ctx->pc = 0x616174u;
            goto label_616174;
        }
    }
    ctx->pc = 0x616160u;
    // 0x616160: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x616160u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x616164: 0x0  nop
    ctx->pc = 0x616164u;
    // NOP
    // 0x616168: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x616168u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61616c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x61616Cu;
    {
        const bool branch_taken_0x61616c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x616170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61616Cu;
        // 0x616170: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61616c) {
            ctx->pc = 0x616190u;
            goto label_616190;
        }
    }
    ctx->pc = 0x616174u;
label_616174:
    // 0x616174: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x616174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x616178: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x616178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x61617c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x61617cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x616180: 0x0  nop
    ctx->pc = 0x616180u;
    // NOP
    // 0x616184: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x616184u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x616188: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x616188u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x61618c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x61618cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_616190:
    // 0x616190: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x616190u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x616194: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x616194u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x616198: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x616198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x61619c: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61619Cu;
    {
        const bool branch_taken_0x61619c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x6161A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61619Cu;
        // 0x6161a0: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61619c) {
            ctx->pc = 0x6161B8u;
            goto label_6161b8;
        }
    }
    ctx->pc = 0x6161A4u;
    // 0x6161a4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x6161a4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6161a8: 0x0  nop
    ctx->pc = 0x6161a8u;
    // NOP
    // 0x6161ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6161acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6161b0: 0x100000fb  b           . + 4 + (0xFB << 2)
    ctx->pc = 0x6161B0u;
    {
        const bool branch_taken_0x6161b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6161B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6161B0u;
        // 0x6161b4: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6161b0) {
            ctx->pc = 0x6165A0u;
            goto label_6165a0;
        }
    }
    ctx->pc = 0x6161B8u;
label_6161b8:
    // 0x6161b8: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x6161b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x6161bc: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x6161bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x6161c0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6161c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6161c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6161c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6161c8: 0x0  nop
    ctx->pc = 0x6161c8u;
    // NOP
    // 0x6161cc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6161ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6161d0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6161d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x6161d4: 0x100000f2  b           . + 4 + (0xF2 << 2)
    ctx->pc = 0x6161D4u;
    {
        const bool branch_taken_0x6161d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6161D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6161D4u;
        // 0x6161d8: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6161d4) {
            ctx->pc = 0x6165A0u;
            goto label_6165a0;
        }
    }
    ctx->pc = 0x6161DCu;
label_6161dc:
    // 0x6161dc: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x6161dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6161e0: 0x1622005d  bne         $s1, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x6161E0u;
    {
        const bool branch_taken_0x6161e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6161E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6161E0u;
        // 0x6161e4: 0x84c20ba0  lh          $v0, 0xBA0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6161e0) {
            ctx->pc = 0x616358u;
            goto label_616358;
        }
    }
    ctx->pc = 0x6161E8u;
    // 0x6161e8: 0x284200c1  slti        $v0, $v0, 0xC1
    ctx->pc = 0x6161e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)193) ? 1 : 0);
    // 0x6161ec: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6161ECu;
    {
        const bool branch_taken_0x6161ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6161F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6161ECu;
        // 0x6161f0: 0x94c60ba0  lhu         $a2, 0xBA0($a2) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6161ec) {
            ctx->pc = 0x6161F8u;
            goto label_6161f8;
        }
    }
    ctx->pc = 0x6161F4u;
    // 0x6161f4: 0x240600c1  addiu       $a2, $zero, 0xC1
    ctx->pc = 0x6161f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 193));
label_6161f8:
    // 0x6161f8: 0x61400  sll         $v0, $a2, 16
    ctx->pc = 0x6161f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x6161fc: 0x3c014341  lui         $at, 0x4341
    ctx->pc = 0x6161fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17217 << 16));
    // 0x616200: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x616200u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x616204: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x616204u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x616208: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x616208u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x61620c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61620cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x616210: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x616210u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x616214: 0x0  nop
    ctx->pc = 0x616214u;
    // NOP
    // 0x616218: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x616218u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61621c: 0x3c014218  lui         $at, 0x4218
    ctx->pc = 0x61621cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16920 << 16));
    // 0x616220: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x616220u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x616224: 0x84820ba0  lh          $v0, 0xBA0($a0)
    ctx->pc = 0x616224u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2976)));
    // 0x616228: 0x85230b9a  lh          $v1, 0xB9A($t1)
    ctx->pc = 0x616228u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 2970)));
    // 0x61622c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x61622cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x616230: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x616230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x616234: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x616234u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x616238: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x616238u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x61623c: 0x0  nop
    ctx->pc = 0x61623cu;
    // NOP
    // 0x616240: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x616240u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[3];
    // 0x616244: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x616244u;
    {
        const bool branch_taken_0x616244 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x616248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616244u;
        // 0x616248: 0x46010040  add.s       $f1, $f0, $f1 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x616244) {
            ctx->pc = 0x6162B0u;
            goto label_6162b0;
        }
    }
    ctx->pc = 0x61624Cu;
    // 0x61624c: 0x90820ba0  lbu         $v0, 0xBA0($a0)
    ctx->pc = 0x61624cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2976)));
    // 0x616250: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x616250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x616254: 0x91240b9a  lbu         $a0, 0xB9A($t1)
    ctx->pc = 0x616254u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2970)));
    // 0x616258: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x616258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x61625c: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x61625cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x616260: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x616260u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x616264: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x616264u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x616268: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x616268u;
    {
        const bool branch_taken_0x616268 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x616268) {
            ctx->pc = 0x61626Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x616268u;
            // 0x61626c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x616270u;
            goto label_616270;
        }
    }
    ctx->pc = 0x616270u;
label_616270:
    // 0x616270: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x616270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x616274: 0x240601f4  addiu       $a2, $zero, 0x1F4
    ctx->pc = 0x616274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    // 0x616278: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x616278u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x61627c: 0x240400c8  addiu       $a0, $zero, 0xC8
    ctx->pc = 0x61627cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x616280: 0xae060008  sw          $a2, 0x8($s0)
    ctx->pc = 0x616280u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 6));
    // 0x616284: 0xae04000c  sw          $a0, 0xC($s0)
    ctx->pc = 0x616284u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
    // 0x616288: 0x1012  mflo        $v0
    ctx->pc = 0x616288u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x61628c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x61628cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x616290: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x616290u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x616294: 0xe3382a  slt         $a3, $a3, $v1
    ctx->pc = 0x616294u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x616298: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x616298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x61629c: 0x7180a  movz        $v1, $zero, $a3
    ctx->pc = 0x61629cu;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x6162a0: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x6162a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x6162a4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x6162a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x6162a8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6162A8u;
    {
        const bool branch_taken_0x6162a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6162ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6162A8u;
        // 0x6162ac: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6162a8) {
            ctx->pc = 0x6162D0u;
            goto label_6162d0;
        }
    }
    ctx->pc = 0x6162B0u;
label_6162b0:
    // 0x6162b0: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x6162b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x6162b4: 0x240301f4  addiu       $v1, $zero, 0x1F4
    ctx->pc = 0x6162b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    // 0x6162b8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x6162b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6162bc: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x6162bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x6162c0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x6162c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x6162c4: 0xae040014  sw          $a0, 0x14($s0)
    ctx->pc = 0x6162c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 4));
    // 0x6162c8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x6162c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x6162cc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x6162ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_6162d0:
    // 0x6162d0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x6162d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6162d4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6162D4u;
    {
        const bool branch_taken_0x6162d4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6162D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6162D4u;
        // 0x6162d8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6162d4) {
            ctx->pc = 0x6162F0u;
            goto label_6162f0;
        }
    }
    ctx->pc = 0x6162DCu;
    // 0x6162dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6162dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6162e0: 0x0  nop
    ctx->pc = 0x6162e0u;
    // NOP
    // 0x6162e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6162e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6162e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6162E8u;
    {
        const bool branch_taken_0x6162e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6162ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6162E8u;
        // 0x6162ec: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6162e8) {
            ctx->pc = 0x61630Cu;
            goto label_61630c;
        }
    }
    ctx->pc = 0x6162F0u;
label_6162f0:
    // 0x6162f0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6162f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x6162f4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6162f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6162f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6162f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6162fc: 0x0  nop
    ctx->pc = 0x6162fcu;
    // NOP
    // 0x616300: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x616300u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x616304: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x616304u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x616308: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x616308u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_61630c:
    // 0x61630c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61630cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x616310: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x616310u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x616314: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x616314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x616318: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x616318u;
    {
        const bool branch_taken_0x616318 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x61631Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616318u;
        // 0x61631c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616318) {
            ctx->pc = 0x616334u;
            goto label_616334;
        }
    }
    ctx->pc = 0x616320u;
    // 0x616320: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x616320u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x616324: 0x0  nop
    ctx->pc = 0x616324u;
    // NOP
    // 0x616328: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x616328u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61632c: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x61632Cu;
    {
        const bool branch_taken_0x61632c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x616330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61632Cu;
        // 0x616330: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61632c) {
            ctx->pc = 0x6165A0u;
            goto label_6165a0;
        }
    }
    ctx->pc = 0x616334u;
label_616334:
    // 0x616334: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x616334u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x616338: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x616338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x61633c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x61633cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x616340: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x616340u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x616344: 0x0  nop
    ctx->pc = 0x616344u;
    // NOP
    // 0x616348: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x616348u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61634c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x61634cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x616350: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x616350u;
    {
        const bool branch_taken_0x616350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x616354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616350u;
        // 0x616354: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x616350) {
            ctx->pc = 0x6165A0u;
            goto label_6165a0;
        }
    }
    ctx->pc = 0x616358u;
label_616358:
    // 0x616358: 0x284200c1  slti        $v0, $v0, 0xC1
    ctx->pc = 0x616358u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)193) ? 1 : 0);
    // 0x61635c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x61635Cu;
    {
        const bool branch_taken_0x61635c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x616360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61635Cu;
        // 0x616360: 0x94c60ba0  lhu         $a2, 0xBA0($a2) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61635c) {
            ctx->pc = 0x616368u;
            goto label_616368;
        }
    }
    ctx->pc = 0x616364u;
    // 0x616364: 0x240600c1  addiu       $a2, $zero, 0xC1
    ctx->pc = 0x616364u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 193));
label_616368:
    // 0x616368: 0x61400  sll         $v0, $a2, 16
    ctx->pc = 0x616368u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x61636c: 0x3c014341  lui         $at, 0x4341
    ctx->pc = 0x61636cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17217 << 16));
    // 0x616370: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x616370u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x616374: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x616374u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x616378: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x616378u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x61637c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61637cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x616380: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x616380u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x616384: 0x0  nop
    ctx->pc = 0x616384u;
    // NOP
    // 0x616388: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x616388u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61638c: 0x3c014218  lui         $at, 0x4218
    ctx->pc = 0x61638cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16920 << 16));
    // 0x616390: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x616390u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x616394: 0x248601b0  addiu       $a2, $a0, 0x1B0
    ctx->pc = 0x616394u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x616398: 0x252501b0  addiu       $a1, $t1, 0x1B0
    ctx->pc = 0x616398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 432));
    // 0x61639c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x61639cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6163a0: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x6163a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x6163a4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6163a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x6163a8: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x6163a8u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x6163ac: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x6163ACu;
    SET_GPR_U32(ctx, 31, 0x6163B4u);
    ctx->pc = 0x6163B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6163ACu;
    // 0x6163b0: 0x46010500  add.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x6163ACu, 0x6163B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6163B4u;
label_6163b4:
    // 0x6163b4: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x6163b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6163b8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x6163B8u;
    SET_GPR_U32(ctx, 31, 0x6163C0u);
    ctx->pc = 0x6163BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6163B8u;
    // 0x6163bc: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x6163B8u, 0x6163C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6163C0u;
label_6163c0:
    // 0x6163c0: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x6163C0u;
    SET_GPR_U32(ctx, 31, 0x6163C8u);
    ctx->pc = 0x6163C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6163C0u;
    // 0x6163c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x6163C0u, 0x6163C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6163C8u;
label_6163c8:
    // 0x6163c8: 0x460000c6  mov.s       $f3, $f0
    ctx->pc = 0x6163c8u;
    ctx->f[3] = FPU_MOV_S(ctx->f[0]);
    // 0x6163cc: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x6163ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x6163d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6163d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6163d4: 0x0  nop
    ctx->pc = 0x6163d4u;
    // NOP
    // 0x6163d8: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x6163d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6163dc: 0x0  nop
    ctx->pc = 0x6163dcu;
    // NOP
    // 0x6163e0: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x6163E0u;
    {
        const bool branch_taken_0x6163e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6163E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6163E0u;
        // 0x6163e4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6163e0) {
            ctx->pc = 0x616428u;
            goto label_616428;
        }
    }
    ctx->pc = 0x6163E8u;
    // 0x6163e8: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x6163e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6163ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6163ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6163f0: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x6163f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x6163f4: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x6163f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x6163f8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6163f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6163fc: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x6163fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x616400: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x616400u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x616404: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x616404u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x616408: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x616408u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x61640c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x61640cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x616410: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x616410u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x616414: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x616414u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x616418: 0xe6020004  swc1        $f2, 0x4($s0)
    ctx->pc = 0x616418u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x61641c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61641cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x616420: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x616420u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x616424: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x616424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_616428:
    // 0x616428: 0x5622003d  bnel        $s1, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x616428u;
    {
        const bool branch_taken_0x616428 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x616428) {
            ctx->pc = 0x61642Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x616428u;
            // 0x61642c: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x616520u;
            goto label_616520;
        }
    }
    ctx->pc = 0x616430u;
    // 0x616430: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x616430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x616434: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x616434u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x616438: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x616438u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x61643c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61643cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x616440: 0x0  nop
    ctx->pc = 0x616440u;
    // NOP
    // 0x616444: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x616444u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x616448: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x616448u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x61644c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x61644cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x616450: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x616450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x616454: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x616454u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x616458: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x616458u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x61645c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x61645cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x616460: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x616460u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x616464: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x616464u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x616468: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x616468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x61646c: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61646Cu;
    {
        const bool branch_taken_0x61646c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x616470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61646Cu;
        // 0x616470: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61646c) {
            ctx->pc = 0x616488u;
            goto label_616488;
        }
    }
    ctx->pc = 0x616474u;
    // 0x616474: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x616474u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x616478: 0x0  nop
    ctx->pc = 0x616478u;
    // NOP
    // 0x61647c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x61647cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x616480: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x616480u;
    {
        const bool branch_taken_0x616480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x616480) {
            ctx->pc = 0x6164A4u;
            goto label_6164a4;
        }
    }
    ctx->pc = 0x616488u;
label_616488:
    // 0x616488: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x616488u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x61648c: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x61648cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x616490: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x616490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x616494: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x616494u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x616498: 0x0  nop
    ctx->pc = 0x616498u;
    // NOP
    // 0x61649c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x61649cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6164a0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x6164a0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_6164a4:
    // 0x6164a4: 0x3c013fb3  lui         $at, 0x3FB3
    ctx->pc = 0x6164a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16307 << 16));
    // 0x6164a8: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x6164a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x6164ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6164acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6164b0: 0x0  nop
    ctx->pc = 0x6164b0u;
    // NOP
    // 0x6164b4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x6164b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x6164b8: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6164b8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x6164bc: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x6164bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x6164c0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x6164c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6164c4: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6164C4u;
    {
        const bool branch_taken_0x6164c4 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x6164C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6164C4u;
        // 0x6164c8: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6164c4) {
            ctx->pc = 0x6164E0u;
            goto label_6164e0;
        }
    }
    ctx->pc = 0x6164CCu;
    // 0x6164cc: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x6164ccu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6164d0: 0x0  nop
    ctx->pc = 0x6164d0u;
    // NOP
    // 0x6164d4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6164d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6164d8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6164D8u;
    {
        const bool branch_taken_0x6164d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6164d8) {
            ctx->pc = 0x6164FCu;
            goto label_6164fc;
        }
    }
    ctx->pc = 0x6164E0u;
label_6164e0:
    // 0x6164e0: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x6164e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x6164e4: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x6164e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x6164e8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6164e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6164ec: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6164ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6164f0: 0x0  nop
    ctx->pc = 0x6164f0u;
    // NOP
    // 0x6164f4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6164f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6164f8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x6164f8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_6164fc:
    // 0x6164fc: 0x3c013fb3  lui         $at, 0x3FB3
    ctx->pc = 0x6164fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16307 << 16));
    // 0x616500: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x616500u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x616504: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x616504u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x616508: 0x0  nop
    ctx->pc = 0x616508u;
    // NOP
    // 0x61650c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x61650cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x616510: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x616510u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x616514: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x616514u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x616518: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x616518u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x61651c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x61651cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_616520:
    // 0x616520: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x616520u;
    {
        const bool branch_taken_0x616520 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x616524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616520u;
        // 0x616524: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616520) {
            ctx->pc = 0x61653Cu;
            goto label_61653c;
        }
    }
    ctx->pc = 0x616528u;
    // 0x616528: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x616528u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61652c: 0x0  nop
    ctx->pc = 0x61652cu;
    // NOP
    // 0x616530: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x616530u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x616534: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x616534u;
    {
        const bool branch_taken_0x616534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x616538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616534u;
        // 0x616538: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x616534) {
            ctx->pc = 0x616558u;
            goto label_616558;
        }
    }
    ctx->pc = 0x61653Cu;
label_61653c:
    // 0x61653c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x61653cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x616540: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x616540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x616544: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x616544u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x616548: 0x0  nop
    ctx->pc = 0x616548u;
    // NOP
    // 0x61654c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61654cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x616550: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x616550u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x616554: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x616554u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_616558:
    // 0x616558: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x616558u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x61655c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x61655cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x616560: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x616560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x616564: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x616564u;
    {
        const bool branch_taken_0x616564 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x616568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616564u;
        // 0x616568: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616564) {
            ctx->pc = 0x616580u;
            goto label_616580;
        }
    }
    ctx->pc = 0x61656Cu;
    // 0x61656c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x61656cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x616570: 0x0  nop
    ctx->pc = 0x616570u;
    // NOP
    // 0x616574: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x616574u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x616578: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x616578u;
    {
        const bool branch_taken_0x616578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616578u;
        // 0x61657c: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x616578) {
            ctx->pc = 0x6165A0u;
            goto label_6165a0;
        }
    }
    ctx->pc = 0x616580u;
label_616580:
    // 0x616580: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x616580u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x616584: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x616584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x616588: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x616588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x61658c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x61658cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x616590: 0x0  nop
    ctx->pc = 0x616590u;
    // NOP
    // 0x616594: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x616594u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x616598: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x616598u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x61659c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x61659cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_6165a0:
    // 0x6165a0: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6165a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x6165a4: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x6165a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x6165a8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x6165a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x6165ac: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x6165acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x6165b0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6165b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6165b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6165b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6165b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6165b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6165bc: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x6165bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6165c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6165C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6165C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6165C0u;
        // 0x6165c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6165C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6165C8u;
    // 0x6165c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6165c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6165cc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x6165ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x6165d0: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x6165d0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x6165d4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6165d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6165d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6165d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6165dc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6165dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6165e0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6165e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6165e4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6165e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6165e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6165e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6165ec: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x6165ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6165f0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x6165f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x6165f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6165f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6165f8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x6165f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6165fc: 0xc16cd7c  jal         func_5B35F0
    ctx->pc = 0x6165FCu;
    SET_GPR_U32(ctx, 31, 0x616604u);
    ctx->pc = 0x616600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6165FCu;
    // 0x616600: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B35F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B35F0u, 0x6165FCu, 0x616604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616604u;
label_616604:
    // 0x616604: 0x86020ba0  lh          $v0, 0xBA0($s0)
    ctx->pc = 0x616604u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2976)));
    // 0x616608: 0x284200c1  slti        $v0, $v0, 0xC1
    ctx->pc = 0x616608u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)193) ? 1 : 0);
    // 0x61660c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x61660Cu;
    {
        const bool branch_taken_0x61660c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x616610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61660Cu;
        // 0x616610: 0x96030ba0  lhu         $v1, 0xBA0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61660c) {
            ctx->pc = 0x616618u;
            goto label_616618;
        }
    }
    ctx->pc = 0x616614u;
    // 0x616614: 0x240300c1  addiu       $v1, $zero, 0xC1
    ctx->pc = 0x616614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 193));
label_616618:
    // 0x616618: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x616618u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x61661c: 0x3c014341  lui         $at, 0x4341
    ctx->pc = 0x61661cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17217 << 16));
    // 0x616620: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x616620u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x616624: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x616624u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x616628: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x616628u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x61662c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61662cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x616630: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x616630u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x616634: 0x0  nop
    ctx->pc = 0x616634u;
    // NOP
    // 0x616638: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x616638u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61663c: 0x3c014218  lui         $at, 0x4218
    ctx->pc = 0x61663cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16920 << 16));
    // 0x616640: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x616640u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x616644: 0x8e4501c8  lw          $a1, 0x1C8($s2)
    ctx->pc = 0x616644u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x616648: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x616648u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x61664c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x61664cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x616650: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x616650u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x616654: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x616654u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x616658: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x616658u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x61665c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x61665cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x616660: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x616660u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x616664: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x616664u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x616668: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x616668u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x61666c: 0x0  nop
    ctx->pc = 0x61666cu;
    // NOP
    // 0x616670: 0x0  nop
    ctx->pc = 0x616670u;
    // NOP
    // 0x616674: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x616674u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[3];
    // 0x616678: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x616678u;
    {
        const bool branch_taken_0x616678 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x61667Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616678u;
        // 0x61667c: 0x46020040  add.s       $f1, $f0, $f2 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x616678) {
            ctx->pc = 0x61668Cu;
            goto label_61668c;
        }
    }
    ctx->pc = 0x616680u;
    // 0x616680: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x616680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x616684: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x616684u;
    {
        const bool branch_taken_0x616684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x616688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616684u;
        // 0x616688: 0x30420002  andi        $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x616684) {
            ctx->pc = 0x616694u;
            goto label_616694;
        }
    }
    ctx->pc = 0x61668Cu;
label_61668c:
    // 0x61668c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x61668cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x616690: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x616690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_616694:
    // 0x616694: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x616694u;
    {
        const bool branch_taken_0x616694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x616698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616694u;
        // 0x616698: 0x24020190  addiu       $v0, $zero, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616694) {
            ctx->pc = 0x6166A4u;
            goto label_6166a4;
        }
    }
    ctx->pc = 0x61669Cu;
    // 0x61669c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x61669cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x6166a0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x6166a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_6166a4:
    // 0x6166a4: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x6166a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6166a8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6166A8u;
    {
        const bool branch_taken_0x6166a8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6166ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6166A8u;
        // 0x6166ac: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6166a8) {
            ctx->pc = 0x6166C4u;
            goto label_6166c4;
        }
    }
    ctx->pc = 0x6166B0u;
    // 0x6166b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6166b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6166b4: 0x0  nop
    ctx->pc = 0x6166b4u;
    // NOP
    // 0x6166b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6166b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6166bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6166BCu;
    {
        const bool branch_taken_0x6166bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6166C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6166BCu;
        // 0x6166c0: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6166bc) {
            ctx->pc = 0x6166E0u;
            goto label_6166e0;
        }
    }
    ctx->pc = 0x6166C4u;
label_6166c4:
    // 0x6166c4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6166c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x6166c8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6166c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6166cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6166ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6166d0: 0x0  nop
    ctx->pc = 0x6166d0u;
    // NOP
    // 0x6166d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6166d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6166d8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6166d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x6166dc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6166dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_6166e0:
    // 0x6166e0: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6166e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x6166e4: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x6166e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x6166e8: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x6166e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x6166ec: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6166ECu;
    {
        const bool branch_taken_0x6166ec = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x6166F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6166ECu;
        // 0x6166f0: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6166ec) {
            ctx->pc = 0x616708u;
            goto label_616708;
        }
    }
    ctx->pc = 0x6166F4u;
    // 0x6166f4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x6166f4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6166f8: 0x0  nop
    ctx->pc = 0x6166f8u;
    // NOP
    // 0x6166fc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6166fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x616700: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x616700u;
    {
        const bool branch_taken_0x616700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x616704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616700u;
        // 0x616704: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x616700) {
            ctx->pc = 0x616728u;
            goto label_616728;
        }
    }
    ctx->pc = 0x616708u;
label_616708:
    // 0x616708: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x616708u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x61670c: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x61670cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x616710: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x616710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x616714: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x616714u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x616718: 0x0  nop
    ctx->pc = 0x616718u;
    // NOP
    // 0x61671c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61671cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x616720: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x616720u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x616724: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x616724u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_616728:
    // 0x616728: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x616728u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x61672c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x61672cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x616730: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x616730u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x616734: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x616734u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x616738: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x616738u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x61673c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x61673cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x616740: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x616740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x616744: 0x3e00008  jr          $ra
    ctx->pc = 0x616744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x616748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616744u;
        // 0x616748: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x616744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61674Cu;
    // 0x61674c: 0x0  nop
    ctx->pc = 0x61674cu;
    // NOP
}
