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

// Function: FUN_00490918
// Address: 0x490918 - 0x490a18
void FUN_00490918_0x490918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00490918_0x490918");
#endif

    switch (ctx->pc) {
        case 0x4909a8u: goto label_4909a8;
        case 0x4909b8u: goto label_4909b8;
        case 0x4909ccu: goto label_4909cc;
        case 0x4909dcu: goto label_4909dc;
        default: break;
    }

    ctx->pc = 0x490918u;

    // 0x490918: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x490918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x49091c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x49091cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x490920: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x490920u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x490924: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x490924u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x490928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49092c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x49092cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x490930: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x490930u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x490934: 0x12200032  beqz        $s1, . + 4 + (0x32 << 2)
    ctx->pc = 0x490934u;
    {
        const bool branch_taken_0x490934 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x490938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490934u;
        // 0x490938: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x490934) {
            ctx->pc = 0x490A00u;
            goto label_490a00;
        }
    }
    ctx->pc = 0x49093Cu;
    // 0x49093c: 0xc6060008  lwc1        $f6, 0x8($s0)
    ctx->pc = 0x49093cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x490940: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x490940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x490944: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x490944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x490948: 0xc6010010  lwc1        $f1, 0x10($s0)
    ctx->pc = 0x490948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49094c: 0xc6020014  lwc1        $f2, 0x14($s0)
    ctx->pc = 0x49094cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x490950: 0xc6030018  lwc1        $f3, 0x18($s0)
    ctx->pc = 0x490950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x490954: 0xc604001c  lwc1        $f4, 0x1C($s0)
    ctx->pc = 0x490954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x490958: 0xc6050020  lwc1        $f5, 0x20($s0)
    ctx->pc = 0x490958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x49095c: 0x8e03005c  lw          $v1, 0x5C($s0)
    ctx->pc = 0x49095cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x490960: 0xe6060024  swc1        $f6, 0x24($s0)
    ctx->pc = 0x490960u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x490964: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x490964u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x490968: 0xe601002c  swc1        $f1, 0x2C($s0)
    ctx->pc = 0x490968u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x49096c: 0xe6020030  swc1        $f2, 0x30($s0)
    ctx->pc = 0x49096cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x490970: 0xe6030034  swc1        $f3, 0x34($s0)
    ctx->pc = 0x490970u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x490974: 0xe6040038  swc1        $f4, 0x38($s0)
    ctx->pc = 0x490974u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x490978: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x490978u;
    {
        const bool branch_taken_0x490978 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49097Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490978u;
        // 0x49097c: 0xe605003c  swc1        $f5, 0x3C($s0) (Delay Slot)
        { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x490978) {
            ctx->pc = 0x4909A0u;
            goto label_4909a0;
        }
    }
    ctx->pc = 0x490980u;
    // 0x490980: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x490980u;
    {
        const bool branch_taken_0x490980 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x490984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490980u;
        // 0x490984: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490980) {
            ctx->pc = 0x4909ECu;
            goto label_4909ec;
        }
    }
    ctx->pc = 0x490988u;
    // 0x490988: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x490988u;
    {
        const bool branch_taken_0x490988 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49098Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490988u;
        // 0x49098c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490988) {
            ctx->pc = 0x4909C0u;
            goto label_4909c0;
        }
    }
    ctx->pc = 0x490990u;
    // 0x490990: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x490990u;
    {
        const bool branch_taken_0x490990 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x490990) {
            ctx->pc = 0x4909D4u;
            goto label_4909d4;
        }
    }
    ctx->pc = 0x490998u;
    // 0x490998: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x490998u;
    {
        const bool branch_taken_0x490998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49099Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490998u;
        // 0x49099c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490998) {
            ctx->pc = 0x490A04u;
            goto label_490a04;
        }
    }
    ctx->pc = 0x4909A0u;
label_4909a0:
    // 0x4909a0: 0xc1243a4  jal         func_490E90
    ctx->pc = 0x4909A0u;
    SET_GPR_U32(ctx, 31, 0x4909A8u);
    ctx->pc = 0x4909A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4909A0u;
    // 0x4909a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490E90u, 0x4909A0u, 0x4909A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4909A8u;
label_4909a8:
    // 0x4909a8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4909A8u;
    {
        const bool branch_taken_0x4909a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4909ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4909A8u;
        // 0x4909ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4909a8) {
            ctx->pc = 0x4909ECu;
            goto label_4909ec;
        }
    }
    ctx->pc = 0x4909B0u;
    // 0x4909b0: 0xc1241d6  jal         func_490758
    ctx->pc = 0x4909B0u;
    SET_GPR_U32(ctx, 31, 0x4909B8u);
    ctx->pc = 0x4909B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4909B0u;
    // 0x4909b4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x490758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490758u, 0x4909B0u, 0x4909B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4909B8u;
label_4909b8:
    // 0x4909b8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4909B8u;
    {
        const bool branch_taken_0x4909b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4909BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4909B8u;
        // 0x4909bc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4909b8) {
            ctx->pc = 0x490A04u;
            goto label_490a04;
        }
    }
    ctx->pc = 0x4909C0u;
label_4909c0:
    // 0x4909c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4909c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4909c4: 0xc124200  jal         func_490800
    ctx->pc = 0x4909C4u;
    SET_GPR_U32(ctx, 31, 0x4909CCu);
    ctx->pc = 0x4909C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4909C4u;
    // 0x4909c8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x490800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490800u, 0x4909C4u, 0x4909CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4909CCu;
label_4909cc:
    // 0x4909cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4909CCu;
    {
        const bool branch_taken_0x4909cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4909D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4909CCu;
        // 0x4909d0: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4909cc) {
            ctx->pc = 0x4909E0u;
            goto label_4909e0;
        }
    }
    ctx->pc = 0x4909D4u;
label_4909d4:
    // 0x4909d4: 0xc1245a2  jal         func_491688
    ctx->pc = 0x4909D4u;
    SET_GPR_U32(ctx, 31, 0x4909DCu);
    ctx->pc = 0x4909D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4909D4u;
    // 0x4909d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491688u, 0x4909D4u, 0x4909DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4909DCu;
label_4909dc:
    // 0x4909dc: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x4909dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_4909e0:
    // 0x4909e0: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x4909e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x4909e4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4909E4u;
    {
        const bool branch_taken_0x4909e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4909E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4909E4u;
        // 0x4909e8: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4909e4) {
            ctx->pc = 0x490A00u;
            goto label_490a00;
        }
    }
    ctx->pc = 0x4909ECu;
label_4909ec:
    // 0x4909ec: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x4909ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x4909f0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4909f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4909f4: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x4909f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x4909f8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4909f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4909fc: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x4909fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
label_490a00:
    // 0x490a00: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x490a00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_490a04:
    // 0x490a04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x490a04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x490a08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x490a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x490a0c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x490a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x490a10: 0x3e00008  jr          $ra
    ctx->pc = 0x490A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x490A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490A10u;
        // 0x490a14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x490A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x490A18u;
}
