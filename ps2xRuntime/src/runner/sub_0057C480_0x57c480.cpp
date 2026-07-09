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

// Function: sub_0057C480
// Address: 0x57c480 - 0x57c5a8
void sub_0057C480_0x57c480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057C480_0x57c480");
#endif

    switch (ctx->pc) {
        case 0x57c4a8u: goto label_57c4a8;
        case 0x57c4b8u: goto label_57c4b8;
        case 0x57c534u: goto label_57c534;
        default: break;
    }

    ctx->pc = 0x57c480u;

    // 0x57c480: 0x3e00008  jr          $ra
    ctx->pc = 0x57C480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57C484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C480u;
        // 0x57c484: 0xa3849354  sb          $a0, -0x6CAC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294939476), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57C480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57C488u;
    // 0x57c488: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x57c488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x57c48c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x57c48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x57c490: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x57c490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x57c494: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x57c494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x57c498: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x57c498u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c49c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57c49cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57c4a0: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x57C4A0u;
    SET_GPR_U32(ctx, 31, 0x57C4A8u);
    ctx->pc = 0x57C4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C4A0u;
    // 0x57c4a4: 0x96240016  lhu         $a0, 0x16($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x57C4A0u, 0x57C4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C4A8u;
label_57c4a8:
    // 0x57c4a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x57c4a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c4ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57c4acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c4b0: 0xc153438  jal         func_54D0E0
    ctx->pc = 0x57C4B0u;
    SET_GPR_U32(ctx, 31, 0x57C4B8u);
    ctx->pc = 0x57C4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C4B0u;
    // 0x57c4b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D0E0u, 0x57C4B0u, 0x57C4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C4B8u;
label_57c4b8:
    // 0x57c4b8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x57c4b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c4bc: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x57c4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x57c4c0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x57c4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x57c4c4: 0xc6210024  lwc1        $f1, 0x24($s1)
    ctx->pc = 0x57c4c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57c4c8: 0x3442feff  ori         $v0, $v0, 0xFEFF
    ctx->pc = 0x57c4c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65279);
    // 0x57c4cc: 0xc620002c  lwc1        $f0, 0x2C($s1)
    ctx->pc = 0x57c4ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57c4d0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x57c4d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x57c4d4: 0xc6220028  lwc1        $f2, 0x28($s1)
    ctx->pc = 0x57c4d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x57c4d8: 0x8e220040  lw          $v0, 0x40($s1)
    ctx->pc = 0x57c4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x57c4dc: 0x8e24003c  lw          $a0, 0x3C($s1)
    ctx->pc = 0x57c4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x57c4e0: 0x8e250044  lw          $a1, 0x44($s1)
    ctx->pc = 0x57c4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x57c4e4: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x57c4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
    // 0x57c4e8: 0xe6210030  swc1        $f1, 0x30($s1)
    ctx->pc = 0x57c4e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
    // 0x57c4ec: 0xe6220034  swc1        $f2, 0x34($s1)
    ctx->pc = 0x57c4ecu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 52), bits); }
    // 0x57c4f0: 0xe6200038  swc1        $f0, 0x38($s1)
    ctx->pc = 0x57c4f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
    // 0x57c4f4: 0xae240048  sw          $a0, 0x48($s1)
    ctx->pc = 0x57c4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 4));
    // 0x57c4f8: 0xae22004c  sw          $v0, 0x4C($s1)
    ctx->pc = 0x57c4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
    // 0x57c4fc: 0xae250050  sw          $a1, 0x50($s1)
    ctx->pc = 0x57c4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 5));
    // 0x57c500: 0x8e020ab4  lw          $v0, 0xAB4($s0)
    ctx->pc = 0x57c500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2740)));
    // 0x57c504: 0xae22003c  sw          $v0, 0x3C($s1)
    ctx->pc = 0x57c504u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
    // 0x57c508: 0x8e030ab8  lw          $v1, 0xAB8($s0)
    ctx->pc = 0x57c508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2744)));
    // 0x57c50c: 0xae230040  sw          $v1, 0x40($s1)
    ctx->pc = 0x57c50cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 3));
    // 0x57c510: 0x8e020abc  lw          $v0, 0xABC($s0)
    ctx->pc = 0x57c510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2748)));
    // 0x57c514: 0xae220044  sw          $v0, 0x44($s1)
    ctx->pc = 0x57c514u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 2));
    // 0x57c518: 0xc6000a9c  lwc1        $f0, 0xA9C($s0)
    ctx->pc = 0x57c518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2716)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57c51c: 0xe6200024  swc1        $f0, 0x24($s1)
    ctx->pc = 0x57c51cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x57c520: 0xc6010aa0  lwc1        $f1, 0xAA0($s0)
    ctx->pc = 0x57c520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57c524: 0xe6210028  swc1        $f1, 0x28($s1)
    ctx->pc = 0x57c524u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x57c528: 0xc6000aa4  lwc1        $f0, 0xAA4($s0)
    ctx->pc = 0x57c528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2724)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57c52c: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x57C52Cu;
    SET_GPR_U32(ctx, 31, 0x57C534u);
    ctx->pc = 0x57C530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C52Cu;
    // 0x57c530: 0xe620002c  swc1        $f0, 0x2C($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 44), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x57C52Cu, 0x57C534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C534u;
label_57c534:
    // 0x57c534: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x57C534u;
    {
        const bool branch_taken_0x57c534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57C538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C534u;
        // 0x57c538: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c534) {
            ctx->pc = 0x57C560u;
            goto label_57c560;
        }
    }
    ctx->pc = 0x57C53Cu;
    // 0x57c53c: 0xc6210024  lwc1        $f1, 0x24($s1)
    ctx->pc = 0x57c53cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57c540: 0xc6200028  lwc1        $f0, 0x28($s1)
    ctx->pc = 0x57c540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57c544: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x57c544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x57c548: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x57c548u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x57c54c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x57c54cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x57c550: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x57c550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x57c554: 0xe6210024  swc1        $f1, 0x24($s1)
    ctx->pc = 0x57c554u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x57c558: 0xe6200028  swc1        $f0, 0x28($s1)
    ctx->pc = 0x57c558u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x57c55c: 0xae220044  sw          $v0, 0x44($s1)
    ctx->pc = 0x57c55cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 2));
label_57c560:
    // 0x57c560: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x57c560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57c564: 0x1242000a  beq         $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x57C564u;
    {
        const bool branch_taken_0x57c564 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x57C568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C564u;
        // 0x57c568: 0x2a420002  slti        $v0, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c564) {
            ctx->pc = 0x57C590u;
            goto label_57c590;
        }
    }
    ctx->pc = 0x57C56Cu;
    // 0x57c56c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x57C56Cu;
    {
        const bool branch_taken_0x57c56c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57c56c) {
            ctx->pc = 0x57C570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57C56Cu;
            // 0x57c570: 0x8e220018  lw          $v0, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57C588u;
            goto label_57c588;
        }
    }
    ctx->pc = 0x57C574u;
    // 0x57c574: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x57c574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x57c578: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x57C578u;
    {
        const bool branch_taken_0x57c578 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x57C57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C578u;
        // 0x57c57c: 0x8e220018  lw          $v0, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c578) {
            ctx->pc = 0x57C588u;
            goto label_57c588;
        }
    }
    ctx->pc = 0x57C580u;
    // 0x57c580: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x57C580u;
    {
        const bool branch_taken_0x57c580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57C584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C580u;
        // 0x57c584: 0x34420008  ori         $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c580) {
            ctx->pc = 0x57C58Cu;
            goto label_57c58c;
        }
    }
    ctx->pc = 0x57C588u;
label_57c588:
    // 0x57c588: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x57c588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
label_57c58c:
    // 0x57c58c: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x57c58cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
label_57c590:
    // 0x57c590: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x57c590u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57c594: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x57c594u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57c598: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x57c598u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57c59c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57c59cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57c5a0: 0x3e00008  jr          $ra
    ctx->pc = 0x57C5A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57C5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C5A0u;
        // 0x57c5a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57C5A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57C5A8u;
}
