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

// Function: sub_00439268
// Address: 0x439268 - 0x439368
void sub_00439268_0x439268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00439268_0x439268");
#endif

    switch (ctx->pc) {
        case 0x4392a0u: goto label_4392a0;
        case 0x4392c8u: goto label_4392c8;
        case 0x4392dcu: goto label_4392dc;
        case 0x4392f4u: goto label_4392f4;
        case 0x439310u: goto label_439310;
        case 0x43934cu: goto label_43934c;
        default: break;
    }

    ctx->pc = 0x439268u;

    // 0x439268: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x439268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x43926c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x43926cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x439270: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x439270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x439274: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x439274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x439278: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x439278u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43927c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x43927cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x439280: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x439280u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439284: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x439284u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439288: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x439288u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43928c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x43928cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x439290: 0x2445b878  addiu       $a1, $v0, -0x4788
    ctx->pc = 0x439290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948984));
    // 0x439294: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x439294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439298: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x439298u;
    SET_GPR_U32(ctx, 31, 0x4392A0u);
    ctx->pc = 0x43929Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439298u;
    // 0x43929c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x439298u, 0x4392A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4392A0u;
label_4392a0:
    // 0x4392a0: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x4392a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x4392a4: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4392A4u;
    {
        const bool branch_taken_0x4392a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4392A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4392A4u;
        // 0x4392a8: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4392a4) {
            ctx->pc = 0x43934Cu;
            goto label_43934c;
        }
    }
    ctx->pc = 0x4392ACu;
    // 0x4392ac: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4392acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x4392b0: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x4392b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4392b4: 0x24a5b930  addiu       $a1, $a1, -0x46D0
    ctx->pc = 0x4392b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949168));
    // 0x4392b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4392b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4392bc: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x4392bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x4392c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4392C0u;
    SET_GPR_U32(ctx, 31, 0x4392C8u);
    ctx->pc = 0x4392C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4392C0u;
    // 0x4392c4: 0x240703fa  addiu       $a3, $zero, 0x3FA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4392C0u, 0x4392C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4392C8u;
label_4392c8:
    // 0x4392c8: 0x54400021  bnel        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x4392C8u;
    {
        const bool branch_taken_0x4392c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4392c8) {
            ctx->pc = 0x4392CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4392C8u;
            // 0x4392cc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x439350u;
            goto label_439350;
        }
    }
    ctx->pc = 0x4392D0u;
    // 0x4392d0: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x4392d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x4392d4: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x4392D4u;
    SET_GPR_U32(ctx, 31, 0x4392DCu);
    ctx->pc = 0x4392D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4392D4u;
    // 0x4392d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x4392D4u, 0x4392DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4392DCu;
label_4392dc:
    // 0x4392dc: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x4392dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4392e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4392e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4392e4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4392E4u;
    {
        const bool branch_taken_0x4392e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4392E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4392E4u;
        // 0x4392e8: 0x3c045941  lui         $a0, 0x5941 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4392e4) {
            ctx->pc = 0x4392F8u;
            goto label_4392f8;
        }
    }
    ctx->pc = 0x4392ECu;
    // 0x4392ec: 0xc10e77a  jal         func_439DE8
    ctx->pc = 0x4392ECu;
    SET_GPR_U32(ctx, 31, 0x4392F4u);
    ctx->pc = 0x4392F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4392ECu;
    // 0x4392f0: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x439DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439DE8u, 0x4392ECu, 0x4392F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4392F4u;
label_4392f4:
    // 0x4392f4: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x4392f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
label_4392f8:
    // 0x4392f8: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x4392f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x4392fc: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x4392fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x439300: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x439300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439304: 0x240603fa  addiu       $a2, $zero, 0x3FA
    ctx->pc = 0x439304u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    // 0x439308: 0xc192442  jal         func_649108
    ctx->pc = 0x439308u;
    SET_GPR_U32(ctx, 31, 0x439310u);
    ctx->pc = 0x43930Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439308u;
    // 0x43930c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x649108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x649108u, 0x439308u, 0x439310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439310u;
label_439310:
    // 0x439310: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x439310u;
    {
        const bool branch_taken_0x439310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x439310) {
            ctx->pc = 0x439314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x439310u;
            // 0x439314: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x439350u;
            goto label_439350;
        }
    }
    ctx->pc = 0x439318u;
    // 0x439318: 0x24070050  addiu       $a3, $zero, 0x50
    ctx->pc = 0x439318u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x43931c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x43931cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x439320: 0x2473818  mult        $a3, $s2, $a3
    ctx->pc = 0x439320u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x439324: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x439324u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x439328: 0x2463c178  addiu       $v1, $v1, -0x3E88
    ctx->pc = 0x439328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951288));
    // 0x43932c: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x43932cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x439330: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x439330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439334: 0x240503fa  addiu       $a1, $zero, 0x3FA
    ctx->pc = 0x439334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    // 0x439338: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x439338u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43933c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x43933cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x439340: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x439340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x439344: 0xc1921c0  jal         func_648700
    ctx->pc = 0x439344u;
    SET_GPR_U32(ctx, 31, 0x43934Cu);
    ctx->pc = 0x439348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439344u;
    // 0x439348: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x648700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x648700u, 0x439344u, 0x43934Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43934Cu;
label_43934c:
    // 0x43934c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x43934cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_439350:
    // 0x439350: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x439350u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x439354: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x439354u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x439358: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x439358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43935c: 0x3e00008  jr          $ra
    ctx->pc = 0x43935Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x439360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43935Cu;
        // 0x439360: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43935Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x439364u;
    // 0x439364: 0x0  nop
    ctx->pc = 0x439364u;
    // NOP
}
