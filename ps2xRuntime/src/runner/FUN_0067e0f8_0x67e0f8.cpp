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

// Function: FUN_0067e0f8
// Address: 0x67e0f8 - 0x67e398
void FUN_0067e0f8_0x67e0f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067e0f8_0x67e0f8");
#endif

    switch (ctx->pc) {
        case 0x67e158u: goto label_67e158;
        case 0x67e17cu: goto label_67e17c;
        case 0x67e190u: goto label_67e190;
        case 0x67e1a4u: goto label_67e1a4;
        case 0x67e1ccu: goto label_67e1cc;
        case 0x67e1e0u: goto label_67e1e0;
        case 0x67e1f4u: goto label_67e1f4;
        case 0x67e218u: goto label_67e218;
        case 0x67e228u: goto label_67e228;
        case 0x67e258u: goto label_67e258;
        case 0x67e278u: goto label_67e278;
        case 0x67e29cu: goto label_67e29c;
        case 0x67e2b0u: goto label_67e2b0;
        case 0x67e2c4u: goto label_67e2c4;
        case 0x67e2d8u: goto label_67e2d8;
        case 0x67e2f4u: goto label_67e2f4;
        case 0x67e330u: goto label_67e330;
        case 0x67e340u: goto label_67e340;
        case 0x67e354u: goto label_67e354;
        case 0x67e368u: goto label_67e368;
        default: break;
    }

    ctx->pc = 0x67e0f8u;

    // 0x67e0f8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x67e0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x67e0fc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x67e0fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e100: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x67e100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x67e104: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x67e104u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x67e108: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x67e108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x67e10c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x67e10cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e110: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x67e110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x67e114: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x67e114u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e118: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x67e118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x67e11c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x67e11cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e120: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x67e120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x67e124: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x67e124u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e128: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x67e128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x67e12c: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x67e12cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e130: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x67e130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x67e134: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x67e134u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e138: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x67e138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x67e13c: 0x24a57d80  addiu       $a1, $a1, 0x7D80
    ctx->pc = 0x67e13cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32128));
    // 0x67e140: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x67e140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x67e144: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x67e144u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e148: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x67e148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x67e14c: 0x8fb700c0  lw          $s7, 0xC0($sp)
    ctx->pc = 0x67e14cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x67e150: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x67E150u;
    SET_GPR_U32(ctx, 31, 0x67E158u);
    ctx->pc = 0x67E154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E150u;
    // 0x67e154: 0x8fbe00c8  lw          $fp, 0xC8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x67E150u, 0x67E158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E158u;
label_67e158:
    // 0x67e158: 0x8f83a600  lw          $v1, -0x5A00($gp)
    ctx->pc = 0x67e158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944256)));
    // 0x67e15c: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x67E15Cu;
    {
        const bool branch_taken_0x67e15c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x67E160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E15Cu;
        // 0x67e160: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e15c) {
            ctx->pc = 0x67E1B0u;
            goto label_67e1b0;
        }
    }
    ctx->pc = 0x67E164u;
    // 0x67e164: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x67e164u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x67e168: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x67e168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e16c: 0x26107d88  addiu       $s0, $s0, 0x7D88
    ctx->pc = 0x67e16cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32136));
    // 0x67e170: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x67e170u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e174: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x67E174u;
    SET_GPR_U32(ctx, 31, 0x67E17Cu);
    ctx->pc = 0x67E178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E174u;
    // 0x67e178: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x67E174u, 0x67E17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E17Cu;
label_67e17c:
    // 0x67e17c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67e17cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67e180: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x67e180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e184: 0x24a59440  addiu       $a1, $a1, -0x6BC0
    ctx->pc = 0x67e184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939712));
    // 0x67e188: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x67E188u;
    SET_GPR_U32(ctx, 31, 0x67E190u);
    ctx->pc = 0x67E18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E188u;
    // 0x67e18c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x67E188u, 0x67E190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E190u;
label_67e190:
    // 0x67e190: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67e190u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67e194: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x67e194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e198: 0x24a59450  addiu       $a1, $a1, -0x6BB0
    ctx->pc = 0x67e198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939728));
    // 0x67e19c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x67E19Cu;
    SET_GPR_U32(ctx, 31, 0x67E1A4u);
    ctx->pc = 0x67E1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E19Cu;
    // 0x67e1a0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x67E19Cu, 0x67E1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E1A4u;
label_67e1a4:
    // 0x67e1a4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x67e1a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e1a8: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x67E1A8u;
    {
        const bool branch_taken_0x67e1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E1A8u;
        // 0x67e1ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e1a8) {
            ctx->pc = 0x67E2D0u;
            goto label_67e2d0;
        }
    }
    ctx->pc = 0x67E1B0u;
label_67e1b0:
    // 0x67e1b0: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x67E1B0u;
    {
        const bool branch_taken_0x67e1b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x67E1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E1B0u;
        // 0x67e1b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e1b0) {
            ctx->pc = 0x67E204u;
            goto label_67e204;
        }
    }
    ctx->pc = 0x67E1B8u;
    // 0x67e1b8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67e1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67e1bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x67e1bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e1c0: 0x24a59468  addiu       $a1, $a1, -0x6B98
    ctx->pc = 0x67e1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939752));
    // 0x67e1c4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x67E1C4u;
    SET_GPR_U32(ctx, 31, 0x67E1CCu);
    ctx->pc = 0x67E1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E1C4u;
    // 0x67e1c8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x67E1C4u, 0x67E1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E1CCu;
label_67e1cc:
    // 0x67e1cc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67e1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67e1d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x67e1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e1d4: 0x24a59478  addiu       $a1, $a1, -0x6B88
    ctx->pc = 0x67e1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939768));
    // 0x67e1d8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x67E1D8u;
    SET_GPR_U32(ctx, 31, 0x67E1E0u);
    ctx->pc = 0x67E1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E1D8u;
    // 0x67e1dc: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x67E1D8u, 0x67E1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E1E0u;
label_67e1e0:
    // 0x67e1e0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67e1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67e1e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x67e1e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e1e8: 0x24a59490  addiu       $a1, $a1, -0x6B70
    ctx->pc = 0x67e1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939792));
    // 0x67e1ec: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x67E1ECu;
    SET_GPR_U32(ctx, 31, 0x67E1F4u);
    ctx->pc = 0x67E1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E1ECu;
    // 0x67e1f0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x67E1ECu, 0x67E1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E1F4u;
label_67e1f4:
    // 0x67e1f4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67e1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67e1f8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x67e1f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e1fc: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x67E1FCu;
    {
        const bool branch_taken_0x67e1fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E1FCu;
        // 0x67e200: 0x24a594b0  addiu       $a1, $a1, -0x6B50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e1fc) {
            ctx->pc = 0x67E2D0u;
            goto label_67e2d0;
        }
    }
    ctx->pc = 0x67E204u;
label_67e204:
    // 0x67e204: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x67E204u;
    {
        const bool branch_taken_0x67e204 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x67E208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E204u;
        // 0x67e208: 0x8384a608  lb          $a0, -0x59F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e204) {
            ctx->pc = 0x67E220u;
            goto label_67e220;
        }
    }
    ctx->pc = 0x67E20Cu;
    // 0x67e20c: 0x8384a607  lb          $a0, -0x59F9($gp)
    ctx->pc = 0x67e20cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944263)));
    // 0x67e210: 0xc1b716e  jal         func_6DC5B8
    ctx->pc = 0x67E210u;
    SET_GPR_U32(ctx, 31, 0x67E218u);
    ctx->pc = 0x67E214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E210u;
    // 0x67e214: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC5B8u, 0x67E210u, 0x67E218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E218u;
label_67e218:
    // 0x67e218: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x67E218u;
    {
        const bool branch_taken_0x67e218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E218u;
        // 0x67e21c: 0x8390a607  lb          $s0, -0x59F9($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944263)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e218) {
            ctx->pc = 0x67E22Cu;
            goto label_67e22c;
        }
    }
    ctx->pc = 0x67E220u;
label_67e220:
    // 0x67e220: 0xc1b716e  jal         func_6DC5B8
    ctx->pc = 0x67E220u;
    SET_GPR_U32(ctx, 31, 0x67E228u);
    ctx->pc = 0x67E224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E220u;
    // 0x67e224: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC5B8u, 0x67E220u, 0x67E228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E228u;
label_67e228:
    // 0x67e228: 0x8390a608  lb          $s0, -0x59F8($gp)
    ctx->pc = 0x67e228u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944264)));
label_67e22c:
    // 0x67e22c: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x67e22cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x67e230: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67E230u;
    {
        const bool branch_taken_0x67e230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67E234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E230u;
        // 0x67e234: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e230) {
            ctx->pc = 0x67E250u;
            goto label_67e250;
        }
    }
    ctx->pc = 0x67E238u;
    // 0x67e238: 0x26020007  addiu       $v0, $s0, 0x7
    ctx->pc = 0x67e238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 7));
    // 0x67e23c: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x67e23cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x67e240: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x67e240u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x67e244: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x67e244u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x67e248: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x67e248u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x67e24c: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x67e24cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_67e250:
    // 0x67e250: 0xc1f47f2  jal         func_7D1FC8
    ctx->pc = 0x67E250u;
    SET_GPR_U32(ctx, 31, 0x67E258u);
    ctx->pc = 0x67E254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E250u;
    // 0x67e254: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1FC8u, 0x67E250u, 0x67E258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E258u;
label_67e258:
    // 0x67e258: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x67E258u;
    {
        const bool branch_taken_0x67e258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E258u;
        // 0x67e25c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e258) {
            ctx->pc = 0x67E2E0u;
            goto label_67e2e0;
        }
    }
    ctx->pc = 0x67E260u;
    // 0x67e260: 0x26030003  addiu       $v1, $s0, 0x3
    ctx->pc = 0x67e260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x67e264: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x67e264u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x67e268: 0x202180b  movn        $v1, $s0, $v0
    ctx->pc = 0x67e268u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
    // 0x67e26c: 0x38083  sra         $s0, $v1, 2
    ctx->pc = 0x67e26cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 2));
    // 0x67e270: 0xc1f47ae  jal         func_7D1EB8
    ctx->pc = 0x67E270u;
    SET_GPR_U32(ctx, 31, 0x67E278u);
    ctx->pc = 0x67E274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E270u;
    // 0x67e274: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1EB8u, 0x67E270u, 0x67E278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E278u;
label_67e278:
    // 0x67e278: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x67E278u;
    {
        const bool branch_taken_0x67e278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67E27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E278u;
        // 0x67e27c: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e278) {
            ctx->pc = 0x67E2E4u;
            goto label_67e2e4;
        }
    }
    ctx->pc = 0x67E280u;
    // 0x67e280: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x67e280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67e284: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67e284u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67e288: 0x24a594d0  addiu       $a1, $a1, -0x6B30
    ctx->pc = 0x67e288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939856));
    // 0x67e28c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x67e28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e290: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x67e290u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e294: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x67E294u;
    SET_GPR_U32(ctx, 31, 0x67E29Cu);
    ctx->pc = 0x67E298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E294u;
    // 0x67e298: 0xa382a60c  sb          $v0, -0x59F4($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944268), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x67E294u, 0x67E29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E29Cu;
label_67e29c:
    // 0x67e29c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67e29cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67e2a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x67e2a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e2a4: 0x24a594f8  addiu       $a1, $a1, -0x6B08
    ctx->pc = 0x67e2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939896));
    // 0x67e2a8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x67E2A8u;
    SET_GPR_U32(ctx, 31, 0x67E2B0u);
    ctx->pc = 0x67E2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E2A8u;
    // 0x67e2ac: 0x26060001  addiu       $a2, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x67E2A8u, 0x67E2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E2B0u;
label_67e2b0:
    // 0x67e2b0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67e2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67e2b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x67e2b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e2b8: 0x24a59518  addiu       $a1, $a1, -0x6AE8
    ctx->pc = 0x67e2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939928));
    // 0x67e2bc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x67E2BCu;
    SET_GPR_U32(ctx, 31, 0x67E2C4u);
    ctx->pc = 0x67E2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E2BCu;
    // 0x67e2c0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x67E2BCu, 0x67E2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E2C4u;
label_67e2c4:
    // 0x67e2c4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67e2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67e2c8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x67e2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e2cc: 0x24a59538  addiu       $a1, $a1, -0x6AC8
    ctx->pc = 0x67e2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939960));
label_67e2d0:
    // 0x67e2d0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x67E2D0u;
    SET_GPR_U32(ctx, 31, 0x67E2D8u);
    ctx->pc = 0x67E2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E2D0u;
    // 0x67e2d4: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x67E2D0u, 0x67E2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E2D8u;
label_67e2d8:
    // 0x67e2d8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x67E2D8u;
    {
        const bool branch_taken_0x67e2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E2D8u;
        // 0x67e2dc: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e2d8) {
            ctx->pc = 0x67E36Cu;
            goto label_67e36c;
        }
    }
    ctx->pc = 0x67E2E0u;
label_67e2e0:
    // 0x67e2e0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67e2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
label_67e2e4:
    // 0x67e2e4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x67e2e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e2e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x67e2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e2ec: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x67E2ECu;
    SET_GPR_U32(ctx, 31, 0x67E2F4u);
    ctx->pc = 0x67E2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E2ECu;
    // 0x67e2f0: 0x24a59548  addiu       $a1, $a1, -0x6AB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x67E2ECu, 0x67E2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E2F4u;
label_67e2f4:
    // 0x67e2f4: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x67e2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x67e2f8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x67e2f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e2fc: 0x24689560  addiu       $t0, $v1, -0x6AA0
    ctx->pc = 0x67e2fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940000));
    // 0x67e300: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x67e300u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x67e304: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x67e304u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x67e308: 0x6906000f  ldl         $a2, 0xF($t0)
    ctx->pc = 0x67e308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x67e30c: 0x6d060008  ldr         $a2, 0x8($t0)
    ctx->pc = 0x67e30cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x67e310: 0x81070010  lb          $a3, 0x10($t0)
    ctx->pc = 0x67e310u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8D9570u));
    // 0x67e314: 0xb2220007  sdl         $v0, 0x7($s1)
    ctx->pc = 0x67e314u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x67e318: 0xb6220000  sdr         $v0, 0x0($s1)
    ctx->pc = 0x67e318u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x67e31c: 0xb226000f  sdl         $a2, 0xF($s1)
    ctx->pc = 0x67e31cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x67e320: 0xb6260008  sdr         $a2, 0x8($s1)
    ctx->pc = 0x67e320u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x67e324: 0xa2270010  sb          $a3, 0x10($s1)
    ctx->pc = 0x67e324u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 7));
    // 0x67e328: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x67E328u;
    SET_GPR_U32(ctx, 31, 0x67E330u);
    ctx->pc = 0x67E32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E328u;
    // 0x67e32c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x67E328u, 0x67E330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E330u;
label_67e330:
    // 0x67e330: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67e330u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67e334: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x67e334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e338: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x67E338u;
    SET_GPR_U32(ctx, 31, 0x67E340u);
    ctx->pc = 0x67E33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E338u;
    // 0x67e33c: 0x24a59578  addiu       $a1, $a1, -0x6A88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x67E338u, 0x67E340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E340u;
label_67e340:
    // 0x67e340: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67e340u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67e344: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x67e344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e348: 0x24a59588  addiu       $a1, $a1, -0x6A78
    ctx->pc = 0x67e348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940040));
    // 0x67e34c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x67E34Cu;
    SET_GPR_U32(ctx, 31, 0x67E354u);
    ctx->pc = 0x67E350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E34Cu;
    // 0x67e350: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x67E34Cu, 0x67E354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E354u;
label_67e354:
    // 0x67e354: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67e354u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67e358: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x67e358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e35c: 0x24a595a8  addiu       $a1, $a1, -0x6A58
    ctx->pc = 0x67e35cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940072));
    // 0x67e360: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x67E360u;
    SET_GPR_U32(ctx, 31, 0x67E368u);
    ctx->pc = 0x67E364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E360u;
    // 0x67e364: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x67E360u, 0x67E368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E368u;
label_67e368:
    // 0x67e368: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x67e368u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_67e36c:
    // 0x67e36c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x67e36cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x67e370: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x67e370u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x67e374: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x67e374u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x67e378: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x67e378u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x67e37c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x67e37cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x67e380: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x67e380u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x67e384: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x67e384u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x67e388: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x67e388u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67e38c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x67e38cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67e390: 0x3e00008  jr          $ra
    ctx->pc = 0x67E390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67E394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E390u;
        // 0x67e394: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67E390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67E398u;
}
