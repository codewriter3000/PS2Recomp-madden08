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

// Function: sub_00520390
// Address: 0x520390 - 0x520478
void sub_00520390_0x520390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00520390_0x520390");
#endif

    switch (ctx->pc) {
        case 0x5203acu: goto label_5203ac;
        case 0x5203bcu: goto label_5203bc;
        case 0x5203c8u: goto label_5203c8;
        default: break;
    }

    ctx->pc = 0x520390u;

    // 0x520390: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x520390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x520394: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x520394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x520398: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x520398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x52039c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x52039cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5203a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5203a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5203a4: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x5203A4u;
    SET_GPR_U32(ctx, 31, 0x5203ACu);
    ctx->pc = 0x5203A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5203A4u;
    // 0x5203a8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x5203A4u, 0x5203ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5203ACu;
label_5203ac:
    // 0x5203ac: 0x8c500048  lw          $s0, 0x48($v0)
    ctx->pc = 0x5203acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x5203b0: 0x3a100001  xori        $s0, $s0, 0x1
    ctx->pc = 0x5203b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x5203b4: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x5203B4u;
    SET_GPR_U32(ctx, 31, 0x5203BCu);
    ctx->pc = 0x5203B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5203B4u;
    // 0x5203b8: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x5203B4u, 0x5203BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5203BCu;
label_5203bc:
    // 0x5203bc: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x5203bcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x5203c0: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x5203C0u;
    SET_GPR_U32(ctx, 31, 0x5203C8u);
    ctx->pc = 0x5203C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5203C0u;
    // 0x5203c4: 0x28720020  slti        $s2, $v1, 0x20 (Delay Slot)
    SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x5203C0u, 0x5203C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5203C8u;
label_5203c8:
    // 0x5203c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5203c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5203cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5203ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5203d0: 0xc4410028  lwc1        $f1, 0x28($v0)
    ctx->pc = 0x5203d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5203d4: 0xe62000f0  swc1        $f0, 0xF0($s1)
    ctx->pc = 0x5203d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 240), bits); }
    // 0x5203d8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5203D8u;
    {
        const bool branch_taken_0x5203d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5203DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5203D8u;
        // 0x5203dc: 0xe62000ec  swc1        $f0, 0xEC($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 236), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5203d8) {
            ctx->pc = 0x5203FCu;
            goto label_5203fc;
        }
    }
    ctx->pc = 0x5203E0u;
    // 0x5203e0: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x5203e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x5203e4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5203e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5203e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5203e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5203ec: 0x0  nop
    ctx->pc = 0x5203ecu;
    // NOP
    // 0x5203f0: 0xe62000f0  swc1        $f0, 0xF0($s1)
    ctx->pc = 0x5203f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 240), bits); }
    // 0x5203f4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5203F4u;
    {
        const bool branch_taken_0x5203f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5203F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5203F4u;
        // 0x5203f8: 0xe62000ec  swc1        $f0, 0xEC($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 236), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5203f4) {
            ctx->pc = 0x52045Cu;
            goto label_52045c;
        }
    }
    ctx->pc = 0x5203FCu;
label_5203fc:
    // 0x5203fc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5203fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x520400: 0x0  nop
    ctx->pc = 0x520400u;
    // NOP
    // 0x520404: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x520404u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x520408: 0x0  nop
    ctx->pc = 0x520408u;
    // NOP
    // 0x52040c: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x52040Cu;
    {
        const bool branch_taken_0x52040c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x520410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52040Cu;
        // 0x520410: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52040c) {
            ctx->pc = 0x520460u;
            goto label_520460;
        }
    }
    ctx->pc = 0x520414u;
    // 0x520414: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x520414u;
    {
        const bool branch_taken_0x520414 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x520414) {
            ctx->pc = 0x52043Cu;
            goto label_52043c;
        }
    }
    ctx->pc = 0x52041Cu;
    // 0x52041c: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x52041cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x520420: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x520420u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x520424: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x520424u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x520428: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x520428u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x52042c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x52042cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x520430: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x520430u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x520434: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x520434u;
    {
        const bool branch_taken_0x520434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x520438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520434u;
        // 0x520438: 0xe62000ec  swc1        $f0, 0xEC($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 236), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x520434) {
            ctx->pc = 0x520458u;
            goto label_520458;
        }
    }
    ctx->pc = 0x52043Cu;
label_52043c:
    // 0x52043c: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x52043cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x520440: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x520440u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x520444: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x520444u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x520448: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x520448u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x52044c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x52044cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x520450: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x520450u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x520454: 0xe62000ec  swc1        $f0, 0xEC($s1)
    ctx->pc = 0x520454u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 236), bits); }
label_520458:
    // 0x520458: 0xe62100f0  swc1        $f1, 0xF0($s1)
    ctx->pc = 0x520458u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 240), bits); }
label_52045c:
    // 0x52045c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x52045cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_520460:
    // 0x520460: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x520460u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x520464: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x520464u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x520468: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x520468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52046c: 0x3e00008  jr          $ra
    ctx->pc = 0x52046Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x520470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52046Cu;
        // 0x520470: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52046Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x520474u;
    // 0x520474: 0x0  nop
    ctx->pc = 0x520474u;
    // NOP
}
