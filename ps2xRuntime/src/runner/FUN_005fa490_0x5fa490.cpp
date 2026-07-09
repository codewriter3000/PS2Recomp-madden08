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

// Function: FUN_005fa490
// Address: 0x5fa490 - 0x5fa580
void FUN_005fa490_0x5fa490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005fa490_0x5fa490");
#endif

    switch (ctx->pc) {
        case 0x5fa4acu: goto label_5fa4ac;
        case 0x5fa4bcu: goto label_5fa4bc;
        case 0x5fa4ccu: goto label_5fa4cc;
        case 0x5fa4e0u: goto label_5fa4e0;
        case 0x5fa4f4u: goto label_5fa4f4;
        default: break;
    }

    ctx->pc = 0x5fa490u;

    // 0x5fa490: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5fa490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5fa494: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5fa494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5fa498: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5fa498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5fa49c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5fa49cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa4a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5fa4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5fa4a4: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x5FA4A4u;
    SET_GPR_U32(ctx, 31, 0x5FA4ACu);
    ctx->pc = 0x5FA4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA4A4u;
    // 0x5fa4a8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x5FA4A4u, 0x5FA4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA4ACu;
label_5fa4ac:
    // 0x5fa4ac: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x5FA4ACu;
    {
        const bool branch_taken_0x5fa4ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fa4ac) {
            ctx->pc = 0x5FA4B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FA4ACu;
            // 0x5fa4b0: 0x92230b32  lbu         $v1, 0xB32($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2866)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FA504u;
            goto label_5fa504;
        }
    }
    ctx->pc = 0x5FA4B4u;
    // 0x5fa4b4: 0xc147480  jal         func_51D200
    ctx->pc = 0x5FA4B4u;
    SET_GPR_U32(ctx, 31, 0x5FA4BCu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5FA4B4u, 0x5FA4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA4BCu;
label_5fa4bc:
    // 0x5fa4bc: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x5FA4BCu;
    {
        const bool branch_taken_0x5fa4bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fa4bc) {
            ctx->pc = 0x5FA4C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FA4BCu;
            // 0x5fa4c0: 0x92230b32  lbu         $v1, 0xB32($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2866)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FA504u;
            goto label_5fa504;
        }
    }
    ctx->pc = 0x5FA4C4u;
    // 0x5fa4c4: 0xc147480  jal         func_51D200
    ctx->pc = 0x5FA4C4u;
    SET_GPR_U32(ctx, 31, 0x5FA4CCu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5FA4C4u, 0x5FA4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA4CCu;
label_5fa4cc:
    // 0x5fa4cc: 0x8c45031c  lw          $a1, 0x31C($v0)
    ctx->pc = 0x5fa4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x5fa4d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5fa4d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa4d4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5fa4d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fa4d8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5FA4D8u;
    SET_GPR_U32(ctx, 31, 0x5FA4E0u);
    ctx->pc = 0x5FA4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA4D8u;
    // 0x5fa4dc: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5FA4D8u, 0x5FA4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA4E0u;
label_5fa4e0:
    // 0x5fa4e0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x5fa4e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5fa4e4: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5FA4E4u;
    {
        const bool branch_taken_0x5fa4e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5fa4e4) {
            ctx->pc = 0x5FA4E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FA4E4u;
            // 0x5fa4e8: 0x92230b32  lbu         $v1, 0xB32($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2866)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FA504u;
            goto label_5fa504;
        }
    }
    ctx->pc = 0x5FA4ECu;
    // 0x5fa4ec: 0xc147480  jal         func_51D200
    ctx->pc = 0x5FA4ECu;
    SET_GPR_U32(ctx, 31, 0x5FA4F4u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5FA4ECu, 0x5FA4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA4F4u;
label_5fa4f4:
    // 0x5fa4f4: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x5fa4f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x5fa4f8: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x5FA4F8u;
    {
        const bool branch_taken_0x5fa4f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fa4f8) {
            ctx->pc = 0x5FA53Cu;
            goto label_5fa53c;
        }
    }
    ctx->pc = 0x5FA500u;
    // 0x5fa500: 0x92230b32  lbu         $v1, 0xB32($s1)
    ctx->pc = 0x5fa500u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2866)));
label_5fa504:
    // 0x5fa504: 0x2c620015  sltiu       $v0, $v1, 0x15
    ctx->pc = 0x5fa504u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x5fa508: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5FA508u;
    {
        const bool branch_taken_0x5fa508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FA50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA508u;
        // 0x5fa50c: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa508) {
            ctx->pc = 0x5FA56Cu;
            goto label_5fa56c;
        }
    }
    ctx->pc = 0x5FA510u;
    // 0x5fa510: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5fa510u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5fa514: 0x2442f6e0  addiu       $v0, $v0, -0x920
    ctx->pc = 0x5fa514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964960));
    // 0x5fa518: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5fa518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5fa51c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5fa51cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5fa520: 0x800008  jr          $a0
    ctx->pc = 0x5FA520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5FA528u: goto label_5fa528;
            case 0x5FA53Cu: goto label_5fa53c;
            case 0x5FA56Cu: goto label_5fa56c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FA520u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5FA528u;
label_5fa528:
    // 0x5fa528: 0x3c013faa  lui         $at, 0x3FAA
    ctx->pc = 0x5fa528u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16298 << 16));
    // 0x5fa52c: 0x34213d71  ori         $at, $at, 0x3D71
    ctx->pc = 0x5fa52cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15729);
    // 0x5fa530: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fa530u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fa534: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5FA534u;
    {
        const bool branch_taken_0x5fa534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FA538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA534u;
        // 0x5fa538: 0xc6010010  lwc1        $f1, 0x10($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa534) {
            ctx->pc = 0x5FA54Cu;
            goto label_5fa54c;
        }
    }
    ctx->pc = 0x5FA53Cu;
label_5fa53c:
    // 0x5fa53c: 0x3c013f2b  lui         $at, 0x3F2B
    ctx->pc = 0x5fa53cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16171 << 16));
    // 0x5fa540: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x5fa540u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x5fa544: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fa544u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fa548: 0xc6010010  lwc1        $f1, 0x10($s0)
    ctx->pc = 0x5fa548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5fa54c:
    // 0x5fa54c: 0xc6020014  lwc1        $f2, 0x14($s0)
    ctx->pc = 0x5fa54cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5fa550: 0xc6030018  lwc1        $f3, 0x18($s0)
    ctx->pc = 0x5fa550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5fa554: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x5fa554u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5fa558: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x5fa558u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x5fa55c: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x5fa55cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x5fa560: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x5fa560u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x5fa564: 0xe6020014  swc1        $f2, 0x14($s0)
    ctx->pc = 0x5fa564u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x5fa568: 0xe6030018  swc1        $f3, 0x18($s0)
    ctx->pc = 0x5fa568u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
label_5fa56c:
    // 0x5fa56c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5fa56cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5fa570: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5fa570u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5fa574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5fa574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5fa578: 0x3e00008  jr          $ra
    ctx->pc = 0x5FA578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FA57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA578u;
        // 0x5fa57c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FA578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FA580u;
}
