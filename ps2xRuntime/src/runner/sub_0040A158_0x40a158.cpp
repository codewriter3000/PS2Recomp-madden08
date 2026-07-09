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

// Function: sub_0040A158
// Address: 0x40a158 - 0x40a490
void sub_0040A158_0x40a158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040A158_0x40a158");
#endif

    switch (ctx->pc) {
        case 0x40a188u: goto label_40a188;
        case 0x40a1a0u: goto label_40a1a0;
        case 0x40a1b0u: goto label_40a1b0;
        case 0x40a1d8u: goto label_40a1d8;
        case 0x40a1f8u: goto label_40a1f8;
        case 0x40a200u: goto label_40a200;
        case 0x40a260u: goto label_40a260;
        case 0x40a290u: goto label_40a290;
        case 0x40a298u: goto label_40a298;
        case 0x40a2f0u: goto label_40a2f0;
        case 0x40a300u: goto label_40a300;
        case 0x40a328u: goto label_40a328;
        case 0x40a354u: goto label_40a354;
        case 0x40a390u: goto label_40a390;
        case 0x40a3ecu: goto label_40a3ec;
        case 0x40a3f8u: goto label_40a3f8;
        case 0x40a410u: goto label_40a410;
        case 0x40a420u: goto label_40a420;
        case 0x40a430u: goto label_40a430;
        case 0x40a440u: goto label_40a440;
        case 0x40a464u: goto label_40a464;
        case 0x40a478u: goto label_40a478;
        default: break;
    }

    ctx->pc = 0x40a158u;

label_40a158:
    // 0x40a158: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x40a158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x40a15c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x40a15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x40a160: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x40a160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x40a164: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x40a164u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a168: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x40a168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x40a16c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40a16cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40a170: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x40a170u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a174: 0x8e020dbc  lw          $v0, 0xDBC($s0)
    ctx->pc = 0x40a174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3516)));
    // 0x40a178: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x40a178u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x40a17c: 0x2028821  addu        $s1, $s0, $v0
    ctx->pc = 0x40a17cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x40a180: 0xc102842  jal         func_40A108
    ctx->pc = 0x40A180u;
    SET_GPR_U32(ctx, 31, 0x40A188u);
    ctx->pc = 0x40A184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A180u;
    // 0x40a184: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40A108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40A108u, 0x40A180u, 0x40A188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A188u;
label_40a188:
    // 0x40a188: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x40A188u;
    {
        const bool branch_taken_0x40a188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40A18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A188u;
        // 0x40a18c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a188) {
            ctx->pc = 0x40A1A8u;
            goto label_40a1a8;
        }
    }
    ctx->pc = 0x40A190u;
    // 0x40a190: 0x3c052d75  lui         $a1, 0x2D75
    ctx->pc = 0x40a190u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)11637 << 16));
    // 0x40a194: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40a194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a198: 0xc1027c2  jal         func_409F08
    ctx->pc = 0x40A198u;
    SET_GPR_U32(ctx, 31, 0x40A1A0u);
    ctx->pc = 0x40A19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A198u;
    // 0x40a19c: 0x34a56877  ori         $a1, $a1, 0x6877 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26743);
    ctx->in_delay_slot = false;
    ctx->pc = 0x409F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409F08u, 0x40A198u, 0x40A1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A1A0u;
label_40a1a0:
    // 0x40a1a0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x40A1A0u;
    {
        const bool branch_taken_0x40a1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A1A0u;
        // 0x40a1a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a1a0) {
            ctx->pc = 0x40A208u;
            goto label_40a208;
        }
    }
    ctx->pc = 0x40A1A8u;
label_40a1a8:
    // 0x40a1a8: 0xc0f494a  jal         func_3D2528
    ctx->pc = 0x40A1A8u;
    SET_GPR_U32(ctx, 31, 0x40A1B0u);
    ctx->pc = 0x40A1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A1A8u;
    // 0x40a1ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2528u, 0x40A1A8u, 0x40A1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A1B0u;
label_40a1b0:
    // 0x40a1b0: 0x440000d  bltz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x40A1B0u;
    {
        const bool branch_taken_0x40a1b0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x40A1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A1B0u;
        // 0x40a1b4: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a1b0) {
            ctx->pc = 0x40A1E8u;
            goto label_40a1e8;
        }
    }
    ctx->pc = 0x40A1B8u;
    // 0x40a1b8: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x40a1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x40a1bc: 0x3463d4c0  ori         $v1, $v1, 0xD4C0
    ctx->pc = 0x40a1bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54464);
    // 0x40a1c0: 0x24027530  addiu       $v0, $zero, 0x7530
    ctx->pc = 0x40a1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30000));
    // 0x40a1c4: 0x38840002  xori        $a0, $a0, 0x2
    ctx->pc = 0x40a1c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
    // 0x40a1c8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x40a1c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40a1cc: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x40a1ccu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x40a1d0: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x40A1D0u;
    SET_GPR_U32(ctx, 31, 0x40A1D8u);
    ctx->pc = 0x40A1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A1D0u;
    // 0x40a1d4: 0xae020de0  sw          $v0, 0xDE0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 3552), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x40A1D0u, 0x40A1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A1D8u;
label_40a1d8:
    // 0x40a1d8: 0x8e030de0  lw          $v1, 0xDE0($s0)
    ctx->pc = 0x40a1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3552)));
    // 0x40a1dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x40a1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x40a1e0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x40A1E0u;
    {
        const bool branch_taken_0x40a1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A1E0u;
        // 0x40a1e4: 0xae030de0  sw          $v1, 0xDE0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3552), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a1e0) {
            ctx->pc = 0x40A200u;
            goto label_40a200;
        }
    }
    ctx->pc = 0x40A1E8u;
label_40a1e8:
    // 0x40a1e8: 0x3c052d6d  lui         $a1, 0x2D6D
    ctx->pc = 0x40a1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)11629 << 16));
    // 0x40a1ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40a1ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a1f0: 0xc1027c2  jal         func_409F08
    ctx->pc = 0x40A1F0u;
    SET_GPR_U32(ctx, 31, 0x40A1F8u);
    ctx->pc = 0x40A1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A1F0u;
    // 0x40a1f4: 0x34a56372  ori         $a1, $a1, 0x6372 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25458);
    ctx->in_delay_slot = false;
    ctx->pc = 0x409F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409F08u, 0x40A1F0u, 0x40A1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A1F8u;
label_40a1f8:
    // 0x40a1f8: 0xc1027c6  jal         func_409F18
    ctx->pc = 0x40A1F8u;
    SET_GPR_U32(ctx, 31, 0x40A200u);
    ctx->pc = 0x40A1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A1F8u;
    // 0x40a1fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409F18u, 0x40A1F8u, 0x40A200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A200u;
label_40a200:
    // 0x40a200: 0xae000dc8  sw          $zero, 0xDC8($s0)
    ctx->pc = 0x40a200u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3528), GPR_U32(ctx, 0));
    // 0x40a204: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x40a204u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_40a208:
    // 0x40a208: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x40a208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40a20c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x40a20cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40a210: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x40a210u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40a214: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40a214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40a218: 0x3e00008  jr          $ra
    ctx->pc = 0x40A218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40A21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A218u;
        // 0x40a21c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40A218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40A220u;
    // 0x40a220: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x40a220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x40a224: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x40a224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x40a228: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x40a228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x40a22c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40a22cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40a230: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x40a230u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a234: 0x8e020da8  lw          $v0, 0xDA8($s0)
    ctx->pc = 0x40a234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3496)));
    // 0x40a238: 0x5443001f  bnel        $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x40A238u;
    {
        const bool branch_taken_0x40a238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x40a238) {
            ctx->pc = 0x40A23Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40A238u;
            // 0x40a23c: 0x8e030da0  lw          $v1, 0xDA0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3488)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40A2B8u;
            goto label_40a2b8;
        }
    }
    ctx->pc = 0x40A240u;
    // 0x40a240: 0x8e020db0  lw          $v0, 0xDB0($s0)
    ctx->pc = 0x40a240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3504)));
    // 0x40a244: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x40A244u;
    {
        const bool branch_taken_0x40a244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40a244) {
            ctx->pc = 0x40A248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40A244u;
            // 0x40a248: 0x8e030da0  lw          $v1, 0xDA0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3488)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40A2B8u;
            goto label_40a2b8;
        }
    }
    ctx->pc = 0x40A24Cu;
    // 0x40a24c: 0x8e020da0  lw          $v0, 0xDA0($s0)
    ctx->pc = 0x40a24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3488)));
    // 0x40a250: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x40A250u;
    {
        const bool branch_taken_0x40a250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40a250) {
            ctx->pc = 0x40A254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40A250u;
            // 0x40a254: 0x8e030da0  lw          $v1, 0xDA0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3488)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40A2B8u;
            goto label_40a2b8;
        }
    }
    ctx->pc = 0x40A258u;
    // 0x40a258: 0xc102826  jal         func_40A098
    ctx->pc = 0x40A258u;
    SET_GPR_U32(ctx, 31, 0x40A260u);
    ctx->pc = 0x40A098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40A098u, 0x40A258u, 0x40A260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A260u;
label_40a260:
    // 0x40a260: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x40a260u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a264: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x40a264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40a268: 0x8e020dc8  lw          $v0, 0xDC8($s0)
    ctx->pc = 0x40a268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3528)));
    // 0x40a26c: 0x5444000c  bnel        $v0, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x40A26Cu;
    {
        const bool branch_taken_0x40a26c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x40a26c) {
            ctx->pc = 0x40A270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40A26Cu;
            // 0x40a270: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40A2A0u;
            goto label_40a2a0;
        }
    }
    ctx->pc = 0x40A274u;
    // 0x40a274: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x40a274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x40a278: 0x2842ffff  slti        $v0, $v0, -0x1
    ctx->pc = 0x40a278u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967295) ? 1 : 0);
    // 0x40a27c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x40A27Cu;
    {
        const bool branch_taken_0x40a27c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A27Cu;
        // 0x40a280: 0x3c052d6d  lui         $a1, 0x2D6D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)11629 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a27c) {
            ctx->pc = 0x40A2B4u;
            goto label_40a2b4;
        }
    }
    ctx->pc = 0x40A284u;
    // 0x40a284: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40a284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a288: 0xc1027c2  jal         func_409F08
    ctx->pc = 0x40A288u;
    SET_GPR_U32(ctx, 31, 0x40A290u);
    ctx->pc = 0x40A28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A288u;
    // 0x40a28c: 0x34a56372  ori         $a1, $a1, 0x6372 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25458);
    ctx->in_delay_slot = false;
    ctx->pc = 0x409F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409F08u, 0x40A288u, 0x40A290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A290u;
label_40a290:
    // 0x40a290: 0xc1027c6  jal         func_409F18
    ctx->pc = 0x40A290u;
    SET_GPR_U32(ctx, 31, 0x40A298u);
    ctx->pc = 0x40A294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A290u;
    // 0x40a294: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409F18u, 0x40A290u, 0x40A298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A298u;
label_40a298:
    // 0x40a298: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x40A298u;
    {
        const bool branch_taken_0x40a298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A298u;
        // 0x40a29c: 0xae000da0  sw          $zero, 0xDA0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3488), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a298) {
            ctx->pc = 0x40A2B4u;
            goto label_40a2b4;
        }
    }
    ctx->pc = 0x40A2A0u;
label_40a2a0:
    // 0x40a2a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x40a2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x40a2a4: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x40A2A4u;
    {
        const bool branch_taken_0x40a2a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x40a2a4) {
            ctx->pc = 0x40A2A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40A2A4u;
            // 0x40a2a8: 0x8e030da0  lw          $v1, 0xDA0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3488)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40A2B8u;
            goto label_40a2b8;
        }
    }
    ctx->pc = 0x40A2ACu;
    // 0x40a2ac: 0xae040da8  sw          $a0, 0xDA8($s0)
    ctx->pc = 0x40a2acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3496), GPR_U32(ctx, 4));
    // 0x40a2b0: 0xae000da0  sw          $zero, 0xDA0($s0)
    ctx->pc = 0x40a2b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3488), GPR_U32(ctx, 0));
label_40a2b4:
    // 0x40a2b4: 0x8e030da0  lw          $v1, 0xDA0($s0)
    ctx->pc = 0x40a2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3488)));
label_40a2b8:
    // 0x40a2b8: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x40a2b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x40a2bc: 0x10400070  beqz        $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x40A2BCu;
    {
        const bool branch_taken_0x40a2bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A2BCu;
        // 0x40a2c0: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a2bc) {
            ctx->pc = 0x40A480u;
            goto label_40a480;
        }
    }
    ctx->pc = 0x40A2C4u;
    // 0x40a2c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x40a2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x40a2c8: 0x24423620  addiu       $v0, $v0, 0x3620
    ctx->pc = 0x40a2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13856));
    // 0x40a2cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x40a2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x40a2d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x40a2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x40a2d4: 0x800008  jr          $a0
    ctx->pc = 0x40A2D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x40A2DCu: goto label_40a2dc;
            case 0x40A320u: goto label_40a320;
            case 0x40A340u: goto label_40a340;
            case 0x40A428u: goto label_40a428;
            case 0x40A480u: goto label_40a480;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40A2D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x40A2DCu;
label_40a2dc:
    // 0x40a2dc: 0x3c047374  lui         $a0, 0x7374
    ctx->pc = 0x40a2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29556 << 16));
    // 0x40a2e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x40a2e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a2e4: 0x34846f70  ori         $a0, $a0, 0x6F70
    ctx->pc = 0x40a2e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)28528);
    // 0x40a2e8: 0xc0f4968  jal         func_3D25A0
    ctx->pc = 0x40A2E8u;
    SET_GPR_U32(ctx, 31, 0x40A2F0u);
    ctx->pc = 0x40A2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A2E8u;
    // 0x40a2ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D25A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D25A0u, 0x40A2E8u, 0x40A2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A2F0u;
label_40a2f0:
    // 0x40a2f0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x40A2F0u;
    {
        const bool branch_taken_0x40a2f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40A2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A2F0u;
        // 0x40a2f4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a2f0) {
            ctx->pc = 0x40A314u;
            goto label_40a314;
        }
    }
    ctx->pc = 0x40A2F8u;
    // 0x40a2f8: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x40A2F8u;
    SET_GPR_U32(ctx, 31, 0x40A300u);
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x40A2F8u, 0x40A300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A300u;
label_40a300:
    // 0x40a300: 0x8e030de0  lw          $v1, 0xDE0($s0)
    ctx->pc = 0x40a300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3552)));
    // 0x40a304: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x40a304u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x40a308: 0x463005e  bgezl       $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x40A308u;
    {
        const bool branch_taken_0x40a308 = (GPR_S32(ctx, 3) >= 0);
        if (branch_taken_0x40a308) {
            ctx->pc = 0x40A30Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40A308u;
            // 0x40a30c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40A484u;
            goto label_40a484;
        }
    }
    ctx->pc = 0x40A310u;
    // 0x40a310: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x40a310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_40a314:
    // 0x40a314: 0xae000da4  sw          $zero, 0xDA4($s0)
    ctx->pc = 0x40a314u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3492), GPR_U32(ctx, 0));
    // 0x40a318: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x40A318u;
    {
        const bool branch_taken_0x40a318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A318u;
        // 0x40a31c: 0xae020da0  sw          $v0, 0xDA0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3488), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a318) {
            ctx->pc = 0x40A480u;
            goto label_40a480;
        }
    }
    ctx->pc = 0x40A320u;
label_40a320:
    // 0x40a320: 0xc102856  jal         func_40A158
    ctx->pc = 0x40A320u;
    SET_GPR_U32(ctx, 31, 0x40A328u);
    ctx->pc = 0x40A324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A320u;
    // 0x40a324: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40A158u;
    goto label_40a158;
    ctx->pc = 0x40A328u;
label_40a328:
    // 0x40a328: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40A328u;
    {
        const bool branch_taken_0x40a328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40A32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A328u;
        // 0x40a32c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a328) {
            ctx->pc = 0x40A338u;
            goto label_40a338;
        }
    }
    ctx->pc = 0x40A330u;
    // 0x40a330: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x40A330u;
    {
        const bool branch_taken_0x40a330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A330u;
        // 0x40a334: 0xae000da0  sw          $zero, 0xDA0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3488), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a330) {
            ctx->pc = 0x40A480u;
            goto label_40a480;
        }
    }
    ctx->pc = 0x40A338u;
label_40a338:
    // 0x40a338: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x40A338u;
    {
        const bool branch_taken_0x40a338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A338u;
        // 0x40a33c: 0xae020da0  sw          $v0, 0xDA0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3488), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a338) {
            ctx->pc = 0x40A480u;
            goto label_40a480;
        }
    }
    ctx->pc = 0x40A340u;
label_40a340:
    // 0x40a340: 0x3c04636f  lui         $a0, 0x636F
    ctx->pc = 0x40a340u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25455 << 16));
    // 0x40a344: 0x26050700  addiu       $a1, $s0, 0x700
    ctx->pc = 0x40a344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1792));
    // 0x40a348: 0x34846e6e  ori         $a0, $a0, 0x6E6E
    ctx->pc = 0x40a348u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)28270);
    // 0x40a34c: 0xc0f4968  jal         func_3D25A0
    ctx->pc = 0x40A34Cu;
    SET_GPR_U32(ctx, 31, 0x40A354u);
    ctx->pc = 0x40A350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A34Cu;
    // 0x40a350: 0x24060090  addiu       $a2, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D25A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D25A0u, 0x40A34Cu, 0x40A354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A354u;
label_40a354:
    // 0x40a354: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x40a354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a358: 0x3c022b6f  lui         $v0, 0x2B6F
    ctx->pc = 0x40a358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11119 << 16));
    // 0x40a35c: 0x34426e6c  ori         $v0, $v0, 0x6E6C
    ctx->pc = 0x40a35cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28268);
    // 0x40a360: 0x1482000d  bne         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x40A360u;
    {
        const bool branch_taken_0x40a360 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x40A364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A360u;
        // 0x40a364: 0xae040db4  sw          $a0, 0xDB4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3508), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a360) {
            ctx->pc = 0x40A398u;
            goto label_40a398;
        }
    }
    ctx->pc = 0x40A368u;
    // 0x40a368: 0x92020de5  lbu         $v0, 0xDE5($s0)
    ctx->pc = 0x40a368u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3557)));
    // 0x40a36c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x40a36cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x40a370: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x40a370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x40a374: 0xae000dac  sw          $zero, 0xDAC($s0)
    ctx->pc = 0x40a374u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3500), GPR_U32(ctx, 0));
    // 0x40a378: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x40a378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x40a37c: 0xae000da0  sw          $zero, 0xDA0($s0)
    ctx->pc = 0x40a37cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3488), GPR_U32(ctx, 0));
    // 0x40a380: 0x82180a  movz        $v1, $a0, $v0
    ctx->pc = 0x40a380u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x40a384: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40a384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a388: 0xc102808  jal         func_40A020
    ctx->pc = 0x40A388u;
    SET_GPR_U32(ctx, 31, 0x40A390u);
    ctx->pc = 0x40A38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A388u;
    // 0x40a38c: 0xae030da8  sw          $v1, 0xDA8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 3496), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40A020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40A020u, 0x40A388u, 0x40A390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A390u;
label_40a390:
    // 0x40a390: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x40A390u;
    {
        const bool branch_taken_0x40a390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A390u;
        // 0x40a394: 0xa2000de5  sb          $zero, 0xDE5($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3557), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a390) {
            ctx->pc = 0x40A3F0u;
            goto label_40a3f0;
        }
    }
    ctx->pc = 0x40A398u;
label_40a398:
    // 0x40a398: 0x41e02  srl         $v1, $a0, 24
    ctx->pc = 0x40a398u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 24));
    // 0x40a39c: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x40a39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x40a3a0: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x40A3A0u;
    {
        const bool branch_taken_0x40a3a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x40A3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A3A0u;
        // 0x40a3a4: 0x3c022d64  lui         $v0, 0x2D64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11620 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a3a0) {
            ctx->pc = 0x40A3F0u;
            goto label_40a3f0;
        }
    }
    ctx->pc = 0x40A3A8u;
    // 0x40a3a8: 0x34426576  ori         $v0, $v0, 0x6576
    ctx->pc = 0x40a3a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25974);
    // 0x40a3ac: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x40A3ACu;
    {
        const bool branch_taken_0x40a3ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x40A3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A3ACu;
        // 0x40a3b0: 0x3c022d3f  lui         $v0, 0x2D3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11583 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a3ac) {
            ctx->pc = 0x40A3C0u;
            goto label_40a3c0;
        }
    }
    ctx->pc = 0x40A3B4u;
    // 0x40a3b4: 0x34423f3f  ori         $v0, $v0, 0x3F3F
    ctx->pc = 0x40a3b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16191);
    // 0x40a3b8: 0x5482000a  bnel        $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x40A3B8u;
    {
        const bool branch_taken_0x40a3b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x40a3b8) {
            ctx->pc = 0x40A3BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40A3B8u;
            // 0x40a3bc: 0x8e050db4  lw          $a1, 0xDB4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3508)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40A3E4u;
            goto label_40a3e4;
        }
    }
    ctx->pc = 0x40A3C0u;
label_40a3c0:
    // 0x40a3c0: 0x8e030da4  lw          $v1, 0xDA4($s0)
    ctx->pc = 0x40a3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3492)));
    // 0x40a3c4: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x40a3c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x40a3c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40A3C8u;
    {
        const bool branch_taken_0x40a3c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A3C8u;
        // 0x40a3cc: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a3c8) {
            ctx->pc = 0x40A3E0u;
            goto label_40a3e0;
        }
    }
    ctx->pc = 0x40A3D0u;
    // 0x40a3d0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x40a3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x40a3d4: 0xae020da0  sw          $v0, 0xDA0($s0)
    ctx->pc = 0x40a3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3488), GPR_U32(ctx, 2));
    // 0x40a3d8: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x40A3D8u;
    {
        const bool branch_taken_0x40a3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A3D8u;
        // 0x40a3dc: 0xae030da4  sw          $v1, 0xDA4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3492), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a3d8) {
            ctx->pc = 0x40A480u;
            goto label_40a480;
        }
    }
    ctx->pc = 0x40A3E0u;
label_40a3e0:
    // 0x40a3e0: 0x8e050db4  lw          $a1, 0xDB4($s0)
    ctx->pc = 0x40a3e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3508)));
label_40a3e4:
    // 0x40a3e4: 0xc1027c2  jal         func_409F08
    ctx->pc = 0x40A3E4u;
    SET_GPR_U32(ctx, 31, 0x40A3ECu);
    ctx->pc = 0x40A3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A3E4u;
    // 0x40a3e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409F08u, 0x40A3E4u, 0x40A3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A3ECu;
label_40a3ec:
    // 0x40a3ec: 0xae000da0  sw          $zero, 0xDA0($s0)
    ctx->pc = 0x40a3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3488), GPR_U32(ctx, 0));
label_40a3f0:
    // 0x40a3f0: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x40A3F0u;
    SET_GPR_U32(ctx, 31, 0x40A3F8u);
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x40A3F0u, 0x40A3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A3F8u;
label_40a3f8:
    // 0x40a3f8: 0x8e030de0  lw          $v1, 0xDE0($s0)
    ctx->pc = 0x40a3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3552)));
    // 0x40a3fc: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x40a3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x40a400: 0x4630020  bgezl       $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x40A400u;
    {
        const bool branch_taken_0x40a400 = (GPR_S32(ctx, 3) >= 0);
        if (branch_taken_0x40a400) {
            ctx->pc = 0x40A404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40A400u;
            // 0x40a404: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40A484u;
            goto label_40a484;
        }
    }
    ctx->pc = 0x40A408u;
    // 0x40a408: 0xc0f49ca  jal         func_3D2728
    ctx->pc = 0x40A408u;
    SET_GPR_U32(ctx, 31, 0x40A410u);
    ctx->pc = 0x3D2728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2728u, 0x40A408u, 0x40A410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A410u;
label_40a410:
    // 0x40a410: 0x3c052d74  lui         $a1, 0x2D74
    ctx->pc = 0x40a410u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)11636 << 16));
    // 0x40a414: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40a414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a418: 0xc1027c2  jal         func_409F08
    ctx->pc = 0x40A418u;
    SET_GPR_U32(ctx, 31, 0x40A420u);
    ctx->pc = 0x40A41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A418u;
    // 0x40a41c: 0x34a5696d  ori         $a1, $a1, 0x696D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26989);
    ctx->in_delay_slot = false;
    ctx->pc = 0x409F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409F08u, 0x40A418u, 0x40A420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A420u;
label_40a420:
    // 0x40a420: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x40A420u;
    {
        const bool branch_taken_0x40a420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A420u;
        // 0x40a424: 0xae000da0  sw          $zero, 0xDA0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3488), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a420) {
            ctx->pc = 0x40A480u;
            goto label_40a480;
        }
    }
    ctx->pc = 0x40A428u;
label_40a428:
    // 0x40a428: 0xc10256c  jal         func_4095B0
    ctx->pc = 0x40A428u;
    SET_GPR_U32(ctx, 31, 0x40A430u);
    ctx->pc = 0x40A42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A428u;
    // 0x40a42c: 0x92040de4  lbu         $a0, 0xDE4($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3556)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4095B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4095B0u, 0x40A428u, 0x40A430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A430u;
label_40a430:
    // 0x40a430: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x40A430u;
    {
        const bool branch_taken_0x40a430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40a430) {
            ctx->pc = 0x40A434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40A430u;
            // 0x40a434: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40A484u;
            goto label_40a484;
        }
    }
    ctx->pc = 0x40A438u;
    // 0x40a438: 0xc10256e  jal         func_4095B8
    ctx->pc = 0x40A438u;
    SET_GPR_U32(ctx, 31, 0x40A440u);
    ctx->pc = 0x40A43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A438u;
    // 0x40a43c: 0x260407fc  addiu       $a0, $s0, 0x7FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2044));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4095B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4095B8u, 0x40A438u, 0x40A440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A440u;
label_40a440:
    // 0x40a440: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x40A440u;
    {
        const bool branch_taken_0x40a440 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x40A444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A440u;
        // 0x40a444: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a440) {
            ctx->pc = 0x40A46Cu;
            goto label_40a46c;
        }
    }
    ctx->pc = 0x40A448u;
    // 0x40a448: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x40a448u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x40a44c: 0xae000dac  sw          $zero, 0xDAC($s0)
    ctx->pc = 0x40a44cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3500), GPR_U32(ctx, 0));
    // 0x40a450: 0x2484ecf0  addiu       $a0, $a0, -0x1310
    ctx->pc = 0x40a450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962416));
    // 0x40a454: 0xae020da0  sw          $v0, 0xDA0($s0)
    ctx->pc = 0x40a454u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3488), GPR_U32(ctx, 2));
    // 0x40a458: 0x26050d44  addiu       $a1, $s0, 0xD44
    ctx->pc = 0x40a458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3396));
    // 0x40a45c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x40A45Cu;
    SET_GPR_U32(ctx, 31, 0x40A464u);
    ctx->pc = 0x40A460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A45Cu;
    // 0x40a460: 0xae020da8  sw          $v0, 0xDA8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 3496), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x40A45Cu, 0x40A464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A464u;
label_40a464:
    // 0x40a464: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x40A464u;
    {
        const bool branch_taken_0x40a464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A464u;
        // 0x40a468: 0xa2000de4  sb          $zero, 0xDE4($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3556), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a464) {
            ctx->pc = 0x40A480u;
            goto label_40a480;
        }
    }
    ctx->pc = 0x40A46Cu;
label_40a46c:
    // 0x40a46c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40a46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a470: 0xc1027c2  jal         func_409F08
    ctx->pc = 0x40A470u;
    SET_GPR_U32(ctx, 31, 0x40A478u);
    ctx->pc = 0x40A474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A470u;
    // 0x40a474: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409F08u, 0x40A470u, 0x40A478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A478u;
label_40a478:
    // 0x40a478: 0xae000da0  sw          $zero, 0xDA0($s0)
    ctx->pc = 0x40a478u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3488), GPR_U32(ctx, 0));
    // 0x40a47c: 0xa2000de4  sb          $zero, 0xDE4($s0)
    ctx->pc = 0x40a47cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3556), (uint8_t)GPR_U32(ctx, 0));
label_40a480:
    // 0x40a480: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x40a480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_40a484:
    // 0x40a484: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40a484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40a488: 0x3e00008  jr          $ra
    ctx->pc = 0x40A488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40A48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A488u;
        // 0x40a48c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40A488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40A490u;
}
