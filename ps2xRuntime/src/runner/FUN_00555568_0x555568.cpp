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

// Function: FUN_00555568
// Address: 0x555568 - 0x5556d8
void FUN_00555568_0x555568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00555568_0x555568");
#endif

    switch (ctx->pc) {
        case 0x555584u: goto label_555584;
        case 0x55558cu: goto label_55558c;
        case 0x5555ccu: goto label_5555cc;
        case 0x5555e4u: goto label_5555e4;
        case 0x5555f4u: goto label_5555f4;
        case 0x555620u: goto label_555620;
        case 0x55564cu: goto label_55564c;
        case 0x555680u: goto label_555680;
        case 0x5556b4u: goto label_5556b4;
        default: break;
    }

    ctx->pc = 0x555568u;

    // 0x555568: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x555568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x55556c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x55556cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x555570: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x555570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x555574: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x555574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x555578: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x555578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55557c: 0xc176c18  jal         func_5DB060
    ctx->pc = 0x55557Cu;
    SET_GPR_U32(ctx, 31, 0x555584u);
    ctx->pc = 0x5DB060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB060u, 0x55557Cu, 0x555584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555584u;
label_555584:
    // 0x555584: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x555584u;
    SET_GPR_U32(ctx, 31, 0x55558Cu);
    ctx->pc = 0x555588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555584u;
    // 0x555588: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x555584u, 0x55558Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55558Cu;
label_55558c:
    // 0x55558c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x55558cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x555590: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x555590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x555594: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x555594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x555598: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x555598u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55559c: 0x2442c678  addiu       $v0, $v0, -0x3988
    ctx->pc = 0x55559cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952568));
    // 0x5555a0: 0x90430766  lbu         $v1, 0x766($v0)
    ctx->pc = 0x5555a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x91CDDEu));
    // 0x5555a4: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x5555a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x5555a8: 0x10a4000b  beq         $a1, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x5555A8u;
    {
        const bool branch_taken_0x5555a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x5555ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5555A8u;
        // 0x5555ac: 0x3802b  sltu        $s0, $zero, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5555a8) {
            ctx->pc = 0x5555D8u;
            goto label_5555d8;
        }
    }
    ctx->pc = 0x5555B0u;
    // 0x5555b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5555b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5555b4: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5555B4u;
    {
        const bool branch_taken_0x5555b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5555B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5555B4u;
        // 0x5555b8: 0x28a20004  slti        $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5555b4) {
            ctx->pc = 0x5555C4u;
            goto label_5555c4;
        }
    }
    ctx->pc = 0x5555BCu;
    // 0x5555bc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5555BCu;
    {
        const bool branch_taken_0x5555bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5555bc) {
            ctx->pc = 0x5555ECu;
            goto label_5555ec;
        }
    }
    ctx->pc = 0x5555C4u;
label_5555c4:
    // 0x5555c4: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5555C4u;
    SET_GPR_U32(ctx, 31, 0x5555CCu);
    ctx->pc = 0x5555C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5555C4u;
    // 0x5555c8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5555C4u, 0x5555CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5555CCu;
label_5555cc:
    // 0x5555cc: 0x2c420079  sltiu       $v0, $v0, 0x79
    ctx->pc = 0x5555ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
    // 0x5555d0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5555D0u;
    {
        const bool branch_taken_0x5555d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5555d0) {
            ctx->pc = 0x5555ECu;
            goto label_5555ec;
        }
    }
    ctx->pc = 0x5555D8u;
label_5555d8:
    // 0x5555d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5555d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5555dc: 0xc156216  jal         func_558858
    ctx->pc = 0x5555DCu;
    SET_GPR_U32(ctx, 31, 0x5555E4u);
    ctx->pc = 0x5555E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5555DCu;
    // 0x5555e0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558858u, 0x5555DCu, 0x5555E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5555E4u;
label_5555e4:
    // 0x5555e4: 0x2622c678  addiu       $v0, $s1, -0x3988
    ctx->pc = 0x5555e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294952568));
    // 0x5555e8: 0xa0500769  sb          $s0, 0x769($v0)
    ctx->pc = 0x5555e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1897), (uint8_t)GPR_U32(ctx, 16));
label_5555ec:
    // 0x5555ec: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5555ECu;
    SET_GPR_U32(ctx, 31, 0x5555F4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5555ECu, 0x5555F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5555F4u;
label_5555f4:
    // 0x5555f4: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x5555f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x5555f8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5555F8u;
    {
        const bool branch_taken_0x5555f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5555FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5555F8u;
        // 0x5555fc: 0x2622c678  addiu       $v0, $s1, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5555f8) {
            ctx->pc = 0x555608u;
            goto label_555608;
        }
    }
    ctx->pc = 0x555600u;
    // 0x555600: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x555600u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x555604: 0xa0400769  sb          $zero, 0x769($v0)
    ctx->pc = 0x555604u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1897), (uint8_t)GPR_U32(ctx, 0));
label_555608:
    // 0x555608: 0x1200002c  beqz        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x555608u;
    {
        const bool branch_taken_0x555608 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x55560Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555608u;
        // 0x55560c: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555608) {
            ctx->pc = 0x5556BCu;
            goto label_5556bc;
        }
    }
    ctx->pc = 0x555610u;
    // 0x555610: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x555610u;
    {
        const bool branch_taken_0x555610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x555614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555610u;
        // 0x555614: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555610) {
            ctx->pc = 0x555628u;
            goto label_555628;
        }
    }
    ctx->pc = 0x555618u;
    // 0x555618: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x555618u;
    SET_GPR_U32(ctx, 31, 0x555620u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x555618u, 0x555620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555620u;
label_555620:
    // 0x555620: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x555620u;
    {
        const bool branch_taken_0x555620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x555624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555620u;
        // 0x555624: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x555620) {
            ctx->pc = 0x55562Cu;
            goto label_55562c;
        }
    }
    ctx->pc = 0x555628u;
label_555628:
    // 0x555628: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x555628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55562c:
    // 0x55562c: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x55562Cu;
    {
        const bool branch_taken_0x55562c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55562c) {
            ctx->pc = 0x555630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55562Cu;
            // 0x555630: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x555670u;
            goto label_555670;
        }
    }
    ctx->pc = 0x555634u;
    // 0x555634: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x555634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x555638: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x555638u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x55563c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55563Cu;
    {
        const bool branch_taken_0x55563c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x555640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55563Cu;
        // 0x555640: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55563c) {
            ctx->pc = 0x555654u;
            goto label_555654;
        }
    }
    ctx->pc = 0x555644u;
    // 0x555644: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x555644u;
    SET_GPR_U32(ctx, 31, 0x55564Cu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x555644u, 0x55564Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55564Cu;
label_55564c:
    // 0x55564c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55564Cu;
    {
        const bool branch_taken_0x55564c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x555650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55564Cu;
        // 0x555650: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55564c) {
            ctx->pc = 0x555658u;
            goto label_555658;
        }
    }
    ctx->pc = 0x555654u;
label_555654:
    // 0x555654: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x555654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_555658:
    // 0x555658: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x555658u;
    {
        const bool branch_taken_0x555658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x555658) {
            ctx->pc = 0x55565Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x555658u;
            // 0x55565c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x555670u;
            goto label_555670;
        }
    }
    ctx->pc = 0x555660u;
    // 0x555660: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x555660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x555664: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x555664u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x555668: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x555668u;
    {
        const bool branch_taken_0x555668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x555668) {
            ctx->pc = 0x55566Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x555668u;
            // 0x55566c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x555670u;
            goto label_555670;
        }
    }
    ctx->pc = 0x555670u;
label_555670:
    // 0x555670: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x555670u;
    {
        const bool branch_taken_0x555670 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x555674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555670u;
        // 0x555674: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555670) {
            ctx->pc = 0x5556C0u;
            goto label_5556c0;
        }
    }
    ctx->pc = 0x555678u;
    // 0x555678: 0xc15709a  jal         func_55C268
    ctx->pc = 0x555678u;
    SET_GPR_U32(ctx, 31, 0x555680u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x555678u, 0x555680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555680u;
label_555680:
    // 0x555680: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x555680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x555684: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x555684u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x555688: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x555688u;
    {
        const bool branch_taken_0x555688 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x55568Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555688u;
        // 0x55568c: 0x32420001  andi        $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x555688) {
            ctx->pc = 0x5556BCu;
            goto label_5556bc;
        }
    }
    ctx->pc = 0x555690u;
    // 0x555690: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x555690u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x555694: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x555694u;
    {
        const bool branch_taken_0x555694 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x555698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555694u;
        // 0x555698: 0x2622c678  addiu       $v0, $s1, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555694) {
            ctx->pc = 0x5556BCu;
            goto label_5556bc;
        }
    }
    ctx->pc = 0x55569Cu;
    // 0x55569c: 0x90430767  lbu         $v1, 0x767($v0)
    ctx->pc = 0x55569cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1895)));
    // 0x5556a0: 0x3800a  movz        $s0, $zero, $v1
    ctx->pc = 0x5556a0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x5556a4: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5556A4u;
    {
        const bool branch_taken_0x5556a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5556A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5556A4u;
        // 0x5556a8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5556a4) {
            ctx->pc = 0x5556C0u;
            goto label_5556c0;
        }
    }
    ctx->pc = 0x5556ACu;
    // 0x5556ac: 0xc17817a  jal         func_5E05E8
    ctx->pc = 0x5556ACu;
    SET_GPR_U32(ctx, 31, 0x5556B4u);
    ctx->pc = 0x5E05E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05E8u, 0x5556ACu, 0x5556B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5556B4u;
label_5556b4:
    // 0x5556b4: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x5556b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x5556b8: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x5556b8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_5556bc:
    // 0x5556bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5556bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5556c0:
    // 0x5556c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5556c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5556c4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5556c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5556c8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5556c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5556cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5556ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5556d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5556D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5556D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5556D0u;
        // 0x5556d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5556D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5556D8u;
}
