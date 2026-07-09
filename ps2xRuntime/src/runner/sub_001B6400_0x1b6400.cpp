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

// Function: sub_001B6400
// Address: 0x1b6400 - 0x1b6540
void sub_001B6400_0x1b6400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6400_0x1b6400");
#endif

    switch (ctx->pc) {
        case 0x1b6430u: goto label_1b6430;
        case 0x1b6448u: goto label_1b6448;
        case 0x1b6458u: goto label_1b6458;
        case 0x1b646cu: goto label_1b646c;
        case 0x1b6480u: goto label_1b6480;
        case 0x1b6494u: goto label_1b6494;
        case 0x1b64acu: goto label_1b64ac;
        case 0x1b64c0u: goto label_1b64c0;
        case 0x1b64d4u: goto label_1b64d4;
        case 0x1b64e8u: goto label_1b64e8;
        case 0x1b64f4u: goto label_1b64f4;
        case 0x1b6504u: goto label_1b6504;
        case 0x1b651cu: goto label_1b651c;
        default: break;
    }

    ctx->pc = 0x1b6400u;

    // 0x1b6400: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b6400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b6404: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b6404u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6408: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1b6408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1b640c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b640cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b6410: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x1b6410u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x1b6414: 0x2610ae90  addiu       $s0, $s0, -0x5170
    ctx->pc = 0x1b6414u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946448));
    // 0x1b6418: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b6418u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b641c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1b641cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x1b6420: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x1b6420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1b6424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b6424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b6428: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1B6428u;
    SET_GPR_U32(ctx, 31, 0x1B6430u);
    ctx->pc = 0x1B642Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6428u;
    // 0x1b642c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1B6428u, 0x1B6430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6430u;
label_1b6430:
    // 0x1b6430: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b6430u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6434: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1b6434u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b6438: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b6438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b643c: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x1b643cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1b6440: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1B6440u;
    SET_GPR_U32(ctx, 31, 0x1B6448u);
    ctx->pc = 0x1B6444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6440u;
    // 0x1b6444: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1B6440u, 0x1B6448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6448u;
label_1b6448:
    // 0x1b6448: 0x24040380  addiu       $a0, $zero, 0x380
    ctx->pc = 0x1b6448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 896));
    // 0x1b644c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b644cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6450: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1B6450u;
    SET_GPR_U32(ctx, 31, 0x1B6458u);
    ctx->pc = 0x1B6454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6450u;
    // 0x1b6454: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1B6450u, 0x1B6458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6458u;
label_1b6458:
    // 0x1b6458: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x1b6458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b645c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b645cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6460: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b6460u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6464: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1B6464u;
    SET_GPR_U32(ctx, 31, 0x1B646Cu);
    ctx->pc = 0x1B6468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6464u;
    // 0x1b6468: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1B6464u, 0x1B646Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B646Cu;
label_1b646c:
    // 0x1b646c: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x1b646cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1b6470: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b6470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6474: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b6474u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6478: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1B6478u;
    SET_GPR_U32(ctx, 31, 0x1B6480u);
    ctx->pc = 0x1B647Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6478u;
    // 0x1b647c: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1B6478u, 0x1B6480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6480u;
label_1b6480:
    // 0x1b6480: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b6480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6484: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x1b6484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1b6488: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b6488u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b648c: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1B648Cu;
    SET_GPR_U32(ctx, 31, 0x1B6494u);
    ctx->pc = 0x1B6490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B648Cu;
    // 0x1b6490: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1B648Cu, 0x1B6494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6494u;
label_1b6494:
    // 0x1b6494: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1b6494u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1b6498: 0x24050380  addiu       $a1, $zero, 0x380
    ctx->pc = 0x1b6498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 896));
    // 0x1b649c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b649cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b64a0: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1b64a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b64a4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1B64A4u;
    SET_GPR_U32(ctx, 31, 0x1B64ACu);
    ctx->pc = 0x1B64A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B64A4u;
    // 0x1b64a8: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1B64A4u, 0x1B64ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B64ACu;
label_1b64ac:
    // 0x1b64ac: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x1b64acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1b64b0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1b64b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b64b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b64b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b64b8: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1B64B8u;
    SET_GPR_U32(ctx, 31, 0x1B64C0u);
    ctx->pc = 0x1B64BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B64B8u;
    // 0x1b64bc: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1B64B8u, 0x1B64C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B64C0u;
label_1b64c0:
    // 0x1b64c0: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x1b64c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1b64c4: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1b64c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1b64c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b64c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b64cc: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1B64CCu;
    SET_GPR_U32(ctx, 31, 0x1B64D4u);
    ctx->pc = 0x1B64D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B64CCu;
    // 0x1b64d0: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1B64CCu, 0x1B64D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B64D4u;
label_1b64d4:
    // 0x1b64d4: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x1b64d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1b64d8: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1b64d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1b64dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b64dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b64e0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1B64E0u;
    SET_GPR_U32(ctx, 31, 0x1B64E8u);
    ctx->pc = 0x1B64E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B64E0u;
    // 0x1b64e4: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1B64E0u, 0x1B64E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B64E8u;
label_1b64e8:
    // 0x1b64e8: 0xae510010  sw          $s1, 0x10($s2)
    ctx->pc = 0x1b64e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 17));
    // 0x1b64ec: 0xc06d962  jal         func_1B6588
    ctx->pc = 0x1B64ECu;
    SET_GPR_U32(ctx, 31, 0x1B64F4u);
    ctx->pc = 0x1B64F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B64ECu;
    // 0x1b64f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6588u, 0x1B64ECu, 0x1B64F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B64F4u;
label_1b64f4:
    // 0x1b64f4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B64F4u;
    {
        const bool branch_taken_0x1b64f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b64f4) {
            ctx->pc = 0x1B6514u;
            goto label_1b6514;
        }
    }
    ctx->pc = 0x1B64FCu;
    // 0x1b64fc: 0xc06da12  jal         func_1B6848
    ctx->pc = 0x1B64FCu;
    SET_GPR_U32(ctx, 31, 0x1B6504u);
    ctx->pc = 0x1B6500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B64FCu;
    // 0x1b6500: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6848u, 0x1B64FCu, 0x1B6504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6504u;
label_1b6504:
    // 0x1b6504: 0x96430016  lhu         $v1, 0x16($s2)
    ctx->pc = 0x1b6504u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x1b6508: 0x38630100  xori        $v1, $v1, 0x100
    ctx->pc = 0x1b6508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)256);
    // 0x1b650c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B650Cu;
    {
        const bool branch_taken_0x1b650c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B650Cu;
        // 0x1b6510: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b650c) {
            ctx->pc = 0x1B6524u;
            goto label_1b6524;
        }
    }
    ctx->pc = 0x1B6514u;
label_1b6514:
    // 0x1b6514: 0xc06d950  jal         func_1B6540
    ctx->pc = 0x1B6514u;
    SET_GPR_U32(ctx, 31, 0x1B651Cu);
    ctx->pc = 0x1B6518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6514u;
    // 0x1b6518: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6540u, 0x1B6514u, 0x1B651Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B651Cu;
label_1b651c:
    // 0x1b651c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b651cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6520: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1b6520u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b6524:
    // 0x1b6524: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1b6524u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b6528: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b6528u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b652c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1b652cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b6530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b6530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6534: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6534u;
        // 0x1b6538: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B653Cu;
    // 0x1b653c: 0x0  nop
    ctx->pc = 0x1b653cu;
    // NOP
}
