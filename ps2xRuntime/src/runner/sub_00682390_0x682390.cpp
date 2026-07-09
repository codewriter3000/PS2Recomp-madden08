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

// Function: sub_00682390
// Address: 0x682390 - 0x682450
void sub_00682390_0x682390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00682390_0x682390");
#endif

    switch (ctx->pc) {
        case 0x6823d0u: goto label_6823d0;
        case 0x6823d8u: goto label_6823d8;
        case 0x6823ecu: goto label_6823ec;
        case 0x6823fcu: goto label_6823fc;
        case 0x682404u: goto label_682404;
        case 0x682414u: goto label_682414;
        default: break;
    }

    ctx->pc = 0x682390u;

    // 0x682390: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x682390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x682394: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x682394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x682398: 0x244228f0  addiu       $v0, $v0, 0x28F0
    ctx->pc = 0x682398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10480));
    // 0x68239c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x68239cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6823a0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x6823a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6823a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6823a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6823a8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6823a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6823ac: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x6823acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x6823b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6823b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6823b4: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x6823b4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6823b8: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x6823b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x6823bc: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x6823bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x6823c0: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6823C0u;
    {
        const bool branch_taken_0x6823c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6823C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6823C0u;
        // 0x6823c4: 0xc6340008  lwc1        $f20, 0x8($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6823c0) {
            ctx->pc = 0x68242Cu;
            goto label_68242c;
        }
    }
    ctx->pc = 0x6823C8u;
    // 0x6823c8: 0xc1a08b0  jal         func_6822C0
    ctx->pc = 0x6823C8u;
    SET_GPR_U32(ctx, 31, 0x6823D0u);
    ctx->pc = 0x6822C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6822C0u, 0x6823C8u, 0x6823D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6823D0u;
label_6823d0:
    // 0x6823d0: 0xc176c20  jal         func_5DB080
    ctx->pc = 0x6823D0u;
    SET_GPR_U32(ctx, 31, 0x6823D8u);
    ctx->pc = 0x6823D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6823D0u;
    // 0x6823d4: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB080u, 0x6823D0u, 0x6823D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6823D8u;
label_6823d8:
    // 0x6823d8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x6823d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6823dc: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x6823DCu;
    {
        const bool branch_taken_0x6823dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6823dc) {
            ctx->pc = 0x68240Cu;
            goto label_68240c;
        }
    }
    ctx->pc = 0x6823E4u;
    // 0x6823e4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6823E4u;
    SET_GPR_U32(ctx, 31, 0x6823ECu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6823E4u, 0x6823ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6823ECu;
label_6823ec:
    // 0x6823ec: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6823ECu;
    {
        const bool branch_taken_0x6823ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6823ec) {
            ctx->pc = 0x68240Cu;
            goto label_68240c;
        }
    }
    ctx->pc = 0x6823F4u;
    // 0x6823f4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6823F4u;
    SET_GPR_U32(ctx, 31, 0x6823FCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6823F4u, 0x6823FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6823FCu;
label_6823fc:
    // 0x6823fc: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x6823FCu;
    SET_GPR_U32(ctx, 31, 0x682404u);
    ctx->pc = 0x682400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6823FCu;
    // 0x682400: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x6823FCu, 0x682404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682404u;
label_682404:
    // 0x682404: 0x5202000a  beql        $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x682404u;
    {
        const bool branch_taken_0x682404 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x682404) {
            ctx->pc = 0x682408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x682404u;
            // 0x682408: 0x4600a507  neg.s       $f20, $f20 (Delay Slot)
            ctx->f[20] = FPU_NEG_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x682430u;
            goto label_682430;
        }
    }
    ctx->pc = 0x68240Cu;
label_68240c:
    // 0x68240c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x68240Cu;
    SET_GPR_U32(ctx, 31, 0x682414u);
    ctx->pc = 0x682410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68240Cu;
    // 0x682410: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x68240Cu, 0x682414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682414u;
label_682414:
    // 0x682414: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x682414u;
    {
        const bool branch_taken_0x682414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x682418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682414u;
        // 0x682418: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682414) {
            ctx->pc = 0x682430u;
            goto label_682430;
        }
    }
    ctx->pc = 0x68241Cu;
    // 0x68241c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x68241cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x682420: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x682420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x682424: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x682424u;
    {
        const bool branch_taken_0x682424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x682428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682424u;
        // 0x682428: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x682424) {
            ctx->pc = 0x682434u;
            goto label_682434;
        }
    }
    ctx->pc = 0x68242Cu;
label_68242c:
    // 0x68242c: 0x4600a507  neg.s       $f20, $f20
    ctx->pc = 0x68242cu;
    ctx->f[20] = FPU_NEG_S(ctx->f[20]);
label_682430:
    // 0x682430: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x682430u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_682434:
    // 0x682434: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x682434u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x682438: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x682438u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68243c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68243cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x682440: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x682440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x682444: 0x3e00008  jr          $ra
    ctx->pc = 0x682444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x682448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682444u;
        // 0x682448: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x682444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68244Cu;
    // 0x68244c: 0x0  nop
    ctx->pc = 0x68244cu;
    // NOP
}
