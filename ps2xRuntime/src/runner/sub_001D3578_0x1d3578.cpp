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

// Function: sub_001D3578
// Address: 0x1d3578 - 0x1d36e8
void sub_001D3578_0x1d3578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3578_0x1d3578");
#endif

    switch (ctx->pc) {
        case 0x1d3578u: goto label_1d3578;
        case 0x1d357cu: goto label_1d357c;
        case 0x1d3580u: goto label_1d3580;
        case 0x1d3584u: goto label_1d3584;
        case 0x1d3588u: goto label_1d3588;
        case 0x1d358cu: goto label_1d358c;
        case 0x1d3590u: goto label_1d3590;
        case 0x1d3594u: goto label_1d3594;
        case 0x1d3598u: goto label_1d3598;
        case 0x1d359cu: goto label_1d359c;
        case 0x1d35a0u: goto label_1d35a0;
        case 0x1d35a4u: goto label_1d35a4;
        case 0x1d35a8u: goto label_1d35a8;
        case 0x1d35acu: goto label_1d35ac;
        case 0x1d35b0u: goto label_1d35b0;
        case 0x1d35b4u: goto label_1d35b4;
        case 0x1d35b8u: goto label_1d35b8;
        case 0x1d35bcu: goto label_1d35bc;
        case 0x1d35c0u: goto label_1d35c0;
        case 0x1d35c4u: goto label_1d35c4;
        case 0x1d35c8u: goto label_1d35c8;
        case 0x1d35ccu: goto label_1d35cc;
        case 0x1d35d0u: goto label_1d35d0;
        case 0x1d35d4u: goto label_1d35d4;
        case 0x1d35d8u: goto label_1d35d8;
        case 0x1d35dcu: goto label_1d35dc;
        case 0x1d35e0u: goto label_1d35e0;
        case 0x1d35e4u: goto label_1d35e4;
        case 0x1d35e8u: goto label_1d35e8;
        case 0x1d35ecu: goto label_1d35ec;
        case 0x1d35f0u: goto label_1d35f0;
        case 0x1d35f4u: goto label_1d35f4;
        case 0x1d35f8u: goto label_1d35f8;
        case 0x1d35fcu: goto label_1d35fc;
        case 0x1d3600u: goto label_1d3600;
        case 0x1d3604u: goto label_1d3604;
        case 0x1d3608u: goto label_1d3608;
        case 0x1d360cu: goto label_1d360c;
        case 0x1d3610u: goto label_1d3610;
        case 0x1d3614u: goto label_1d3614;
        case 0x1d3618u: goto label_1d3618;
        case 0x1d361cu: goto label_1d361c;
        case 0x1d3620u: goto label_1d3620;
        case 0x1d3624u: goto label_1d3624;
        case 0x1d3628u: goto label_1d3628;
        case 0x1d362cu: goto label_1d362c;
        case 0x1d3630u: goto label_1d3630;
        case 0x1d3634u: goto label_1d3634;
        case 0x1d3638u: goto label_1d3638;
        case 0x1d363cu: goto label_1d363c;
        case 0x1d3640u: goto label_1d3640;
        case 0x1d3644u: goto label_1d3644;
        case 0x1d3648u: goto label_1d3648;
        case 0x1d364cu: goto label_1d364c;
        case 0x1d3650u: goto label_1d3650;
        case 0x1d3654u: goto label_1d3654;
        case 0x1d3658u: goto label_1d3658;
        case 0x1d365cu: goto label_1d365c;
        case 0x1d3660u: goto label_1d3660;
        case 0x1d3664u: goto label_1d3664;
        case 0x1d3668u: goto label_1d3668;
        case 0x1d366cu: goto label_1d366c;
        case 0x1d3670u: goto label_1d3670;
        case 0x1d3674u: goto label_1d3674;
        case 0x1d3678u: goto label_1d3678;
        case 0x1d367cu: goto label_1d367c;
        case 0x1d3680u: goto label_1d3680;
        case 0x1d3684u: goto label_1d3684;
        case 0x1d3688u: goto label_1d3688;
        case 0x1d368cu: goto label_1d368c;
        case 0x1d3690u: goto label_1d3690;
        case 0x1d3694u: goto label_1d3694;
        case 0x1d3698u: goto label_1d3698;
        case 0x1d369cu: goto label_1d369c;
        case 0x1d36a0u: goto label_1d36a0;
        case 0x1d36a4u: goto label_1d36a4;
        case 0x1d36a8u: goto label_1d36a8;
        case 0x1d36acu: goto label_1d36ac;
        case 0x1d36b0u: goto label_1d36b0;
        case 0x1d36b4u: goto label_1d36b4;
        case 0x1d36b8u: goto label_1d36b8;
        case 0x1d36bcu: goto label_1d36bc;
        case 0x1d36c0u: goto label_1d36c0;
        case 0x1d36c4u: goto label_1d36c4;
        case 0x1d36c8u: goto label_1d36c8;
        case 0x1d36ccu: goto label_1d36cc;
        case 0x1d36d0u: goto label_1d36d0;
        case 0x1d36d4u: goto label_1d36d4;
        case 0x1d36d8u: goto label_1d36d8;
        case 0x1d36dcu: goto label_1d36dc;
        case 0x1d36e0u: goto label_1d36e0;
        case 0x1d36e4u: goto label_1d36e4;
        default: break;
    }

    ctx->pc = 0x1d3578u;

label_1d3578:
    // 0x1d3578: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1d3578u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1d357c:
    // 0x1d357c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d357cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1d3580:
    // 0x1d3580: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1d3580u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1d3584:
    // 0x1d3584: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d3584u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1d3588:
    // 0x1d3588: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d3588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1d358c:
    // 0x1d358c: 0x24a56a48  addiu       $a1, $a1, 0x6A48
    ctx->pc = 0x1d358cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27208));
label_1d3590:
    // 0x1d3590: 0xc1ff91c  jal         func_7FE470
label_1d3594:
    if (ctx->pc == 0x1D3594u) {
        ctx->pc = 0x1D3594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3590u;
        // 0x1d3594: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3598u;
        goto label_1d3598;
    }
    ctx->pc = 0x1D3590u;
    SET_GPR_U32(ctx, 31, 0x1D3598u);
    ctx->pc = 0x1D3594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3590u;
    // 0x1d3594: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D3590u, 0x1D3598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3598u;
label_1d3598:
    // 0x1d3598: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d3598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1d359c:
    // 0x1d359c: 0x3e00008  jr          $ra
label_1d35a0:
    if (ctx->pc == 0x1D35A0u) {
        ctx->pc = 0x1D35A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D359Cu;
        // 0x1d35a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D35A4u;
        goto label_1d35a4;
    }
    ctx->pc = 0x1D359Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D35A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D359Cu;
        // 0x1d35a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D359Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D35A4u;
label_1d35a4:
    // 0x1d35a4: 0x0  nop
    ctx->pc = 0x1d35a4u;
    // NOP
label_1d35a8:
    // 0x1d35a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d35a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1d35ac:
    // 0x1d35ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d35acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d35b0:
    // 0x1d35b0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1d35b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1d35b4:
    // 0x1d35b4: 0x10c20047  beq         $a2, $v0, . + 4 + (0x47 << 2)
label_1d35b8:
    if (ctx->pc == 0x1D35B8u) {
        ctx->pc = 0x1D35B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D35B4u;
        // 0x1d35b8: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D35BCu;
        goto label_1d35bc;
    }
    ctx->pc = 0x1D35B4u;
    {
        const bool branch_taken_0x1d35b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D35B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D35B4u;
        // 0x1d35b8: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d35b4) {
            ctx->pc = 0x1D36D4u;
            goto label_1d36d4;
        }
    }
    ctx->pc = 0x1D35BCu;
label_1d35bc:
    // 0x1d35bc: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x1d35bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
label_1d35c0:
    // 0x1d35c0: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
label_1d35c4:
    if (ctx->pc == 0x1D35C4u) {
        ctx->pc = 0x1D35C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D35C0u;
        // 0x1d35c4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D35C8u;
        goto label_1d35c8;
    }
    ctx->pc = 0x1D35C0u;
    {
        const bool branch_taken_0x1d35c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D35C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D35C0u;
        // 0x1d35c4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d35c0) {
            ctx->pc = 0x1D36D8u;
            goto label_1d36d8;
        }
    }
    ctx->pc = 0x1D35C8u;
label_1d35c8:
    // 0x1d35c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d35c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1d35cc:
    // 0x1d35cc: 0x10c20042  beq         $a2, $v0, . + 4 + (0x42 << 2)
label_1d35d0:
    if (ctx->pc == 0x1D35D0u) {
        ctx->pc = 0x1D35D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D35CCu;
        // 0x1d35d0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D35D4u;
        goto label_1d35d4;
    }
    ctx->pc = 0x1D35CCu;
    {
        const bool branch_taken_0x1d35cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D35D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D35CCu;
        // 0x1d35d0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d35cc) {
            ctx->pc = 0x1D36D8u;
            goto label_1d36d8;
        }
    }
    ctx->pc = 0x1D35D4u;
label_1d35d4:
    // 0x1d35d4: 0x14c20041  bne         $a2, $v0, . + 4 + (0x41 << 2)
label_1d35d8:
    if (ctx->pc == 0x1D35D8u) {
        ctx->pc = 0x1D35D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D35D4u;
        // 0x1d35d8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D35DCu;
        goto label_1d35dc;
    }
    ctx->pc = 0x1D35D4u;
    {
        const bool branch_taken_0x1d35d4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D35D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D35D4u;
        // 0x1d35d8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d35d4) {
            ctx->pc = 0x1D36DCu;
            goto label_1d36dc;
        }
    }
    ctx->pc = 0x1D35DCu;
label_1d35dc:
    // 0x1d35dc: 0x3c024c52  lui         $v0, 0x4C52
    ctx->pc = 0x1d35dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19538 << 16));
label_1d35e0:
    // 0x1d35e0: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1d35e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
label_1d35e4:
    // 0x1d35e4: 0x14a2003d  bne         $a1, $v0, . + 4 + (0x3D << 2)
label_1d35e8:
    if (ctx->pc == 0x1D35E8u) {
        ctx->pc = 0x1D35E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D35E4u;
        // 0x1d35e8: 0x8f82d7e4  lw          $v0, -0x281C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957028)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D35ECu;
        goto label_1d35ec;
    }
    ctx->pc = 0x1D35E4u;
    {
        const bool branch_taken_0x1d35e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D35E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D35E4u;
        // 0x1d35e8: 0x8f82d7e4  lw          $v0, -0x281C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957028)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d35e4) {
            ctx->pc = 0x1D36DCu;
            goto label_1d36dc;
        }
    }
    ctx->pc = 0x1D35ECu;
label_1d35ec:
    // 0x1d35ec: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
label_1d35f0:
    if (ctx->pc == 0x1D35F0u) {
        ctx->pc = 0x1D35F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D35ECu;
        // 0x1d35f0: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D35F4u;
        goto label_1d35f4;
    }
    ctx->pc = 0x1D35ECu;
    {
        const bool branch_taken_0x1d35ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D35F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D35ECu;
        // 0x1d35f0: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d35ec) {
            ctx->pc = 0x1D36DCu;
            goto label_1d36dc;
        }
    }
    ctx->pc = 0x1D35F4u;
label_1d35f4:
    // 0x1d35f4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d35f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1d35f8:
    // 0x1d35f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d35f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1d35fc:
    // 0x1d35fc: 0x3c074c52  lui         $a3, 0x4C52
    ctx->pc = 0x1d35fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19538 << 16));
label_1d3600:
    // 0x1d3600: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1d3600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_1d3604:
    // 0x1d3604: 0x24a50728  addiu       $a1, $a1, 0x728
    ctx->pc = 0x1d3604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1832));
label_1d3608:
    // 0x1d3608: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1d3608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_1d360c:
    // 0x1d360c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d360cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3610:
    // 0x1d3610: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1d3610u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
label_1d3614:
    // 0x1d3614: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1d3614u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1d3618:
    // 0x1d3618: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1d3618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_1d361c:
    // 0x1d361c: 0xc1ff91c  jal         func_7FE470
label_1d3620:
    if (ctx->pc == 0x1D3620u) {
        ctx->pc = 0x1D3620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D361Cu;
        // 0x1d3620: 0x34e74c50  ori         $a3, $a3, 0x4C50 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3624u;
        goto label_1d3624;
    }
    ctx->pc = 0x1D361Cu;
    SET_GPR_U32(ctx, 31, 0x1D3624u);
    ctx->pc = 0x1D3620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D361Cu;
    // 0x1d3620: 0x34e74c50  ori         $a3, $a3, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D361Cu, 0x1D3624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3624u;
label_1d3624:
    // 0x1d3624: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1d3624u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d3628:
    // 0x1d3628: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
label_1d362c:
    if (ctx->pc == 0x1D362Cu) {
        ctx->pc = 0x1D362Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3628u;
        // 0x1d362c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3630u;
        goto label_1d3630;
    }
    ctx->pc = 0x1D3628u;
    {
        const bool branch_taken_0x1d3628 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D362Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3628u;
        // 0x1d362c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3628) {
            ctx->pc = 0x1D3678u;
            goto label_1d3678;
        }
    }
    ctx->pc = 0x1D3630u;
label_1d3630:
    // 0x1d3630: 0x3c100012  lui         $s0, 0x12
    ctx->pc = 0x1d3630u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
label_1d3634:
    // 0x1d3634: 0x0  nop
    ctx->pc = 0x1d3634u;
    // NOP
label_1d3638:
    // 0x1d3638: 0x26056a80  addiu       $a1, $s0, 0x6A80
    ctx->pc = 0x1d3638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 27264));
label_1d363c:
    // 0x1d363c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1d363cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1d3640:
    // 0x1d3640: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1d3640u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1d3644:
    // 0x1d3644: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x1d3644u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_1d3648:
    // 0x1d3648: 0xc1ff91c  jal         func_7FE470
label_1d364c:
    if (ctx->pc == 0x1D364Cu) {
        ctx->pc = 0x1D364Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3648u;
        // 0x1d364c: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3650u;
        goto label_1d3650;
    }
    ctx->pc = 0x1D3648u;
    SET_GPR_U32(ctx, 31, 0x1D3650u);
    ctx->pc = 0x1D364Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3648u;
    // 0x1d364c: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D3648u, 0x1D3650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3650u;
label_1d3650:
    // 0x1d3650: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1d3650u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d3654:
    // 0x1d3654: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
label_1d3658:
    if (ctx->pc == 0x1D3658u) {
        ctx->pc = 0x1D3658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3654u;
        // 0x1d3658: 0x8f82d7e4  lw          $v0, -0x281C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957028)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D365Cu;
        goto label_1d365c;
    }
    ctx->pc = 0x1D3654u;
    {
        const bool branch_taken_0x1d3654 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3654u;
        // 0x1d3658: 0x8f82d7e4  lw          $v0, -0x281C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957028)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3654) {
            ctx->pc = 0x1D3678u;
            goto label_1d3678;
        }
    }
    ctx->pc = 0x1D365Cu;
label_1d365c:
    // 0x1d365c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1d365cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1d3660:
    // 0x1d3660: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x1d3660u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1d3664:
    // 0x1d3664: 0x40f809  jalr        $v0
label_1d3668:
    if (ctx->pc == 0x1D3668u) {
        ctx->pc = 0x1D3668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3664u;
        // 0x1d3668: 0x8fa60018  lw          $a2, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D366Cu;
        goto label_1d366c;
    }
    ctx->pc = 0x1D3664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D366Cu);
        ctx->pc = 0x1D3668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3664u;
        // 0x1d3668: 0x8fa60018  lw          $a2, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3664u, 0x1D366Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D366Cu;
label_1d366c:
    // 0x1d366c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1d366cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d3670:
    // 0x1d3670: 0x1060fff1  beqz        $v1, . + 4 + (-0xF << 2)
label_1d3674:
    if (ctx->pc == 0x1D3674u) {
        ctx->pc = 0x1D3674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3670u;
        // 0x1d3674: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3678u;
        goto label_1d3678;
    }
    ctx->pc = 0x1D3670u;
    {
        const bool branch_taken_0x1d3670 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3670u;
        // 0x1d3674: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3670) {
            ctx->pc = 0x1D3638u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d3638;
        }
    }
    ctx->pc = 0x1D3678u;
label_1d3678:
    // 0x1d3678: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_1d367c:
    if (ctx->pc == 0x1D367Cu) {
        ctx->pc = 0x1D367Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3678u;
        // 0x1d367c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3680u;
        goto label_1d3680;
    }
    ctx->pc = 0x1D3678u;
    {
        const bool branch_taken_0x1d3678 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D367Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3678u;
        // 0x1d367c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3678) {
            ctx->pc = 0x1D369Cu;
            goto label_1d369c;
        }
    }
    ctx->pc = 0x1D3680u;
label_1d3680:
    // 0x1d3680: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1d3680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1d3684:
    // 0x1d3684: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_1d3688:
    if (ctx->pc == 0x1D3688u) {
        ctx->pc = 0x1D3688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3684u;
        // 0x1d3688: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D368Cu;
        goto label_1d368c;
    }
    ctx->pc = 0x1D3684u;
    {
        const bool branch_taken_0x1d3684 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D3688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3684u;
        // 0x1d3688: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3684) {
            ctx->pc = 0x1D369Cu;
            goto label_1d369c;
        }
    }
    ctx->pc = 0x1D368Cu;
label_1d368c:
    // 0x1d368c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_1d3690:
    if (ctx->pc == 0x1D3690u) {
        ctx->pc = 0x1D3690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D368Cu;
        // 0x1d3690: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3694u;
        goto label_1d3694;
    }
    ctx->pc = 0x1D368Cu;
    {
        const bool branch_taken_0x1d368c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D3690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D368Cu;
        // 0x1d3690: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d368c) {
            ctx->pc = 0x1D369Cu;
            goto label_1d369c;
        }
    }
    ctx->pc = 0x1D3694u;
label_1d3694:
    // 0x1d3694: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_1d3698:
    if (ctx->pc == 0x1D3698u) {
        ctx->pc = 0x1D3698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3694u;
        // 0x1d3698: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D369Cu;
        goto label_1d369c;
    }
    ctx->pc = 0x1D3694u;
    {
        const bool branch_taken_0x1d3694 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D3698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3694u;
        // 0x1d3698: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3694) {
            ctx->pc = 0x1D36A4u;
            goto label_1d36a4;
        }
    }
    ctx->pc = 0x1D369Cu;
label_1d369c:
    // 0x1d369c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d369cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d36a0:
    // 0x1d36a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d36a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d36a4:
    // 0x1d36a4: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
label_1d36a8:
    if (ctx->pc == 0x1D36A8u) {
        ctx->pc = 0x1D36A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D36A4u;
        // 0x1d36a8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D36ACu;
        goto label_1d36ac;
    }
    ctx->pc = 0x1D36A4u;
    {
        const bool branch_taken_0x1d36a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D36A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D36A4u;
        // 0x1d36a8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d36a4) {
            ctx->pc = 0x1D36C4u;
            goto label_1d36c4;
        }
    }
    ctx->pc = 0x1D36ACu;
label_1d36ac:
    // 0x1d36ac: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_1d36b0:
    if (ctx->pc == 0x1D36B0u) {
        ctx->pc = 0x1D36B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D36ACu;
        // 0x1d36b0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D36B4u;
        goto label_1d36b4;
    }
    ctx->pc = 0x1D36ACu;
    {
        const bool branch_taken_0x1d36ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D36B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D36ACu;
        // 0x1d36b0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d36ac) {
            ctx->pc = 0x1D36D8u;
            goto label_1d36d8;
        }
    }
    ctx->pc = 0x1D36B4u;
label_1d36b4:
    // 0x1d36b4: 0xc1ff972  jal         func_7FE5C8
label_1d36b8:
    if (ctx->pc == 0x1D36B8u) {
        ctx->pc = 0x1D36B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D36B4u;
        // 0x1d36b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D36BCu;
        goto label_1d36bc;
    }
    ctx->pc = 0x1D36B4u;
    SET_GPR_U32(ctx, 31, 0x1D36BCu);
    ctx->pc = 0x1D36B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D36B4u;
    // 0x1d36b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D36B4u, 0x1D36BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D36BCu;
label_1d36bc:
    // 0x1d36bc: 0x10000006  b           . + 4 + (0x6 << 2)
label_1d36c0:
    if (ctx->pc == 0x1D36C0u) {
        ctx->pc = 0x1D36C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D36BCu;
        // 0x1d36c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D36C4u;
        goto label_1d36c4;
    }
    ctx->pc = 0x1D36BCu;
    {
        const bool branch_taken_0x1d36bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D36C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D36BCu;
        // 0x1d36c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d36bc) {
            ctx->pc = 0x1D36D8u;
            goto label_1d36d8;
        }
    }
    ctx->pc = 0x1D36C4u;
label_1d36c4:
    // 0x1d36c4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1d36c8:
    if (ctx->pc == 0x1D36C8u) {
        ctx->pc = 0x1D36C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D36C4u;
        // 0x1d36c8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D36CCu;
        goto label_1d36cc;
    }
    ctx->pc = 0x1D36C4u;
    {
        const bool branch_taken_0x1d36c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D36C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D36C4u;
        // 0x1d36c8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d36c4) {
            ctx->pc = 0x1D36D8u;
            goto label_1d36d8;
        }
    }
    ctx->pc = 0x1D36CCu;
label_1d36cc:
    // 0x1d36cc: 0xc1ff972  jal         func_7FE5C8
label_1d36d0:
    if (ctx->pc == 0x1D36D0u) {
        ctx->pc = 0x1D36D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D36CCu;
        // 0x1d36d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D36D4u;
        goto label_1d36d4;
    }
    ctx->pc = 0x1D36CCu;
    SET_GPR_U32(ctx, 31, 0x1D36D4u);
    ctx->pc = 0x1D36D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D36CCu;
    // 0x1d36d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D36CCu, 0x1D36D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D36D4u;
label_1d36d4:
    // 0x1d36d4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1d36d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1d36d8:
    // 0x1d36d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d36d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1d36dc:
    // 0x1d36dc: 0x3e00008  jr          $ra
label_1d36e0:
    if (ctx->pc == 0x1D36E0u) {
        ctx->pc = 0x1D36E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D36DCu;
        // 0x1d36e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D36E4u;
        goto label_1d36e4;
    }
    ctx->pc = 0x1D36DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D36E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D36DCu;
        // 0x1d36e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D36DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D36E4u;
label_1d36e4:
    // 0x1d36e4: 0x0  nop
    ctx->pc = 0x1d36e4u;
    // NOP
}
