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

// Function: sub_00438578
// Address: 0x438578 - 0x4386a8
void sub_00438578_0x438578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00438578_0x438578");
#endif

    switch (ctx->pc) {
        case 0x4385acu: goto label_4385ac;
        case 0x4385ccu: goto label_4385cc;
        case 0x4385f4u: goto label_4385f4;
        case 0x438614u: goto label_438614;
        case 0x438630u: goto label_438630;
        case 0x438644u: goto label_438644;
        case 0x43865cu: goto label_43865c;
        case 0x438664u: goto label_438664;
        case 0x438688u: goto label_438688;
        default: break;
    }

    ctx->pc = 0x438578u;

    // 0x438578: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x438578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x43857c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x43857cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x438580: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x438580u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x438584: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x438584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x438588: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x438588u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43858c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x43858cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438590: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x438590u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x438594: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x438594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x438598: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43859c: 0x24a5b1d8  addiu       $a1, $a1, -0x4E28
    ctx->pc = 0x43859cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947288));
    // 0x4385a0: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x4385a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x4385a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4385A4u;
    SET_GPR_U32(ctx, 31, 0x4385ACu);
    ctx->pc = 0x4385A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4385A4u;
    // 0x4385a8: 0x37a8000c  ori         $t0, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4385A4u, 0x4385ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4385ACu;
label_4385ac:
    // 0x4385ac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4385acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4385b0: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x4385B0u;
    {
        const bool branch_taken_0x4385b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4385B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4385B0u;
        // 0x4385b4: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4385b0) {
            ctx->pc = 0x438618u;
            goto label_438618;
        }
    }
    ctx->pc = 0x4385B8u;
    // 0x4385b8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4385b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x4385bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4385bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4385c0: 0x24a5b220  addiu       $a1, $a1, -0x4DE0
    ctx->pc = 0x4385c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947360));
    // 0x4385c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4385C4u;
    SET_GPR_U32(ctx, 31, 0x4385CCu);
    ctx->pc = 0x4385C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4385C4u;
    // 0x4385c8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4385C4u, 0x4385CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4385CCu;
label_4385cc:
    // 0x4385cc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4385ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4385d0: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4385D0u;
    {
        const bool branch_taken_0x4385d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4385D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4385D0u;
        // 0x4385d4: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4385d0) {
            ctx->pc = 0x43861Cu;
            goto label_43861c;
        }
    }
    ctx->pc = 0x4385D8u;
    // 0x4385d8: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x4385d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4385dc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4385dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x4385e0: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x4385e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x4385e4: 0x24a5b248  addiu       $a1, $a1, -0x4DB8
    ctx->pc = 0x4385e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947400));
    // 0x4385e8: 0x93a80000  lbu         $t0, 0x0($sp)
    ctx->pc = 0x4385e8u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4385ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4385ECu;
    SET_GPR_U32(ctx, 31, 0x4385F4u);
    ctx->pc = 0x4385F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4385ECu;
    // 0x4385f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4385ECu, 0x4385F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4385F4u;
label_4385f4:
    // 0x4385f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4385f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4385f8: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4385F8u;
    {
        const bool branch_taken_0x4385f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4385FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4385F8u;
        // 0x4385fc: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4385f8) {
            ctx->pc = 0x43861Cu;
            goto label_43861c;
        }
    }
    ctx->pc = 0x438600u;
    // 0x438600: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x438600u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x438604: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438608: 0x24a5b288  addiu       $a1, $a1, -0x4D78
    ctx->pc = 0x438608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947464));
    // 0x43860c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43860Cu;
    SET_GPR_U32(ctx, 31, 0x438614u);
    ctx->pc = 0x438610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43860Cu;
    // 0x438610: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43860Cu, 0x438614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438614u;
label_438614:
    // 0x438614: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x438614u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_438618:
    // 0x438618: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x438618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_43861c:
    // 0x43861c: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x43861Cu;
    {
        const bool branch_taken_0x43861c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x438620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43861Cu;
        // 0x438620: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43861c) {
            ctx->pc = 0x43868Cu;
            goto label_43868c;
        }
    }
    ctx->pc = 0x438624u;
    // 0x438624: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x438624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x438628: 0xc10df8e  jal         func_437E38
    ctx->pc = 0x438628u;
    SET_GPR_U32(ctx, 31, 0x438630u);
    ctx->pc = 0x43862Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438628u;
    // 0x43862c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x437E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x437E38u, 0x438628u, 0x438630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438630u;
label_438630:
    // 0x438630: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x438630u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438634: 0x54600016  bnel        $v1, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x438634u;
    {
        const bool branch_taken_0x438634 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x438634) {
            ctx->pc = 0x438638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x438634u;
            // 0x438638: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x438690u;
            goto label_438690;
        }
    }
    ctx->pc = 0x43863Cu;
    // 0x43863c: 0xc10dfe0  jal         func_437F80
    ctx->pc = 0x43863Cu;
    SET_GPR_U32(ctx, 31, 0x438644u);
    ctx->pc = 0x437F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x437F80u, 0x43863Cu, 0x438644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438644u;
label_438644:
    // 0x438644: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x438644u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438648: 0x54600011  bnel        $v1, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x438648u;
    {
        const bool branch_taken_0x438648 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x438648) {
            ctx->pc = 0x43864Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x438648u;
            // 0x43864c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x438690u;
            goto label_438690;
        }
    }
    ctx->pc = 0x438650u;
    // 0x438650: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x438650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438654: 0xc10e048  jal         func_438120
    ctx->pc = 0x438654u;
    SET_GPR_U32(ctx, 31, 0x43865Cu);
    ctx->pc = 0x438658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438654u;
    // 0x438658: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x438120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x438120u, 0x438654u, 0x43865Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43865Cu;
label_43865c:
    // 0x43865c: 0xc1934f2  jal         func_64D3C8
    ctx->pc = 0x43865Cu;
    SET_GPR_U32(ctx, 31, 0x438664u);
    ctx->pc = 0x64D3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D3C8u, 0x43865Cu, 0x438664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438664u;
label_438664:
    // 0x438664: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x438664u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438668: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x438668u;
    {
        const bool branch_taken_0x438668 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x43866Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438668u;
        // 0x43866c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438668) {
            ctx->pc = 0x438690u;
            goto label_438690;
        }
    }
    ctx->pc = 0x438670u;
    // 0x438670: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x438670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x438674: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x438674u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438678: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x438678u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43867c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x43867cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438680: 0xc0743dc  jal         func_1D0F70
    ctx->pc = 0x438680u;
    SET_GPR_U32(ctx, 31, 0x438688u);
    ctx->pc = 0x438684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438680u;
    // 0x438684: 0x37a80001  ori         $t0, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0F70u, 0x438680u, 0x438688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438688u;
label_438688:
    // 0x438688: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x438688u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_43868c:
    // 0x43868c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x43868cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_438690:
    // 0x438690: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x438690u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438694: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x438694u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x438698: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x438698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43869c: 0x3e00008  jr          $ra
    ctx->pc = 0x43869Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4386A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43869Cu;
        // 0x4386a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43869Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4386A4u;
    // 0x4386a4: 0x0  nop
    ctx->pc = 0x4386a4u;
    // NOP
}
