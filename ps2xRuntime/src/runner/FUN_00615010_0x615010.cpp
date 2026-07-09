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

// Function: FUN_00615010
// Address: 0x615010 - 0x6154e4
void FUN_00615010_0x615010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00615010_0x615010");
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
        default: break;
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
}
