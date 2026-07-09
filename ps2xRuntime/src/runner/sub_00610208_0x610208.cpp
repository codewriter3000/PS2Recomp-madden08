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

// Function: sub_00610208
// Address: 0x610208 - 0x610570
void sub_00610208_0x610208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00610208_0x610208");
#endif

    switch (ctx->pc) {
        case 0x610260u: goto label_610260;
        case 0x610268u: goto label_610268;
        case 0x610274u: goto label_610274;
        case 0x610304u: goto label_610304;
        case 0x61031cu: goto label_61031c;
        case 0x610338u: goto label_610338;
        case 0x6104b0u: goto label_6104b0;
        case 0x6104c0u: goto label_6104c0;
        default: break;
    }

    ctx->pc = 0x610208u;

    // 0x610208: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x610208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x61020c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x61020cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x610210: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x610210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x610214: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x610214u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610218: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x610218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x61021c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x61021cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610220: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x610220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x610224: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x610224u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610228: 0x120000a7  beqz        $s0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x610228u;
    {
        const bool branch_taken_0x610228 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x61022Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610228u;
        // 0x61022c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610228) {
            ctx->pc = 0x6104C8u;
            goto label_6104c8;
        }
    }
    ctx->pc = 0x610230u;
    // 0x610230: 0x124000ab  beqz        $s2, . + 4 + (0xAB << 2)
    ctx->pc = 0x610230u;
    {
        const bool branch_taken_0x610230 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x610234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610230u;
        // 0x610234: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610230) {
            ctx->pc = 0x6104E0u;
            goto label_6104e0;
        }
    }
    ctx->pc = 0x610238u;
    // 0x610238: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x610238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61023c: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x61023cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x610240: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x610240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x610244: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x610244u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x610248: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x610248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x61024c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x61024cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x610250: 0x14640030  bne         $v1, $a0, . + 4 + (0x30 << 2)
    ctx->pc = 0x610250u;
    {
        const bool branch_taken_0x610250 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x610250) {
            ctx->pc = 0x610314u;
            goto label_610314;
        }
    }
    ctx->pc = 0x610258u;
    // 0x610258: 0xc13eae6  jal         func_4FAB98
    ctx->pc = 0x610258u;
    SET_GPR_U32(ctx, 31, 0x610260u);
    ctx->pc = 0x61025Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610258u;
    // 0x61025c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FAB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FAB98u, 0x610258u, 0x610260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610260u;
label_610260:
    // 0x610260: 0xc13ea38  jal         func_4FA8E0
    ctx->pc = 0x610260u;
    SET_GPR_U32(ctx, 31, 0x610268u);
    ctx->pc = 0x610264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610260u;
    // 0x610264: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FA8E0u, 0x610260u, 0x610268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610268u;
label_610268:
    // 0x610268: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x610268u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61026c: 0xc13eaaa  jal         func_4FAAA8
    ctx->pc = 0x61026Cu;
    SET_GPR_U32(ctx, 31, 0x610274u);
    ctx->pc = 0x610270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61026Cu;
    // 0x610270: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FAAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FAAA8u, 0x61026Cu, 0x610274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610274u;
label_610274:
    // 0x610274: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x610274u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610278: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x610278u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x61027c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x61027Cu;
    {
        const bool branch_taken_0x61027c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x610280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61027Cu;
        // 0x610280: 0x2238823  subu        $s1, $s1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61027c) {
            ctx->pc = 0x6102F0u;
            goto label_6102f0;
        }
    }
    ctx->pc = 0x610284u;
    // 0x610284: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x610284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x610288: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x610288u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x61028c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x61028cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x610290: 0x2c620012  sltiu       $v0, $v1, 0x12
    ctx->pc = 0x610290u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x610294: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x610294u;
    {
        const bool branch_taken_0x610294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x610298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610294u;
        // 0x610298: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610294) {
            ctx->pc = 0x6102E0u;
            goto label_6102e0;
        }
    }
    ctx->pc = 0x61029Cu;
    // 0x61029c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x61029cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6102a0: 0x24420840  addiu       $v0, $v0, 0x840
    ctx->pc = 0x6102a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2112));
    // 0x6102a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6102a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6102a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6102a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6102ac: 0x800008  jr          $a0
    ctx->pc = 0x6102ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6102B4u: goto label_6102b4;
            case 0x6102C0u: goto label_6102c0;
            case 0x6102D0u: goto label_6102d0;
            case 0x6102E0u: goto label_6102e0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6102ACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6102B4u;
label_6102b4:
    // 0x6102b4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x6102b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6102b8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6102B8u;
    {
        const bool branch_taken_0x6102b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6102b8) {
            ctx->pc = 0x6102FCu;
            goto label_6102fc;
        }
    }
    ctx->pc = 0x6102C0u;
label_6102c0:
    // 0x6102c0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x6102c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x6102c4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6102c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6102c8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6102C8u;
    {
        const bool branch_taken_0x6102c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6102c8) {
            ctx->pc = 0x6102FCu;
            goto label_6102fc;
        }
    }
    ctx->pc = 0x6102D0u;
label_6102d0:
    // 0x6102d0: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x6102d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x6102d4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6102d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6102d8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6102D8u;
    {
        const bool branch_taken_0x6102d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6102d8) {
            ctx->pc = 0x6102FCu;
            goto label_6102fc;
        }
    }
    ctx->pc = 0x6102E0u;
label_6102e0:
    // 0x6102e0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6102e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6102e4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6102e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6102e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6102E8u;
    {
        const bool branch_taken_0x6102e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6102e8) {
            ctx->pc = 0x6102FCu;
            goto label_6102fc;
        }
    }
    ctx->pc = 0x6102F0u;
label_6102f0:
    // 0x6102f0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6102f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6102f4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6102f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6102f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6102f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6102fc:
    // 0x6102fc: 0xc13eaec  jal         func_4FABB0
    ctx->pc = 0x6102FCu;
    SET_GPR_U32(ctx, 31, 0x610304u);
    ctx->pc = 0x610300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6102FCu;
    // 0x610300: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FABB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FABB0u, 0x6102FCu, 0x610304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610304u;
label_610304:
    // 0x610304: 0x621003e  bgez        $s1, . + 4 + (0x3E << 2)
    ctx->pc = 0x610304u;
    {
        const bool branch_taken_0x610304 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x610308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610304u;
        // 0x610308: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x610304) {
            ctx->pc = 0x610400u;
            goto label_610400;
        }
    }
    ctx->pc = 0x61030Cu;
    // 0x61030c: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x61030Cu;
    {
        const bool branch_taken_0x61030c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x610310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61030Cu;
        // 0x610310: 0x111842  srl         $v1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61030c) {
            ctx->pc = 0x610418u;
            goto label_610418;
        }
    }
    ctx->pc = 0x610314u;
label_610314:
    // 0x610314: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x610314u;
    SET_GPR_U32(ctx, 31, 0x61031Cu);
    ctx->pc = 0x610318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610314u;
    // 0x610318: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x610314u, 0x61031Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61031Cu;
label_61031c:
    // 0x61031c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x61031cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x610320: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x610320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x610324: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x610324u;
    {
        const bool branch_taken_0x610324 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x610328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610324u;
        // 0x610328: 0x24020056  addiu       $v0, $zero, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610324) {
            ctx->pc = 0x610340u;
            goto label_610340;
        }
    }
    ctx->pc = 0x61032Cu;
    // 0x61032c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x61032cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x610330: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x610330u;
    SET_GPR_U32(ctx, 31, 0x610338u);
    ctx->pc = 0x610334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610330u;
    // 0x610334: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x610330u, 0x610338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610338u;
label_610338:
    // 0x610338: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x610338u;
    {
        const bool branch_taken_0x610338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61033Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610338u;
        // 0x61033c: 0x8c530004  lw          $s3, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610338) {
            ctx->pc = 0x610390u;
            goto label_610390;
        }
    }
    ctx->pc = 0x610340u;
label_610340:
    // 0x610340: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x610340u;
    {
        const bool branch_taken_0x610340 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x610344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610340u;
        // 0x610344: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610340) {
            ctx->pc = 0x610350u;
            goto label_610350;
        }
    }
    ctx->pc = 0x610348u;
    // 0x610348: 0x54620011  bnel        $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x610348u;
    {
        const bool branch_taken_0x610348 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x610348) {
            ctx->pc = 0x61034Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x610348u;
            // 0x61034c: 0x8e1301d0  lw          $s3, 0x1D0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x610390u;
            goto label_610390;
        }
    }
    ctx->pc = 0x610350u;
label_610350:
    // 0x610350: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x610350u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x610354: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x610354u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x610358: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x610358u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x61035c: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x61035cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x610360: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x610360u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x610364: 0xc60001cc  lwc1        $f0, 0x1CC($s0)
    ctx->pc = 0x610364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x610368: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x610368u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x61036c: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x61036cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x610370: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x610370u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x610374: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x610374u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x610378: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x610378u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x61037c: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x61037cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x610380: 0x0  nop
    ctx->pc = 0x610380u;
    // NOP
    // 0x610384: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x610384u;
    {
        const bool branch_taken_0x610384 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x610388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610384u;
        // 0x610388: 0x3c1300c0  lui         $s3, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610384) {
            ctx->pc = 0x610390u;
            goto label_610390;
        }
    }
    ctx->pc = 0x61038Cu;
    // 0x61038c: 0x8e1301d0  lw          $s3, 0x1D0($s0)
    ctx->pc = 0x61038cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
label_610390:
    // 0x610390: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x610390u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x610394: 0xc4249ff4  lwc1        $f4, -0x600C($at)
    ctx->pc = 0x610394u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x610398: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x610398u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x61039c: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x61039cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x6103a0: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x6103a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x6103a4: 0xc60001cc  lwc1        $f0, 0x1CC($s0)
    ctx->pc = 0x6103a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6103a8: 0x46052042  mul.s       $f1, $f4, $f5
    ctx->pc = 0x6103a8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[5]);
    // 0x6103ac: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x6103acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x6103b0: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x6103b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x6103b4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6103b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6103b8: 0x460100c3  div.s       $f3, $f0, $f1
    ctx->pc = 0x6103b8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[3] = ctx->f[0] / ctx->f[1];
    // 0x6103bc: 0x46021836  c.le.s      $f3, $f2
    ctx->pc = 0x6103bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6103c0: 0x0  nop
    ctx->pc = 0x6103c0u;
    // NOP
    // 0x6103c4: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x6103C4u;
    {
        const bool branch_taken_0x6103c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6103C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6103C4u;
        // 0x6103c8: 0x86020b9c  lh          $v0, 0xB9C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2972)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6103c4) {
            ctx->pc = 0x610438u;
            goto label_610438;
        }
    }
    ctx->pc = 0x6103CCu;
    // 0x6103cc: 0x3c013b33  lui         $at, 0x3B33
    ctx->pc = 0x6103ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15155 << 16));
    // 0x6103d0: 0x3421e71b  ori         $at, $at, 0xE71B
    ctx->pc = 0x6103d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)59163);
    // 0x6103d4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6103d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6103d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6103d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6103dc: 0x0  nop
    ctx->pc = 0x6103dcu;
    // NOP
    // 0x6103e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6103e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6103e4: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x6103e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x6103e8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x6103e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x6103ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6103ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6103f0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x6103f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x6103f4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x6103f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x6103f8: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6103F8u;
    {
        const bool branch_taken_0x6103f8 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x6103FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6103F8u;
        // 0x6103fc: 0x46001b02  mul.s       $f12, $f3, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6103f8) {
            ctx->pc = 0x610414u;
            goto label_610414;
        }
    }
    ctx->pc = 0x610400u;
label_610400:
    // 0x610400: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x610400u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x610404: 0x0  nop
    ctx->pc = 0x610404u;
    // NOP
    // 0x610408: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x610408u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61040c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x61040Cu;
    {
        const bool branch_taken_0x61040c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x610410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61040Cu;
        // 0x610410: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61040c) {
            ctx->pc = 0x6104A4u;
            goto label_6104a4;
        }
    }
    ctx->pc = 0x610414u;
label_610414:
    // 0x610414: 0x111842  srl         $v1, $s1, 1
    ctx->pc = 0x610414u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
label_610418:
    // 0x610418: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x610418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x61041c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x61041cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x610420: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x610420u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x610424: 0x0  nop
    ctx->pc = 0x610424u;
    // NOP
    // 0x610428: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x610428u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61042c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x61042cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x610430: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x610430u;
    {
        const bool branch_taken_0x610430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x610434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610430u;
        // 0x610434: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x610430) {
            ctx->pc = 0x6104A4u;
            goto label_6104a4;
        }
    }
    ctx->pc = 0x610438u;
label_610438:
    // 0x610438: 0x3c013b33  lui         $at, 0x3B33
    ctx->pc = 0x610438u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15155 << 16));
    // 0x61043c: 0x3421e71b  ori         $at, $at, 0xE71B
    ctx->pc = 0x61043cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)59163);
    // 0x610440: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x610440u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x610444: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x610444u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x610448: 0x0  nop
    ctx->pc = 0x610448u;
    // NOP
    // 0x61044c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61044cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x610450: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x610450u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x610454: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x610454u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x610458: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x610458u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61045c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x61045cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x610460: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x610460u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x610464: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x610464u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x610468: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x610468u;
    {
        const bool branch_taken_0x610468 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x61046Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610468u;
        // 0x61046c: 0x46002042  mul.s       $f1, $f4, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x610468) {
            ctx->pc = 0x610484u;
            goto label_610484;
        }
    }
    ctx->pc = 0x610470u;
    // 0x610470: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x610470u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x610474: 0x0  nop
    ctx->pc = 0x610474u;
    // NOP
    // 0x610478: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x610478u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61047c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x61047Cu;
    {
        const bool branch_taken_0x61047c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x610480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61047Cu;
        // 0x610480: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61047c) {
            ctx->pc = 0x6104A4u;
            goto label_6104a4;
        }
    }
    ctx->pc = 0x610484u;
label_610484:
    // 0x610484: 0x111842  srl         $v1, $s1, 1
    ctx->pc = 0x610484u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x610488: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x610488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x61048c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x61048cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x610490: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x610490u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x610494: 0x0  nop
    ctx->pc = 0x610494u;
    // NOP
    // 0x610498: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x610498u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61049c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x61049cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x6104a0: 0x46000b02  mul.s       $f12, $f1, $f0
    ctx->pc = 0x6104a0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_6104a4:
    // 0x6104a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6104a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6104a8: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x6104A8u;
    SET_GPR_U32(ctx, 31, 0x6104B0u);
    ctx->pc = 0x6104ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6104A8u;
    // 0x6104ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x6104A8u, 0x6104B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6104B0u;
label_6104b0:
    // 0x6104b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6104b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6104b4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6104b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6104b8: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x6104B8u;
    SET_GPR_U32(ctx, 31, 0x6104C0u);
    ctx->pc = 0x6104BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6104B8u;
    // 0x6104bc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x6104B8u, 0x6104C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6104C0u;
label_6104c0:
    // 0x6104c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6104C0u;
    {
        const bool branch_taken_0x6104c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6104C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6104C0u;
        // 0x6104c4: 0xc6410000  lwc1        $f1, 0x0($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6104c0) {
            ctx->pc = 0x6104E4u;
            goto label_6104e4;
        }
    }
    ctx->pc = 0x6104C8u;
label_6104c8:
    // 0x6104c8: 0x52400006  beql        $s2, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6104C8u;
    {
        const bool branch_taken_0x6104c8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x6104c8) {
            ctx->pc = 0x6104CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6104C8u;
            // 0x6104cc: 0xc6410000  lwc1        $f1, 0x0($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x6104E4u;
            goto label_6104e4;
        }
    }
    ctx->pc = 0x6104D0u;
    // 0x6104d0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6104d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6104d4: 0x0  nop
    ctx->pc = 0x6104d4u;
    // NOP
    // 0x6104d8: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x6104d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x6104dc: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x6104dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_6104e0:
    // 0x6104e0: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x6104e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_6104e4:
    // 0x6104e4: 0x3c01c1d1  lui         $at, 0xC1D1
    ctx->pc = 0x6104e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49617 << 16));
    // 0x6104e8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x6104e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x6104ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6104ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6104f0: 0x0  nop
    ctx->pc = 0x6104f0u;
    // NOP
    // 0x6104f4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x6104f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6104f8: 0x0  nop
    ctx->pc = 0x6104f8u;
    // NOP
    // 0x6104fc: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x6104FCu;
    {
        const bool branch_taken_0x6104fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6104fc) {
            ctx->pc = 0x610500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6104FCu;
            // 0x610500: 0xc6410004  lwc1        $f1, 0x4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x61051Cu;
            goto label_61051c;
        }
    }
    ctx->pc = 0x610504u;
    // 0x610504: 0x3c0141d1  lui         $at, 0x41D1
    ctx->pc = 0x610504u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16849 << 16));
    // 0x610508: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x610508u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x61050c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61050cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x610510: 0x0  nop
    ctx->pc = 0x610510u;
    // NOP
    // 0x610514: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x610514u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x610518: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x610518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_61051c:
    // 0x61051c: 0x3c01c26e  lui         $at, 0xC26E
    ctx->pc = 0x61051cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49774 << 16));
    // 0x610520: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x610520u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x610524: 0x0  nop
    ctx->pc = 0x610524u;
    // NOP
    // 0x610528: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x610528u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61052c: 0x0  nop
    ctx->pc = 0x61052cu;
    // NOP
    // 0x610530: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x610530u;
    {
        const bool branch_taken_0x610530 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x610534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610530u;
        // 0x610534: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x610530) {
            ctx->pc = 0x610548u;
            goto label_610548;
        }
    }
    ctx->pc = 0x610538u;
    // 0x610538: 0x3c01426e  lui         $at, 0x426E
    ctx->pc = 0x610538u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17006 << 16));
    // 0x61053c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61053cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x610540: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x610540u;
    {
        const bool branch_taken_0x610540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x610544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610540u;
        // 0x610544: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x610540) {
            ctx->pc = 0x61054Cu;
            goto label_61054c;
        }
    }
    ctx->pc = 0x610548u;
label_610548:
    // 0x610548: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x610548u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_61054c:
    // 0x61054c: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x61054cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x610550: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x610550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x610554: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x610554u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x610558: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x610558u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x61055c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x61055cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x610560: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x610560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x610564: 0x3e00008  jr          $ra
    ctx->pc = 0x610564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x610568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610564u;
        // 0x610568: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x610564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61056Cu;
    // 0x61056c: 0x0  nop
    ctx->pc = 0x61056cu;
    // NOP
}
