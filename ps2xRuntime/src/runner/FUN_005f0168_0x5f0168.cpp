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

// Function: FUN_005f0168
// Address: 0x5f0168 - 0x5f0618
void FUN_005f0168_0x5f0168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f0168_0x5f0168");
#endif

    switch (ctx->pc) {
        case 0x5f0194u: goto label_5f0194;
        case 0x5f01a0u: goto label_5f01a0;
        case 0x5f01a8u: goto label_5f01a8;
        case 0x5f01e0u: goto label_5f01e0;
        case 0x5f01f4u: goto label_5f01f4;
        case 0x5f0200u: goto label_5f0200;
        case 0x5f021cu: goto label_5f021c;
        case 0x5f0230u: goto label_5f0230;
        case 0x5f023cu: goto label_5f023c;
        case 0x5f0258u: goto label_5f0258;
        case 0x5f026cu: goto label_5f026c;
        case 0x5f0280u: goto label_5f0280;
        case 0x5f0294u: goto label_5f0294;
        case 0x5f02a0u: goto label_5f02a0;
        case 0x5f02a8u: goto label_5f02a8;
        case 0x5f02b4u: goto label_5f02b4;
        case 0x5f02d8u: goto label_5f02d8;
        case 0x5f02e0u: goto label_5f02e0;
        case 0x5f02f0u: goto label_5f02f0;
        case 0x5f0304u: goto label_5f0304;
        case 0x5f0314u: goto label_5f0314;
        case 0x5f0328u: goto label_5f0328;
        case 0x5f0330u: goto label_5f0330;
        case 0x5f0340u: goto label_5f0340;
        case 0x5f0354u: goto label_5f0354;
        case 0x5f0360u: goto label_5f0360;
        case 0x5f0368u: goto label_5f0368;
        case 0x5f0374u: goto label_5f0374;
        case 0x5f0398u: goto label_5f0398;
        case 0x5f03a0u: goto label_5f03a0;
        case 0x5f03a8u: goto label_5f03a8;
        case 0x5f03b8u: goto label_5f03b8;
        case 0x5f03ccu: goto label_5f03cc;
        case 0x5f03e0u: goto label_5f03e0;
        case 0x5f03f4u: goto label_5f03f4;
        case 0x5f0400u: goto label_5f0400;
        case 0x5f0414u: goto label_5f0414;
        case 0x5f0424u: goto label_5f0424;
        case 0x5f0438u: goto label_5f0438;
        case 0x5f0448u: goto label_5f0448;
        case 0x5f0450u: goto label_5f0450;
        case 0x5f045cu: goto label_5f045c;
        case 0x5f0480u: goto label_5f0480;
        case 0x5f0490u: goto label_5f0490;
        case 0x5f0498u: goto label_5f0498;
        case 0x5f04a4u: goto label_5f04a4;
        case 0x5f04b4u: goto label_5f04b4;
        case 0x5f04c4u: goto label_5f04c4;
        case 0x5f04f4u: goto label_5f04f4;
        case 0x5f0528u: goto label_5f0528;
        case 0x5f053cu: goto label_5f053c;
        case 0x5f056cu: goto label_5f056c;
        case 0x5f0584u: goto label_5f0584;
        case 0x5f05b8u: goto label_5f05b8;
        case 0x5f05d0u: goto label_5f05d0;
        case 0x5f05e8u: goto label_5f05e8;
        default: break;
    }

    ctx->pc = 0x5f0168u;

    // 0x5f0168: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5f0168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5f016c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5f016cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5f0170: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5f0170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5f0174: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5f0174u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0178: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x5f0178u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x5f017c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5f017cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0180: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5f0180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5f0184: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5f0184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5f0188: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f0188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f018c: 0xc151478  jal         func_5451E0
    ctx->pc = 0x5F018Cu;
    SET_GPR_U32(ctx, 31, 0x5F0194u);
    ctx->pc = 0x5F0190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F018Cu;
    // 0x5f0190: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x5F018Cu, 0x5F0194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0194u;
label_5f0194:
    // 0x5f0194: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f0194u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0198: 0xc179d0e  jal         func_5E7438
    ctx->pc = 0x5F0198u;
    SET_GPR_U32(ctx, 31, 0x5F01A0u);
    ctx->pc = 0x5F019Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0198u;
    // 0x5f019c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7438u, 0x5F0198u, 0x5F01A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F01A0u;
label_5f01a0:
    // 0x5f01a0: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x5F01A0u;
    SET_GPR_U32(ctx, 31, 0x5F01A8u);
    ctx->pc = 0x5F01A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F01A0u;
    // 0x5f01a4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x5F01A0u, 0x5F01A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F01A8u;
label_5f01a8:
    // 0x5f01a8: 0x56420114  bnel        $s2, $v0, . + 4 + (0x114 << 2)
    ctx->pc = 0x5F01A8u;
    {
        const bool branch_taken_0x5f01a8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f01a8) {
            ctx->pc = 0x5F01ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F01A8u;
            // 0x5f01ac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F05FCu;
            goto label_5f05fc;
        }
    }
    ctx->pc = 0x5F01B0u;
    // 0x5f01b0: 0x2663fff9  addiu       $v1, $s3, -0x7
    ctx->pc = 0x5f01b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967289));
    // 0x5f01b4: 0x2c620091  sltiu       $v0, $v1, 0x91
    ctx->pc = 0x5f01b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)145) ? 1 : 0);
    // 0x5f01b8: 0x1040010f  beqz        $v0, . + 4 + (0x10F << 2)
    ctx->pc = 0x5F01B8u;
    {
        const bool branch_taken_0x5f01b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F01BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F01B8u;
        // 0x5f01bc: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f01b8) {
            ctx->pc = 0x5F05F8u;
            goto label_5f05f8;
        }
    }
    ctx->pc = 0x5F01C0u;
    // 0x5f01c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f01c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f01c4: 0x2442e300  addiu       $v0, $v0, -0x1D00
    ctx->pc = 0x5f01c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959872));
    // 0x5f01c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5f01c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5f01cc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5f01ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f01d0: 0x800008  jr          $a0
    ctx->pc = 0x5F01D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5F01D8u: goto label_5f01d8;
            case 0x5F0214u: goto label_5f0214;
            case 0x5F0250u: goto label_5f0250;
            case 0x5F0278u: goto label_5f0278;
            case 0x5F02E8u: goto label_5f02e8;
            case 0x5F0338u: goto label_5f0338;
            case 0x5F03B0u: goto label_5f03b0;
            case 0x5F03D8u: goto label_5f03d8;
            case 0x5F041Cu: goto label_5f041c;
            case 0x5F0488u: goto label_5f0488;
            case 0x5F0490u: goto label_5f0490;
            case 0x5F04BCu: goto label_5f04bc;
            case 0x5F0534u: goto label_5f0534;
            case 0x5F05F8u: goto label_5f05f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F01D0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5F01D8u;
label_5f01d8:
    // 0x5f01d8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F01D8u;
    SET_GPR_U32(ctx, 31, 0x5F01E0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F01D8u, 0x5F01E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F01E0u;
label_5f01e0:
    // 0x5f01e0: 0x56020106  bnel        $s0, $v0, . + 4 + (0x106 << 2)
    ctx->pc = 0x5F01E0u;
    {
        const bool branch_taken_0x5f01e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f01e0) {
            ctx->pc = 0x5F01E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F01E0u;
            // 0x5f01e4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F05FCu;
            goto label_5f05fc;
        }
    }
    ctx->pc = 0x5F01E8u;
    // 0x5f01e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f01e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f01ec: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F01ECu;
    SET_GPR_U32(ctx, 31, 0x5F01F4u);
    ctx->pc = 0x5F01F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F01ECu;
    // 0x5f01f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F01ECu, 0x5F01F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F01F4u;
label_5f01f4:
    // 0x5f01f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5f01f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f01f8: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F01F8u;
    SET_GPR_U32(ctx, 31, 0x5F0200u);
    ctx->pc = 0x5F01FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F01F8u;
    // 0x5f01fc: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F01F8u, 0x5F0200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0200u;
label_5f0200:
    // 0x5f0200: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x5f0200u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x5f0204: 0xa2200008  sb          $zero, 0x8($s1)
    ctx->pc = 0x5f0204u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f0208: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5f0208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f020c: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x5F020Cu;
    {
        const bool branch_taken_0x5f020c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F020Cu;
        // 0x5f0210: 0x24c644b0  addiu       $a2, $a2, 0x44B0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f020c) {
            ctx->pc = 0x5F040Cu;
            goto label_5f040c;
        }
    }
    ctx->pc = 0x5F0214u;
label_5f0214:
    // 0x5f0214: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F0214u;
    SET_GPR_U32(ctx, 31, 0x5F021Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F0214u, 0x5F021Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F021Cu;
label_5f021c:
    // 0x5f021c: 0x560200f7  bnel        $s0, $v0, . + 4 + (0xF7 << 2)
    ctx->pc = 0x5F021Cu;
    {
        const bool branch_taken_0x5f021c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f021c) {
            ctx->pc = 0x5F0220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F021Cu;
            // 0x5f0220: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F05FCu;
            goto label_5f05fc;
        }
    }
    ctx->pc = 0x5F0224u;
    // 0x5f0224: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f0224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0228: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F0228u;
    SET_GPR_U32(ctx, 31, 0x5F0230u);
    ctx->pc = 0x5F022Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0228u;
    // 0x5f022c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F0228u, 0x5F0230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0230u;
label_5f0230:
    // 0x5f0230: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5f0230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0234: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F0234u;
    SET_GPR_U32(ctx, 31, 0x5F023Cu);
    ctx->pc = 0x5F0238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0234u;
    // 0x5f0238: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F0234u, 0x5F023Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F023Cu;
label_5f023c:
    // 0x5f023c: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x5f023cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x5f0240: 0xa2200008  sb          $zero, 0x8($s1)
    ctx->pc = 0x5f0240u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f0244: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5f0244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0248: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x5F0248u;
    {
        const bool branch_taken_0x5f0248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F024Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0248u;
        // 0x5f024c: 0x24c644b0  addiu       $a2, $a2, 0x44B0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0248) {
            ctx->pc = 0x5F040Cu;
            goto label_5f040c;
        }
    }
    ctx->pc = 0x5F0250u;
label_5f0250:
    // 0x5f0250: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F0250u;
    SET_GPR_U32(ctx, 31, 0x5F0258u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F0250u, 0x5F0258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0258u;
label_5f0258:
    // 0x5f0258: 0x544000e8  bnel        $v0, $zero, . + 4 + (0xE8 << 2)
    ctx->pc = 0x5F0258u;
    {
        const bool branch_taken_0x5f0258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f0258) {
            ctx->pc = 0x5F025Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F0258u;
            // 0x5f025c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F05FCu;
            goto label_5f05fc;
        }
    }
    ctx->pc = 0x5F0260u;
    // 0x5f0260: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f0260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0264: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F0264u;
    SET_GPR_U32(ctx, 31, 0x5F026Cu);
    ctx->pc = 0x5F0268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0264u;
    // 0x5f0268: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F0264u, 0x5F026Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F026Cu;
label_5f026c:
    // 0x5f026c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5f026cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0270: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x5F0270u;
    {
        const bool branch_taken_0x5f0270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0270u;
        // 0x5f0274: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0270) {
            ctx->pc = 0x5F030Cu;
            goto label_5f030c;
        }
    }
    ctx->pc = 0x5F0278u;
label_5f0278:
    // 0x5f0278: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F0278u;
    SET_GPR_U32(ctx, 31, 0x5F0280u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F0278u, 0x5F0280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0280u;
label_5f0280:
    // 0x5f0280: 0x560200de  bnel        $s0, $v0, . + 4 + (0xDE << 2)
    ctx->pc = 0x5F0280u;
    {
        const bool branch_taken_0x5f0280 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f0280) {
            ctx->pc = 0x5F0284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F0280u;
            // 0x5f0284: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F05FCu;
            goto label_5f05fc;
        }
    }
    ctx->pc = 0x5F0288u;
    // 0x5f0288: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f0288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f028c: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F028Cu;
    SET_GPR_U32(ctx, 31, 0x5F0294u);
    ctx->pc = 0x5F0290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F028Cu;
    // 0x5f0290: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F028Cu, 0x5F0294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0294u;
label_5f0294:
    // 0x5f0294: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5f0294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0298: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F0298u;
    SET_GPR_U32(ctx, 31, 0x5F02A0u);
    ctx->pc = 0x5F029Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0298u;
    // 0x5f029c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F0298u, 0x5F02A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F02A0u;
label_5f02a0:
    // 0x5f02a0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F02A0u;
    SET_GPR_U32(ctx, 31, 0x5F02A8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F02A0u, 0x5F02A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F02A8u;
label_5f02a8:
    // 0x5f02a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f02a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f02ac: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5F02ACu;
    SET_GPR_U32(ctx, 31, 0x5F02B4u);
    ctx->pc = 0x5F02B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F02ACu;
    // 0x5f02b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5F02ACu, 0x5F02B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F02B4u;
label_5f02b4:
    // 0x5f02b4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x5f02b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5f02b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5f02b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f02bc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x5f02bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x5f02c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f02c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f02c4: 0x24424670  addiu       $v0, $v0, 0x4670
    ctx->pc = 0x5f02c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18032));
    // 0x5f02c8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f02c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f02cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5f02ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5f02d0: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x5F02D0u;
    SET_GPR_U32(ctx, 31, 0x5F02D8u);
    ctx->pc = 0x5F02D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F02D0u;
    // 0x5f02d4: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x5F02D0u, 0x5F02D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F02D8u;
label_5f02d8:
    // 0x5f02d8: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x5F02D8u;
    SET_GPR_U32(ctx, 31, 0x5F02E0u);
    ctx->pc = 0x5F02DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F02D8u;
    // 0x5f02dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x5F02D8u, 0x5F02E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F02E0u;
label_5f02e0:
    // 0x5f02e0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5F02E0u;
    {
        const bool branch_taken_0x5f02e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f02e0) {
            ctx->pc = 0x5F0328u;
            goto label_5f0328;
        }
    }
    ctx->pc = 0x5F02E8u;
label_5f02e8:
    // 0x5f02e8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F02E8u;
    SET_GPR_U32(ctx, 31, 0x5F02F0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F02E8u, 0x5F02F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F02F0u;
label_5f02f0:
    // 0x5f02f0: 0x560200c2  bnel        $s0, $v0, . + 4 + (0xC2 << 2)
    ctx->pc = 0x5F02F0u;
    {
        const bool branch_taken_0x5f02f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f02f0) {
            ctx->pc = 0x5F02F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F02F0u;
            // 0x5f02f4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F05FCu;
            goto label_5f05fc;
        }
    }
    ctx->pc = 0x5F02F8u;
    // 0x5f02f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f02f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f02fc: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F02FCu;
    SET_GPR_U32(ctx, 31, 0x5F0304u);
    ctx->pc = 0x5F0300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F02FCu;
    // 0x5f0300: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F02FCu, 0x5F0304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0304u;
label_5f0304:
    // 0x5f0304: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5f0304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0308: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x5f0308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5f030c:
    // 0x5f030c: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F030Cu;
    SET_GPR_U32(ctx, 31, 0x5F0314u);
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F030Cu, 0x5F0314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0314u;
label_5f0314:
    // 0x5f0314: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x5f0314u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x5f0318: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5f0318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f031c: 0x24c63220  addiu       $a2, $a2, 0x3220
    ctx->pc = 0x5f031cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12832));
    // 0x5f0320: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x5F0320u;
    SET_GPR_U32(ctx, 31, 0x5F0328u);
    ctx->pc = 0x5F0324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0320u;
    // 0x5f0324: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x5F0320u, 0x5F0328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0328u;
label_5f0328:
    // 0x5f0328: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F0328u;
    SET_GPR_U32(ctx, 31, 0x5F0330u);
    ctx->pc = 0x5F032Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0328u;
    // 0x5f032c: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F0328u, 0x5F0330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0330u;
label_5f0330:
    // 0x5f0330: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x5F0330u;
    {
        const bool branch_taken_0x5f0330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0330u;
        // 0x5f0334: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0330) {
            ctx->pc = 0x5F05FCu;
            goto label_5f05fc;
        }
    }
    ctx->pc = 0x5F0338u;
label_5f0338:
    // 0x5f0338: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F0338u;
    SET_GPR_U32(ctx, 31, 0x5F0340u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F0338u, 0x5F0340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0340u;
label_5f0340:
    // 0x5f0340: 0x560200ae  bnel        $s0, $v0, . + 4 + (0xAE << 2)
    ctx->pc = 0x5F0340u;
    {
        const bool branch_taken_0x5f0340 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f0340) {
            ctx->pc = 0x5F0344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F0340u;
            // 0x5f0344: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F05FCu;
            goto label_5f05fc;
        }
    }
    ctx->pc = 0x5F0348u;
    // 0x5f0348: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f0348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f034c: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F034Cu;
    SET_GPR_U32(ctx, 31, 0x5F0354u);
    ctx->pc = 0x5F0350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F034Cu;
    // 0x5f0350: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F034Cu, 0x5F0354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0354u;
label_5f0354:
    // 0x5f0354: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5f0354u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0358: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F0358u;
    SET_GPR_U32(ctx, 31, 0x5F0360u);
    ctx->pc = 0x5F035Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0358u;
    // 0x5f035c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F0358u, 0x5F0360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0360u;
label_5f0360:
    // 0x5f0360: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F0360u;
    SET_GPR_U32(ctx, 31, 0x5F0368u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F0360u, 0x5F0368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0368u;
label_5f0368:
    // 0x5f0368: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f0368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f036c: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5F036Cu;
    SET_GPR_U32(ctx, 31, 0x5F0374u);
    ctx->pc = 0x5F0370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F036Cu;
    // 0x5f0370: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5F036Cu, 0x5F0374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0374u;
label_5f0374:
    // 0x5f0374: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x5f0374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5f0378: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5f0378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f037c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x5f037cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x5f0380: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f0380u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f0384: 0x24424660  addiu       $v0, $v0, 0x4660
    ctx->pc = 0x5f0384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18016));
    // 0x5f0388: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f0388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f038c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5f038cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5f0390: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x5F0390u;
    SET_GPR_U32(ctx, 31, 0x5F0398u);
    ctx->pc = 0x5F0394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0390u;
    // 0x5f0394: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x5F0390u, 0x5F0398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0398u;
label_5f0398:
    // 0x5f0398: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F0398u;
    SET_GPR_U32(ctx, 31, 0x5F03A0u);
    ctx->pc = 0x5F039Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0398u;
    // 0x5f039c: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F0398u, 0x5F03A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F03A0u;
label_5f03a0:
    // 0x5f03a0: 0xc171a6a  jal         func_5C69A8
    ctx->pc = 0x5F03A0u;
    SET_GPR_U32(ctx, 31, 0x5F03A8u);
    ctx->pc = 0x5F03A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F03A0u;
    // 0x5f03a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C69A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C69A8u, 0x5F03A0u, 0x5F03A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F03A8u;
label_5f03a8:
    // 0x5f03a8: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x5F03A8u;
    {
        const bool branch_taken_0x5f03a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F03ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F03A8u;
        // 0x5f03ac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f03a8) {
            ctx->pc = 0x5F05FCu;
            goto label_5f05fc;
        }
    }
    ctx->pc = 0x5F03B0u;
label_5f03b0:
    // 0x5f03b0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F03B0u;
    SET_GPR_U32(ctx, 31, 0x5F03B8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F03B0u, 0x5F03B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F03B8u;
label_5f03b8:
    // 0x5f03b8: 0x56020090  bnel        $s0, $v0, . + 4 + (0x90 << 2)
    ctx->pc = 0x5F03B8u;
    {
        const bool branch_taken_0x5f03b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f03b8) {
            ctx->pc = 0x5F03BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F03B8u;
            // 0x5f03bc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F05FCu;
            goto label_5f05fc;
        }
    }
    ctx->pc = 0x5F03C0u;
    // 0x5f03c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f03c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f03c4: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F03C4u;
    SET_GPR_U32(ctx, 31, 0x5F03CCu);
    ctx->pc = 0x5F03C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F03C4u;
    // 0x5f03c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F03C4u, 0x5F03CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F03CCu;
label_5f03cc:
    // 0x5f03cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5f03ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f03d0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x5F03D0u;
    {
        const bool branch_taken_0x5f03d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F03D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F03D0u;
        // 0x5f03d4: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f03d0) {
            ctx->pc = 0x5F0440u;
            goto label_5f0440;
        }
    }
    ctx->pc = 0x5F03D8u;
label_5f03d8:
    // 0x5f03d8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F03D8u;
    SET_GPR_U32(ctx, 31, 0x5F03E0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F03D8u, 0x5F03E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F03E0u;
label_5f03e0:
    // 0x5f03e0: 0x56020086  bnel        $s0, $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x5F03E0u;
    {
        const bool branch_taken_0x5f03e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f03e0) {
            ctx->pc = 0x5F03E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F03E0u;
            // 0x5f03e4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F05FCu;
            goto label_5f05fc;
        }
    }
    ctx->pc = 0x5F03E8u;
    // 0x5f03e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f03e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f03ec: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F03ECu;
    SET_GPR_U32(ctx, 31, 0x5F03F4u);
    ctx->pc = 0x5F03F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F03ECu;
    // 0x5f03f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F03ECu, 0x5F03F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F03F4u;
label_5f03f4:
    // 0x5f03f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5f03f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f03f8: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F03F8u;
    SET_GPR_U32(ctx, 31, 0x5F0400u);
    ctx->pc = 0x5F03FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F03F8u;
    // 0x5f03fc: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F03F8u, 0x5F0400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0400u;
label_5f0400:
    // 0x5f0400: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x5f0400u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x5f0404: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5f0404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0408: 0x24c63220  addiu       $a2, $a2, 0x3220
    ctx->pc = 0x5f0408u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12832));
label_5f040c:
    // 0x5f040c: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x5F040Cu;
    SET_GPR_U32(ctx, 31, 0x5F0414u);
    ctx->pc = 0x5F0410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F040Cu;
    // 0x5f0410: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x5F040Cu, 0x5F0414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0414u;
label_5f0414:
    // 0x5f0414: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x5F0414u;
    {
        const bool branch_taken_0x5f0414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0414u;
        // 0x5f0418: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0414) {
            ctx->pc = 0x5F05FCu;
            goto label_5f05fc;
        }
    }
    ctx->pc = 0x5F041Cu;
label_5f041c:
    // 0x5f041c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F041Cu;
    SET_GPR_U32(ctx, 31, 0x5F0424u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F041Cu, 0x5F0424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0424u;
label_5f0424:
    // 0x5f0424: 0x56020075  bnel        $s0, $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x5F0424u;
    {
        const bool branch_taken_0x5f0424 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f0424) {
            ctx->pc = 0x5F0428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F0424u;
            // 0x5f0428: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F05FCu;
            goto label_5f05fc;
        }
    }
    ctx->pc = 0x5F042Cu;
    // 0x5f042c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f042cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0430: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F0430u;
    SET_GPR_U32(ctx, 31, 0x5F0438u);
    ctx->pc = 0x5F0434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0430u;
    // 0x5f0434: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F0430u, 0x5F0438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0438u;
label_5f0438:
    // 0x5f0438: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5f0438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f043c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x5f043cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_5f0440:
    // 0x5f0440: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F0440u;
    SET_GPR_U32(ctx, 31, 0x5F0448u);
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F0440u, 0x5F0448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0448u;
label_5f0448:
    // 0x5f0448: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F0448u;
    SET_GPR_U32(ctx, 31, 0x5F0450u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F0448u, 0x5F0450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0450u;
label_5f0450:
    // 0x5f0450: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f0450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0454: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5F0454u;
    SET_GPR_U32(ctx, 31, 0x5F045Cu);
    ctx->pc = 0x5F0458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0454u;
    // 0x5f0458: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5F0454u, 0x5F045Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F045Cu;
label_5f045c:
    // 0x5f045c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x5f045cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5f0460: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5f0460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0464: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x5f0464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x5f0468: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f0468u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f046c: 0x24424670  addiu       $v0, $v0, 0x4670
    ctx->pc = 0x5f046cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18032));
    // 0x5f0470: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f0470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f0474: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5f0474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5f0478: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x5F0478u;
    SET_GPR_U32(ctx, 31, 0x5F0480u);
    ctx->pc = 0x5F047Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0478u;
    // 0x5f047c: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x5F0478u, 0x5F0480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0480u;
label_5f0480:
    // 0x5f0480: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x5F0480u;
    {
        const bool branch_taken_0x5f0480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0480u;
        // 0x5f0484: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0480) {
            ctx->pc = 0x5F05FCu;
            goto label_5f05fc;
        }
    }
    ctx->pc = 0x5F0488u;
label_5f0488:
    // 0x5f0488: 0xc159896  jal         func_566258
    ctx->pc = 0x5F0488u;
    SET_GPR_U32(ctx, 31, 0x5F0490u);
    ctx->pc = 0x5F048Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0488u;
    // 0x5f048c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x566258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x566258u, 0x5F0488u, 0x5F0490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0490u;
label_5f0490:
    // 0x5f0490: 0xc159896  jal         func_566258
    ctx->pc = 0x5F0490u;
    SET_GPR_U32(ctx, 31, 0x5F0498u);
    ctx->pc = 0x5F0494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0490u;
    // 0x5f0494: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x566258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x566258u, 0x5F0490u, 0x5F0498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0498u;
label_5f0498:
    // 0x5f0498: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5f0498u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f049c: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F049Cu;
    SET_GPR_U32(ctx, 31, 0x5F04A4u);
    ctx->pc = 0x5F04A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F049Cu;
    // 0x5f04a0: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F049Cu, 0x5F04A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F04A4u;
label_5f04a4:
    // 0x5f04a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5f04a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f04a8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5f04a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f04ac: 0xc17bfce  jal         func_5EFF38
    ctx->pc = 0x5F04ACu;
    SET_GPR_U32(ctx, 31, 0x5F04B4u);
    ctx->pc = 0x5F04B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F04ACu;
    // 0x5f04b0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EFF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EFF38u, 0x5F04ACu, 0x5F04B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F04B4u;
label_5f04b4:
    // 0x5f04b4: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x5F04B4u;
    {
        const bool branch_taken_0x5f04b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F04B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F04B4u;
        // 0x5f04b8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f04b4) {
            ctx->pc = 0x5F05FCu;
            goto label_5f05fc;
        }
    }
    ctx->pc = 0x5F04BCu;
label_5f04bc:
    // 0x5f04bc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F04BCu;
    SET_GPR_U32(ctx, 31, 0x5F04C4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F04BCu, 0x5F04C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F04C4u;
label_5f04c4:
    // 0x5f04c4: 0x1602004d  bne         $s0, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x5F04C4u;
    {
        const bool branch_taken_0x5f04c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5F04C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F04C4u;
        // 0x5f04c8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f04c4) {
            ctx->pc = 0x5F05FCu;
            goto label_5f05fc;
        }
    }
    ctx->pc = 0x5F04CCu;
    // 0x5f04cc: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x5f04ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x5f04d0: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f04d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f04d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f04d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f04d8: 0x0  nop
    ctx->pc = 0x5f04d8u;
    // NOP
    // 0x5f04dc: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5f04dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f04e0: 0x0  nop
    ctx->pc = 0x5f04e0u;
    // NOP
    // 0x5f04e4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5F04E4u;
    {
        const bool branch_taken_0x5f04e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F04E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F04E4u;
        // 0x5f04e8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f04e4) {
            ctx->pc = 0x5F0500u;
            goto label_5f0500;
        }
    }
    ctx->pc = 0x5F04ECu;
    // 0x5f04ec: 0xc167250  jal         func_59C940
    ctx->pc = 0x5F04ECu;
    SET_GPR_U32(ctx, 31, 0x5F04F4u);
    ctx->pc = 0x5F04F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F04ECu;
    // 0x5f04f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x5F04ECu, 0x5F04F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F04F4u;
label_5f04f4:
    // 0x5f04f4: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f04f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f04f8: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x5F04F8u;
    {
        const bool branch_taken_0x5f04f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F04FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F04F8u;
        // 0x5f04fc: 0x24030036  addiu       $v1, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f04f8) {
            ctx->pc = 0x5F05D8u;
            goto label_5f05d8;
        }
    }
    ctx->pc = 0x5F0500u;
label_5f0500:
    // 0x5f0500: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x5f0500u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x5f0504: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f0504u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f0508: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f0508u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f050c: 0x0  nop
    ctx->pc = 0x5f050cu;
    // NOP
    // 0x5f0510: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5f0510u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f0514: 0x0  nop
    ctx->pc = 0x5f0514u;
    // NOP
    // 0x5f0518: 0x45000038  bc1f        . + 4 + (0x38 << 2)
    ctx->pc = 0x5F0518u;
    {
        const bool branch_taken_0x5f0518 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F051Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0518u;
        // 0x5f051c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0518) {
            ctx->pc = 0x5F05FCu;
            goto label_5f05fc;
        }
    }
    ctx->pc = 0x5F0520u;
    // 0x5f0520: 0xc167250  jal         func_59C940
    ctx->pc = 0x5F0520u;
    SET_GPR_U32(ctx, 31, 0x5F0528u);
    ctx->pc = 0x5F0524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0520u;
    // 0x5f0524: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x5F0520u, 0x5F0528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0528u;
label_5f0528:
    // 0x5f0528: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f0528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f052c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x5F052Cu;
    {
        const bool branch_taken_0x5f052c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F052Cu;
        // 0x5f0530: 0x24030035  addiu       $v1, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f052c) {
            ctx->pc = 0x5F05D8u;
            goto label_5f05d8;
        }
    }
    ctx->pc = 0x5F0534u;
label_5f0534:
    // 0x5f0534: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F0534u;
    SET_GPR_U32(ctx, 31, 0x5F053Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F0534u, 0x5F053Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F053Cu;
label_5f053c:
    // 0x5f053c: 0x1602002f  bne         $s0, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x5F053Cu;
    {
        const bool branch_taken_0x5f053c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5F0540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F053Cu;
        // 0x5f0540: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f053c) {
            ctx->pc = 0x5F05FCu;
            goto label_5f05fc;
        }
    }
    ctx->pc = 0x5F0544u;
    // 0x5f0544: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x5f0544u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x5f0548: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f0548u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f054c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f054cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f0550: 0x0  nop
    ctx->pc = 0x5f0550u;
    // NOP
    // 0x5f0554: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5f0554u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f0558: 0x0  nop
    ctx->pc = 0x5f0558u;
    // NOP
    // 0x5f055c: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x5F055Cu;
    {
        const bool branch_taken_0x5f055c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F0560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F055Cu;
        // 0x5f0560: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f055c) {
            ctx->pc = 0x5F0590u;
            goto label_5f0590;
        }
    }
    ctx->pc = 0x5F0564u;
    // 0x5f0564: 0xc167250  jal         func_59C940
    ctx->pc = 0x5F0564u;
    SET_GPR_U32(ctx, 31, 0x5F056Cu);
    ctx->pc = 0x5F0568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0564u;
    // 0x5f0568: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x5F0564u, 0x5F056Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F056Cu;
label_5f056c:
    // 0x5f056c: 0x24040072  addiu       $a0, $zero, 0x72
    ctx->pc = 0x5f056cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x5f0570: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f0570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0574: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5f0574u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0578: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5f0578u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f057c: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x5F057Cu;
    SET_GPR_U32(ctx, 31, 0x5F0584u);
    ctx->pc = 0x5F0580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F057Cu;
    // 0x5f0580: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x5F057Cu, 0x5F0584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0584u;
label_5f0584:
    // 0x5f0584: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f0584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f0588: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x5F0588u;
    {
        const bool branch_taken_0x5f0588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F058Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0588u;
        // 0x5f058c: 0x24030033  addiu       $v1, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0588) {
            ctx->pc = 0x5F05D8u;
            goto label_5f05d8;
        }
    }
    ctx->pc = 0x5F0590u;
label_5f0590:
    // 0x5f0590: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x5f0590u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x5f0594: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f0594u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f0598: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f0598u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f059c: 0x0  nop
    ctx->pc = 0x5f059cu;
    // NOP
    // 0x5f05a0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5f05a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f05a4: 0x0  nop
    ctx->pc = 0x5f05a4u;
    // NOP
    // 0x5f05a8: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x5F05A8u;
    {
        const bool branch_taken_0x5f05a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F05ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F05A8u;
        // 0x5f05ac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f05a8) {
            ctx->pc = 0x5F05FCu;
            goto label_5f05fc;
        }
    }
    ctx->pc = 0x5F05B0u;
    // 0x5f05b0: 0xc167250  jal         func_59C940
    ctx->pc = 0x5F05B0u;
    SET_GPR_U32(ctx, 31, 0x5F05B8u);
    ctx->pc = 0x5F05B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F05B0u;
    // 0x5f05b4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x5F05B0u, 0x5F05B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F05B8u;
label_5f05b8:
    // 0x5f05b8: 0x24040072  addiu       $a0, $zero, 0x72
    ctx->pc = 0x5f05b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x5f05bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f05bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f05c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5f05c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f05c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5f05c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f05c8: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x5F05C8u;
    SET_GPR_U32(ctx, 31, 0x5F05D0u);
    ctx->pc = 0x5F05CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F05C8u;
    // 0x5f05cc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x5F05C8u, 0x5F05D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F05D0u;
label_5f05d0:
    // 0x5f05d0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f05d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f05d4: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x5f05d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
label_5f05d8:
    // 0x5f05d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f05d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f05dc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5f05dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5f05e0: 0xc167380  jal         func_59CE00
    ctx->pc = 0x5F05E0u;
    SET_GPR_U32(ctx, 31, 0x5F05E8u);
    ctx->pc = 0x5F05E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F05E0u;
    // 0x5f05e4: 0xac430034  sw          $v1, 0x34($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CE00u, 0x5F05E0u, 0x5F05E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F05E8u;
label_5f05e8:
    // 0x5f05e8: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x5f05e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f05ec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f05ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f05f0: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x5f05f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x5f05f4: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x5f05f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
label_5f05f8:
    // 0x5f05f8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5f05f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5f05fc:
    // 0x5f05fc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5f05fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f0600: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5f0600u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f0604: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5f0604u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f0608: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f0608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f060c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x5f060cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5f0610: 0x3e00008  jr          $ra
    ctx->pc = 0x5F0610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F0614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0610u;
        // 0x5f0614: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F0610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F0618u;
}
