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

// Function: FUN_001a44e8
// Address: 0x1a44e8 - 0x1a4a58
void FUN_001a44e8_0x1a44e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a44e8_0x1a44e8");
#endif

    switch (ctx->pc) {
        case 0x1a4544u: goto label_1a4544;
        case 0x1a4558u: goto label_1a4558;
        case 0x1a456cu: goto label_1a456c;
        case 0x1a4584u: goto label_1a4584;
        case 0x1a4598u: goto label_1a4598;
        case 0x1a45acu: goto label_1a45ac;
        case 0x1a45b8u: goto label_1a45b8;
        case 0x1a4630u: goto label_1a4630;
        case 0x1a4674u: goto label_1a4674;
        case 0x1a4684u: goto label_1a4684;
        case 0x1a4694u: goto label_1a4694;
        case 0x1a46c8u: goto label_1a46c8;
        case 0x1a46f0u: goto label_1a46f0;
        case 0x1a4768u: goto label_1a4768;
        case 0x1a47acu: goto label_1a47ac;
        case 0x1a47bcu: goto label_1a47bc;
        case 0x1a47ccu: goto label_1a47cc;
        case 0x1a4800u: goto label_1a4800;
        case 0x1a4830u: goto label_1a4830;
        case 0x1a4870u: goto label_1a4870;
        case 0x1a48c0u: goto label_1a48c0;
        case 0x1a4910u: goto label_1a4910;
        case 0x1a4958u: goto label_1a4958;
        case 0x1a4978u: goto label_1a4978;
        case 0x1a4988u: goto label_1a4988;
        case 0x1a4998u: goto label_1a4998;
        case 0x1a49e8u: goto label_1a49e8;
        case 0x1a4a14u: goto label_1a4a14;
        case 0x1a4a1cu: goto label_1a4a1c;
        case 0x1a4a24u: goto label_1a4a24;
        default: break;
    }

    ctx->pc = 0x1a44e8u;

    // 0x1a44e8: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x1a44e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x1a44ec: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x1a44ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x1a44f0: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x1a44f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x1a44f4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x1a44f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x1a44f8: 0xafa70064  sw          $a3, 0x64($sp)
    ctx->pc = 0x1a44f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 7));
    // 0x1a44fc: 0x30b5ffff  andi        $s5, $a1, 0xFFFF
    ctx->pc = 0x1a44fcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1a4500: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x1a4500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x1a4504: 0x2610ae90  addiu       $s0, $s0, -0x5170
    ctx->pc = 0x1a4504u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946448));
    // 0x1a4508: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x1a4508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x1a450c: 0x158880  sll         $s1, $s5, 2
    ctx->pc = 0x1a450cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x1a4510: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x1a4510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x1a4514: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1a4514u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4518: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x1a4518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x1a451c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a451cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4520: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x1a4520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x1a4524: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a4524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4528: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x1a4528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x1a452c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a452cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4530: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x1a4530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x1a4534: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1a4534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1a4538: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1a4538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1a453c: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1A453Cu;
    SET_GPR_U32(ctx, 31, 0x1A4544u);
    ctx->pc = 0x1A4540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A453Cu;
    // 0x1a4540: 0xa4e00000  sh          $zero, 0x0($a3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1A453Cu, 0x1A4544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4544u;
label_1a4544:
    // 0x1a4544: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x1a4544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x1a4548: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a4548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a454c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a454cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4550: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1A4550u;
    SET_GPR_U32(ctx, 31, 0x1A4558u);
    ctx->pc = 0x1A4554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4550u;
    // 0x1a4554: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1A4550u, 0x1A4558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4558u;
label_1a4558:
    // 0x1a4558: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x1a4558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
    // 0x1a455c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a455cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4560: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a4560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4564: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1A4564u;
    SET_GPR_U32(ctx, 31, 0x1A456Cu);
    ctx->pc = 0x1A4568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4564u;
    // 0x1a4568: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1A4564u, 0x1A456Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A456Cu;
label_1a456c:
    // 0x1a456c: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x1a456cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1a4570: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a4570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4574: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x1a4574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x1a4578: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x1a4578u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1a457c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1A457Cu;
    SET_GPR_U32(ctx, 31, 0x1A4584u);
    ctx->pc = 0x1A4580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A457Cu;
    // 0x1a4580: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1A457Cu, 0x1A4584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4584u;
label_1a4584:
    // 0x1a4584: 0x8fa4006c  lw          $a0, 0x6C($sp)
    ctx->pc = 0x1a4584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1a4588: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a4588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a458c: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x1a458cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1a4590: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1A4590u;
    SET_GPR_U32(ctx, 31, 0x1A4598u);
    ctx->pc = 0x1A4594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4590u;
    // 0x1a4594: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1A4590u, 0x1A4598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4598u;
label_1a4598:
    // 0x1a4598: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x1a4598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a459c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a459cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a45a0: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x1a45a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1a45a4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1A45A4u;
    SET_GPR_U32(ctx, 31, 0x1A45ACu);
    ctx->pc = 0x1A45A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A45A4u;
    // 0x1a45a8: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1A45A4u, 0x1A45ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A45ACu;
label_1a45ac:
    // 0x1a45ac: 0x12a00040  beqz        $s5, . + 4 + (0x40 << 2)
    ctx->pc = 0x1A45ACu;
    {
        const bool branch_taken_0x1a45ac = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A45B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A45ACu;
        // 0x1a45b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a45ac) {
            ctx->pc = 0x1A46B0u;
            goto label_1a46b0;
        }
    }
    ctx->pc = 0x1A45B4u;
    // 0x1a45b4: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1a45b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_1a45b8:
    // 0x1a45b8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1a45b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a45bc: 0x400013  mtlo        $v0
    ctx->pc = 0x1a45bcu;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a45c0: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x1a45c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a45c4: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A45C4u;
    {
        const bool branch_taken_0x1a45c4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A45C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A45C4u;
        // 0x1a45c8: 0x70a22000  madd        $a0, $a1, $v0 (Delay Slot)
        { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a45c4) {
            ctx->pc = 0x1A45D4u;
            goto label_1a45d4;
        }
    }
    ctx->pc = 0x1A45CCu;
    // 0x1a45cc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A45CCu;
    {
        const bool branch_taken_0x1a45cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A45D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A45CCu;
        // 0x1a45d0: 0x84940020  lh          $s4, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a45cc) {
            ctx->pc = 0x1A45F0u;
            goto label_1a45f0;
        }
    }
    ctx->pc = 0x1A45D4u;
label_1a45d4:
    // 0x1a45d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a45d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a45d8: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A45D8u;
    {
        const bool branch_taken_0x1a45d8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A45DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A45D8u;
        // 0x1a45dc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a45d8) {
            ctx->pc = 0x1A45E8u;
            goto label_1a45e8;
        }
    }
    ctx->pc = 0x1A45E0u;
    // 0x1a45e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A45E0u;
    {
        const bool branch_taken_0x1a45e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A45E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A45E0u;
        // 0x1a45e4: 0x8494003c  lh          $s4, 0x3C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a45e0) {
            ctx->pc = 0x1A45F0u;
            goto label_1a45f0;
        }
    }
    ctx->pc = 0x1A45E8u;
label_1a45e8:
    // 0x1a45e8: 0x52420001  beql        $s2, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A45E8u;
    {
        const bool branch_taken_0x1a45e8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a45e8) {
            ctx->pc = 0x1A45ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A45E8u;
            // 0x1a45ec: 0x84940058  lh          $s4, 0x58($a0) (Delay Slot)
            SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A45F0u;
            goto label_1a45f0;
        }
    }
    ctx->pc = 0x1A45F0u;
label_1a45f0:
    // 0x1a45f0: 0x24b00001  addiu       $s0, $a1, 0x1
    ctx->pc = 0x1a45f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1a45f4: 0x215102a  slt         $v0, $s0, $s5
    ctx->pc = 0x1a45f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1a45f8: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1A45F8u;
    {
        const bool branch_taken_0x1a45f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A45FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A45F8u;
        // 0x1a45fc: 0x200b82d  daddu       $s7, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a45f8) {
            ctx->pc = 0x1A46A0u;
            goto label_1a46a0;
        }
    }
    ctx->pc = 0x1A4600u;
    // 0x1a4600: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1a4600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a4604: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x1a4604u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a4608: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x1a4608u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a460c: 0x2b78023  subu        $s0, $s5, $s7
    ctx->pc = 0x1a460cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
    // 0x1a4610: 0x400013  mtlo        $v0
    ctx->pc = 0x1a4610u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a4614: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x1a4614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a4618: 0x70a29800  madd        $s3, $a1, $v0
    ctx->pc = 0x1a4618u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x1a461c: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1a461cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a4620: 0x400013  mtlo        $v0
    ctx->pc = 0x1a4620u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a4624: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x1a4624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a4628: 0x72e28800  madd        $s1, $s7, $v0
    ctx->pc = 0x1a4628u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x1a462c: 0x0  nop
    ctx->pc = 0x1a462cu;
    // NOP
label_1a4630:
    // 0x1a4630: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a4630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4634: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4634u;
    {
        const bool branch_taken_0x1a4634 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4634u;
        // 0x1a4638: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4634) {
            ctx->pc = 0x1A4644u;
            goto label_1a4644;
        }
    }
    ctx->pc = 0x1A463Cu;
    // 0x1a463c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A463Cu;
    {
        const bool branch_taken_0x1a463c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A463Cu;
        // 0x1a4640: 0x84820020  lh          $v0, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a463c) {
            ctx->pc = 0x1A465Cu;
            goto label_1a465c;
        }
    }
    ctx->pc = 0x1A4644u;
label_1a4644:
    // 0x1a4644: 0x165e0003  bne         $s2, $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4644u;
    {
        const bool branch_taken_0x1a4644 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 30));
        if (branch_taken_0x1a4644) {
            ctx->pc = 0x1A4654u;
            goto label_1a4654;
        }
    }
    ctx->pc = 0x1A464Cu;
    // 0x1a464c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A464Cu;
    {
        const bool branch_taken_0x1a464c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A464Cu;
        // 0x1a4650: 0x8482003c  lh          $v0, 0x3C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a464c) {
            ctx->pc = 0x1A465Cu;
            goto label_1a465c;
        }
    }
    ctx->pc = 0x1A4654u;
label_1a4654:
    // 0x1a4654: 0x52560001  beql        $s2, $s6, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A4654u;
    {
        const bool branch_taken_0x1a4654 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 22));
        if (branch_taken_0x1a4654) {
            ctx->pc = 0x1A4658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A4654u;
            // 0x1a4658: 0x84820058  lh          $v0, 0x58($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A465Cu;
            goto label_1a465c;
        }
    }
    ctx->pc = 0x1A465Cu;
label_1a465c:
    // 0x1a465c: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x1a465cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1a4660: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1A4660u;
    {
        const bool branch_taken_0x1a4660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4660u;
        // 0x1a4664: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4660) {
            ctx->pc = 0x1A4694u;
            goto label_1a4694;
        }
    }
    ctx->pc = 0x1A4668u;
    // 0x1a4668: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1a4668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a466c: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A466Cu;
    SET_GPR_U32(ctx, 31, 0x1A4674u);
    ctx->pc = 0x1A4670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A466Cu;
    // 0x1a4670: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A466Cu, 0x1A4674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4674u;
label_1a4674:
    // 0x1a4674: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a4674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4678: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a4678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a467c: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A467Cu;
    SET_GPR_U32(ctx, 31, 0x1A4684u);
    ctx->pc = 0x1A4680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A467Cu;
    // 0x1a4680: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A467Cu, 0x1A4684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4684u;
label_1a4684:
    // 0x1a4684: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a4684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4688: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1a4688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a468c: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A468Cu;
    SET_GPR_U32(ctx, 31, 0x1A4694u);
    ctx->pc = 0x1A4690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A468Cu;
    // 0x1a4690: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A468Cu, 0x1A4694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4694u;
label_1a4694:
    // 0x1a4694: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1a4694u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1a4698: 0x1600ffe5  bnez        $s0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1A4698u;
    {
        const bool branch_taken_0x1a4698 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4698u;
        // 0x1a469c: 0x26310060  addiu       $s1, $s1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4698) {
            ctx->pc = 0x1A4630u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a4630;
        }
    }
    ctx->pc = 0x1A46A0u;
label_1a46a0:
    // 0x1a46a0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1a46a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a46a4: 0xb5102a  slt         $v0, $a1, $s5
    ctx->pc = 0x1a46a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1a46a8: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x1A46A8u;
    {
        const bool branch_taken_0x1a46a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A46ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A46A8u;
        // 0x1a46ac: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a46a8) {
            ctx->pc = 0x1A45B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a45b8;
        }
    }
    ctx->pc = 0x1A46B0u;
label_1a46b0:
    // 0x1a46b0: 0x26a3ffff  addiu       $v1, $s5, -0x1
    ctx->pc = 0x1a46b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x1a46b4: 0x12a0000b  beqz        $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x1A46B4u;
    {
        const bool branch_taken_0x1a46b4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A46B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A46B4u;
        // 0x1a46b8: 0xafa30074  sw          $v1, 0x74($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a46b4) {
            ctx->pc = 0x1A46E4u;
            goto label_1a46e4;
        }
    }
    ctx->pc = 0x1A46BCu;
    // 0x1a46bc: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x1a46bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1a46c0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1a46c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a46c4: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x1a46c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_1a46c8:
    // 0x1a46c8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a46c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a46cc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1a46ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1a46d0: 0x24630060  addiu       $v1, $v1, 0x60
    ctx->pc = 0x1a46d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
    // 0x1a46d4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1a46d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1a46d8: 0x0  nop
    ctx->pc = 0x1a46d8u;
    // NOP
    // 0x1a46dc: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A46DCu;
    {
        const bool branch_taken_0x1a46dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A46E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A46DCu;
        // 0x1a46e0: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a46dc) {
            ctx->pc = 0x1A46C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a46c8;
        }
    }
    ctx->pc = 0x1A46E4u;
label_1a46e4:
    // 0x1a46e4: 0x12a00040  beqz        $s5, . + 4 + (0x40 << 2)
    ctx->pc = 0x1A46E4u;
    {
        const bool branch_taken_0x1a46e4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A46E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A46E4u;
        // 0x1a46e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a46e4) {
            ctx->pc = 0x1A47E8u;
            goto label_1a47e8;
        }
    }
    ctx->pc = 0x1A46ECu;
    // 0x1a46ec: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1a46ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_1a46f0:
    // 0x1a46f0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1a46f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a46f4: 0x400013  mtlo        $v0
    ctx->pc = 0x1a46f4u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a46f8: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x1a46f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a46fc: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A46FCu;
    {
        const bool branch_taken_0x1a46fc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A46FCu;
        // 0x1a4700: 0x70a22000  madd        $a0, $a1, $v0 (Delay Slot)
        { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a46fc) {
            ctx->pc = 0x1A470Cu;
            goto label_1a470c;
        }
    }
    ctx->pc = 0x1A4704u;
    // 0x1a4704: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A4704u;
    {
        const bool branch_taken_0x1a4704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4704u;
        // 0x1a4708: 0x84940024  lh          $s4, 0x24($a0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4704) {
            ctx->pc = 0x1A4728u;
            goto label_1a4728;
        }
    }
    ctx->pc = 0x1A470Cu;
label_1a470c:
    // 0x1a470c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a470cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a4710: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4710u;
    {
        const bool branch_taken_0x1a4710 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A4714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4710u;
        // 0x1a4714: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4710) {
            ctx->pc = 0x1A4720u;
            goto label_1a4720;
        }
    }
    ctx->pc = 0x1A4718u;
    // 0x1a4718: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4718u;
    {
        const bool branch_taken_0x1a4718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A471Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4718u;
        // 0x1a471c: 0x84940040  lh          $s4, 0x40($a0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4718) {
            ctx->pc = 0x1A4728u;
            goto label_1a4728;
        }
    }
    ctx->pc = 0x1A4720u;
label_1a4720:
    // 0x1a4720: 0x52420001  beql        $s2, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A4720u;
    {
        const bool branch_taken_0x1a4720 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a4720) {
            ctx->pc = 0x1A4724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A4720u;
            // 0x1a4724: 0x8494005c  lh          $s4, 0x5C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A4728u;
            goto label_1a4728;
        }
    }
    ctx->pc = 0x1A4728u;
label_1a4728:
    // 0x1a4728: 0x24b00001  addiu       $s0, $a1, 0x1
    ctx->pc = 0x1a4728u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1a472c: 0x215102a  slt         $v0, $s0, $s5
    ctx->pc = 0x1a472cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1a4730: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1A4730u;
    {
        const bool branch_taken_0x1a4730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4730u;
        // 0x1a4734: 0x200b82d  daddu       $s7, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4730) {
            ctx->pc = 0x1A47D8u;
            goto label_1a47d8;
        }
    }
    ctx->pc = 0x1A4738u;
    // 0x1a4738: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1a4738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a473c: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x1a473cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a4740: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x1a4740u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a4744: 0x2b78023  subu        $s0, $s5, $s7
    ctx->pc = 0x1a4744u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
    // 0x1a4748: 0x400013  mtlo        $v0
    ctx->pc = 0x1a4748u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a474c: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x1a474cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a4750: 0x70a29800  madd        $s3, $a1, $v0
    ctx->pc = 0x1a4750u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x1a4754: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1a4754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a4758: 0x400013  mtlo        $v0
    ctx->pc = 0x1a4758u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a475c: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x1a475cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a4760: 0x72e28800  madd        $s1, $s7, $v0
    ctx->pc = 0x1a4760u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x1a4764: 0x0  nop
    ctx->pc = 0x1a4764u;
    // NOP
label_1a4768:
    // 0x1a4768: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a4768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a476c: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A476Cu;
    {
        const bool branch_taken_0x1a476c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A476Cu;
        // 0x1a4770: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a476c) {
            ctx->pc = 0x1A477Cu;
            goto label_1a477c;
        }
    }
    ctx->pc = 0x1A4774u;
    // 0x1a4774: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A4774u;
    {
        const bool branch_taken_0x1a4774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4774u;
        // 0x1a4778: 0x84820024  lh          $v0, 0x24($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4774) {
            ctx->pc = 0x1A4794u;
            goto label_1a4794;
        }
    }
    ctx->pc = 0x1A477Cu;
label_1a477c:
    // 0x1a477c: 0x165e0003  bne         $s2, $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A477Cu;
    {
        const bool branch_taken_0x1a477c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 30));
        if (branch_taken_0x1a477c) {
            ctx->pc = 0x1A478Cu;
            goto label_1a478c;
        }
    }
    ctx->pc = 0x1A4784u;
    // 0x1a4784: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4784u;
    {
        const bool branch_taken_0x1a4784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4784u;
        // 0x1a4788: 0x84820040  lh          $v0, 0x40($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4784) {
            ctx->pc = 0x1A4794u;
            goto label_1a4794;
        }
    }
    ctx->pc = 0x1A478Cu;
label_1a478c:
    // 0x1a478c: 0x52560001  beql        $s2, $s6, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A478Cu;
    {
        const bool branch_taken_0x1a478c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 22));
        if (branch_taken_0x1a478c) {
            ctx->pc = 0x1A4790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A478Cu;
            // 0x1a4790: 0x8482005c  lh          $v0, 0x5C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A4794u;
            goto label_1a4794;
        }
    }
    ctx->pc = 0x1A4794u;
label_1a4794:
    // 0x1a4794: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x1a4794u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1a4798: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1A4798u;
    {
        const bool branch_taken_0x1a4798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4798u;
        // 0x1a479c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4798) {
            ctx->pc = 0x1A47CCu;
            goto label_1a47cc;
        }
    }
    ctx->pc = 0x1A47A0u;
    // 0x1a47a0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1a47a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a47a4: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A47A4u;
    SET_GPR_U32(ctx, 31, 0x1A47ACu);
    ctx->pc = 0x1A47A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A47A4u;
    // 0x1a47a8: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A47A4u, 0x1A47ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A47ACu;
label_1a47ac:
    // 0x1a47ac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a47acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a47b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a47b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a47b4: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A47B4u;
    SET_GPR_U32(ctx, 31, 0x1A47BCu);
    ctx->pc = 0x1A47B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A47B4u;
    // 0x1a47b8: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A47B4u, 0x1A47BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A47BCu;
label_1a47bc:
    // 0x1a47bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a47bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a47c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1a47c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a47c4: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A47C4u;
    SET_GPR_U32(ctx, 31, 0x1A47CCu);
    ctx->pc = 0x1A47C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A47C4u;
    // 0x1a47c8: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A47C4u, 0x1A47CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A47CCu;
label_1a47cc:
    // 0x1a47cc: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1a47ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1a47d0: 0x1600ffe5  bnez        $s0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1A47D0u;
    {
        const bool branch_taken_0x1a47d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A47D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A47D0u;
        // 0x1a47d4: 0x26310060  addiu       $s1, $s1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a47d0) {
            ctx->pc = 0x1A4768u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a4768;
        }
    }
    ctx->pc = 0x1A47D8u;
label_1a47d8:
    // 0x1a47d8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1a47d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a47dc: 0xb5102a  slt         $v0, $a1, $s5
    ctx->pc = 0x1a47dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1a47e0: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x1A47E0u;
    {
        const bool branch_taken_0x1a47e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A47E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A47E0u;
        // 0x1a47e4: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a47e0) {
            ctx->pc = 0x1A46F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a46f0;
        }
    }
    ctx->pc = 0x1A47E8u;
label_1a47e8:
    // 0x1a47e8: 0x12a00046  beqz        $s5, . + 4 + (0x46 << 2)
    ctx->pc = 0x1A47E8u;
    {
        const bool branch_taken_0x1a47e8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A47ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A47E8u;
        // 0x1a47ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a47e8) {
            ctx->pc = 0x1A4904u;
            goto label_1a4904;
        }
    }
    ctx->pc = 0x1A47F0u;
    // 0x1a47f0: 0x8fa4006c  lw          $a0, 0x6C($sp)
    ctx->pc = 0x1a47f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1a47f4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1a47f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a47f8: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x1a47f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a47fc: 0x0  nop
    ctx->pc = 0x1a47fcu;
    // NOP
label_1a4800:
    // 0x1a4800: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a4800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a4804: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1a4804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1a4808: 0x24630060  addiu       $v1, $v1, 0x60
    ctx->pc = 0x1a4808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
    // 0x1a480c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1a480cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1a4810: 0x0  nop
    ctx->pc = 0x1a4810u;
    // NOP
    // 0x1a4814: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A4814u;
    {
        const bool branch_taken_0x1a4814 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4814u;
        // 0x1a4818: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4814) {
            ctx->pc = 0x1A4800u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a4800;
        }
    }
    ctx->pc = 0x1A481Cu;
    // 0x1a481c: 0x12a00039  beqz        $s5, . + 4 + (0x39 << 2)
    ctx->pc = 0x1A481Cu;
    {
        const bool branch_taken_0x1a481c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A481Cu;
        // 0x1a4820: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a481c) {
            ctx->pc = 0x1A4904u;
            goto label_1a4904;
        }
    }
    ctx->pc = 0x1A4824u;
    // 0x1a4824: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x1a4824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a4828: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x1a4828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a482c: 0x0  nop
    ctx->pc = 0x1a482cu;
    // NOP
label_1a4830:
    // 0x1a4830: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1a4830u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1a4834: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1a4834u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4838: 0x24b70001  addiu       $s7, $a1, 0x1
    ctx->pc = 0x1a4838u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1a483c: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x1a483cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a4840: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a4840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4844: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1a4844u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1a4848: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1a4848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a484c: 0x400013  mtlo        $v0
    ctx->pc = 0x1a484cu;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a4850: 0x12a00012  beqz        $s5, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A4850u;
    {
        const bool branch_taken_0x1a4850 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4850u;
        // 0x1a4854: 0x70a62000  madd        $a0, $a1, $a2 (Delay Slot)
        { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4850) {
            ctx->pc = 0x1A489Cu;
            goto label_1a489c;
        }
    }
    ctx->pc = 0x1A4858u;
    // 0x1a4858: 0x8fa50068  lw          $a1, 0x68($sp)
    ctx->pc = 0x1a4858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1a485c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1a485cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a4860: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1a4860u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a4864: 0x1045000d  beq         $v0, $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x1A4864u;
    {
        const bool branch_taken_0x1a4864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x1A4868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4864u;
        // 0x1a4868: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4864) {
            ctx->pc = 0x1A489Cu;
            goto label_1a489c;
        }
    }
    ctx->pc = 0x1A486Cu;
    // 0x1a486c: 0x0  nop
    ctx->pc = 0x1a486cu;
    // NOP
label_1a4870:
    // 0x1a4870: 0x215102a  slt         $v0, $s0, $s5
    ctx->pc = 0x1a4870u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1a4874: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A4874u;
    {
        const bool branch_taken_0x1a4874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4874u;
        // 0x1a4878: 0x8fa30068  lw          $v1, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4874) {
            ctx->pc = 0x1A489Cu;
            goto label_1a489c;
        }
    }
    ctx->pc = 0x1A487Cu;
    // 0x1a487c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1a487cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1a4880: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a4880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a4884: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1a4884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a4888: 0x5465fff9  bnel        $v1, $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1A4888u;
    {
        const bool branch_taken_0x1a4888 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1a4888) {
            ctx->pc = 0x1A488Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A4888u;
            // 0x1a488c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A4870u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a4870;
        }
    }
    ctx->pc = 0x1A4890u;
    // 0x1a4890: 0x8fa50070  lw          $a1, 0x70($sp)
    ctx->pc = 0x1a4890u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a4894: 0x2851021  addu        $v0, $s4, $a1
    ctx->pc = 0x1a4894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
    // 0x1a4898: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x1a4898u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_1a489c:
    // 0x1a489c: 0x12a00015  beqz        $s5, . + 4 + (0x15 << 2)
    ctx->pc = 0x1A489Cu;
    {
        const bool branch_taken_0x1a489c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A48A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A489Cu;
        // 0x1a48a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a489c) {
            ctx->pc = 0x1A48F4u;
            goto label_1a48f4;
        }
    }
    ctx->pc = 0x1A48A4u;
    // 0x1a48a4: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x1a48a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1a48a8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1a48a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a48ac: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a48acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a48b0: 0x50450011  beql        $v0, $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A48B0u;
    {
        const bool branch_taken_0x1a48b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1a48b0) {
            ctx->pc = 0x1A48B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A48B0u;
            // 0x1a48b4: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A48F8u;
            goto label_1a48f8;
        }
    }
    ctx->pc = 0x1A48B8u;
    // 0x1a48b8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a48b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a48bc: 0x0  nop
    ctx->pc = 0x1a48bcu;
    // NOP
label_1a48c0:
    // 0x1a48c0: 0x215102a  slt         $v0, $s0, $s5
    ctx->pc = 0x1a48c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1a48c4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A48C4u;
    {
        const bool branch_taken_0x1a48c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A48C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A48C4u;
        // 0x1a48c8: 0x8fa3006c  lw          $v1, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a48c4) {
            ctx->pc = 0x1A48F4u;
            goto label_1a48f4;
        }
    }
    ctx->pc = 0x1A48CCu;
    // 0x1a48cc: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1a48ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1a48d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a48d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a48d4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1a48d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a48d8: 0x5465fff9  bnel        $v1, $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1A48D8u;
    {
        const bool branch_taken_0x1a48d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1a48d8) {
            ctx->pc = 0x1A48DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A48D8u;
            // 0x1a48dc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A48C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a48c0;
        }
    }
    ctx->pc = 0x1A48E0u;
    // 0x1a48e0: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x1a48e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a48e4: 0x2841821  addu        $v1, $s4, $a0
    ctx->pc = 0x1a48e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x1a48e8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a48e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a48ec: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1a48ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1a48f0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1a48f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1a48f4:
    // 0x1a48f4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1a48f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1a48f8:
    // 0x1a48f8: 0xb5102a  slt         $v0, $a1, $s5
    ctx->pc = 0x1a48f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1a48fc: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x1A48FCu;
    {
        const bool branch_taken_0x1a48fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A48FCu;
        // 0x1a4900: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a48fc) {
            ctx->pc = 0x1A4830u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a4830;
        }
    }
    ctx->pc = 0x1A4904u;
label_1a4904:
    // 0x1a4904: 0x8fb30074  lw          $s3, 0x74($sp)
    ctx->pc = 0x1a4904u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x1a4908: 0x12a00032  beqz        $s5, . + 4 + (0x32 << 2)
    ctx->pc = 0x1A4908u;
    {
        const bool branch_taken_0x1a4908 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A490Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4908u;
        // 0x1a490c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4908) {
            ctx->pc = 0x1A49D4u;
            goto label_1a49d4;
        }
    }
    ctx->pc = 0x1A4910u;
label_1a4910:
    // 0x1a4910: 0x24b00001  addiu       $s0, $a1, 0x1
    ctx->pc = 0x1a4910u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1a4914: 0x5a080  sll         $s4, $a1, 2
    ctx->pc = 0x1a4914u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1a4918: 0x215102a  slt         $v0, $s0, $s5
    ctx->pc = 0x1a4918u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1a491c: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1A491Cu;
    {
        const bool branch_taken_0x1a491c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A491Cu;
        // 0x1a4920: 0x200b82d  daddu       $s7, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a491c) {
            ctx->pc = 0x1A49B4u;
            goto label_1a49b4;
        }
    }
    ctx->pc = 0x1A4924u;
    // 0x1a4924: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1a4924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a4928: 0x2b78023  subu        $s0, $s5, $s7
    ctx->pc = 0x1a4928u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
    // 0x1a492c: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x1a492cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a4930: 0x400013  mtlo        $v0
    ctx->pc = 0x1a4930u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a4934: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x1a4934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a4938: 0x283f021  addu        $fp, $s4, $v1
    ctx->pc = 0x1a4938u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1a493c: 0x70a2b000  madd        $s6, $a1, $v0
    ctx->pc = 0x1a493cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 22, (int32_t)result); }
    // 0x1a4940: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1a4940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a4944: 0x400013  mtlo        $v0
    ctx->pc = 0x1a4944u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a4948: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x1a4948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a494c: 0x72e29000  madd        $s2, $s7, $v0
    ctx->pc = 0x1a494cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x1a4950: 0x171080  sll         $v0, $s7, 2
    ctx->pc = 0x1a4950u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x1a4954: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1a4954u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a4958:
    // 0x1a4958: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1a4958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a495c: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x1a495cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1a4960: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1a4960u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1a4964: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1A4964u;
    {
        const bool branch_taken_0x1a4964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4964u;
        // 0x1a4968: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4964) {
            ctx->pc = 0x1A499Cu;
            goto label_1a499c;
        }
    }
    ctx->pc = 0x1A496Cu;
    // 0x1a496c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1a496cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4970: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A4970u;
    SET_GPR_U32(ctx, 31, 0x1A4978u);
    ctx->pc = 0x1A4974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4970u;
    // 0x1a4974: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A4970u, 0x1A4978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4978u;
label_1a4978:
    // 0x1a4978: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1a4978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a497c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a497cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4980: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A4980u;
    SET_GPR_U32(ctx, 31, 0x1A4988u);
    ctx->pc = 0x1A4984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4980u;
    // 0x1a4984: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A4980u, 0x1A4988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4988u;
label_1a4988:
    // 0x1a4988: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a4988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a498c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1a498cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4990: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A4990u;
    SET_GPR_U32(ctx, 31, 0x1A4998u);
    ctx->pc = 0x1A4994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4990u;
    // 0x1a4994: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A4990u, 0x1A4998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4998u;
label_1a4998:
    // 0x1a4998: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1a4998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1a499c:
    // 0x1a499c: 0x26520060  addiu       $s2, $s2, 0x60
    ctx->pc = 0x1a499cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
    // 0x1a49a0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1a49a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1a49a4: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1a49a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1a49a8: 0x73102b  sltu        $v0, $v1, $s3
    ctx->pc = 0x1a49a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1a49ac: 0x1600ffea  bnez        $s0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1A49ACu;
    {
        const bool branch_taken_0x1a49ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A49B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A49ACu;
        // 0x1a49b0: 0x62980b  movn        $s3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a49ac) {
            ctx->pc = 0x1A4958u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a4958;
        }
    }
    ctx->pc = 0x1A49B4u;
label_1a49b4:
    // 0x1a49b4: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x1a49b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a49b8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1a49b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a49bc: 0x2841021  addu        $v0, $s4, $a0
    ctx->pc = 0x1a49bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x1a49c0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1a49c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a49c4: 0xb5202a  slt         $a0, $a1, $s5
    ctx->pc = 0x1a49c4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1a49c8: 0x73102b  sltu        $v0, $v1, $s3
    ctx->pc = 0x1a49c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1a49cc: 0x1480ffd0  bnez        $a0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x1A49CCu;
    {
        const bool branch_taken_0x1a49cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A49D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A49CCu;
        // 0x1a49d0: 0x62980b  movn        $s3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a49cc) {
            ctx->pc = 0x1A4910u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a4910;
        }
    }
    ctx->pc = 0x1A49D4u;
label_1a49d4:
    // 0x1a49d4: 0x12a0000b  beqz        $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x1A49D4u;
    {
        const bool branch_taken_0x1a49d4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A49D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A49D4u;
        // 0x1a49d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a49d4) {
            ctx->pc = 0x1A4A04u;
            goto label_1a4a04;
        }
    }
    ctx->pc = 0x1A49DCu;
    // 0x1a49dc: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x1a49dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a49e0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1a49e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a49e4: 0x0  nop
    ctx->pc = 0x1a49e4u;
    // NOP
label_1a49e8:
    // 0x1a49e8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a49e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a49ec: 0x14530003  bne         $v0, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A49ECu;
    {
        const bool branch_taken_0x1a49ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x1A49F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A49ECu;
        // 0x1a49f0: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a49ec) {
            ctx->pc = 0x1A49FCu;
            goto label_1a49fc;
        }
    }
    ctx->pc = 0x1A49F4u;
    // 0x1a49f4: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1a49f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1a49f8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1a49f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a49fc:
    // 0x1a49fc: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A49FCu;
    {
        const bool branch_taken_0x1a49fc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A49FCu;
        // 0x1a4a00: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a49fc) {
            ctx->pc = 0x1A49E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a49e8;
        }
    }
    ctx->pc = 0x1A4A04u;
label_1a4a04:
    // 0x1a4a04: 0x8fa50064  lw          $a1, 0x64($sp)
    ctx->pc = 0x1a4a04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1a4a08: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x1a4a08u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1a4a0c: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1A4A0Cu;
    SET_GPR_U32(ctx, 31, 0x1A4A14u);
    ctx->pc = 0x1A4A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4A0Cu;
    // 0x1a4a10: 0x8fa40068  lw          $a0, 0x68($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1A4A0Cu, 0x1A4A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4A14u;
label_1a4a14:
    // 0x1a4a14: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1A4A14u;
    SET_GPR_U32(ctx, 31, 0x1A4A1Cu);
    ctx->pc = 0x1A4A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4A14u;
    // 0x1a4a18: 0x8fa4006c  lw          $a0, 0x6C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1A4A14u, 0x1A4A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4A1Cu;
label_1a4a1c:
    // 0x1a4a1c: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1A4A1Cu;
    SET_GPR_U32(ctx, 31, 0x1A4A24u);
    ctx->pc = 0x1A4A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4A1Cu;
    // 0x1a4a20: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1A4A1Cu, 0x1A4A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4A24u;
label_1a4a24:
    // 0x1a4a24: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x1a4a24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1a4a28: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a4a28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4a2c: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x1a4a2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1a4a30: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x1a4a30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1a4a34: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x1a4a34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1a4a38: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x1a4a38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1a4a3c: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x1a4a3cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1a4a40: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x1a4a40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1a4a44: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x1a4a44u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1a4a48: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1a4a48u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a4a4c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1a4a4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a4a50: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A4A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4A50u;
        // 0x1a4a54: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A4A58u;
}
