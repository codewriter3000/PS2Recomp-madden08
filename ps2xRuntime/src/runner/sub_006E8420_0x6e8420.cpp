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

// Function: sub_006E8420
// Address: 0x6e8420 - 0x6e85c8
void sub_006E8420_0x6e8420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E8420_0x6e8420");
#endif

    switch (ctx->pc) {
        case 0x6e8468u: goto label_6e8468;
        case 0x6e8470u: goto label_6e8470;
        case 0x6e8478u: goto label_6e8478;
        case 0x6e8488u: goto label_6e8488;
        case 0x6e8498u: goto label_6e8498;
        case 0x6e84a8u: goto label_6e84a8;
        case 0x6e84b0u: goto label_6e84b0;
        case 0x6e84bcu: goto label_6e84bc;
        case 0x6e84d8u: goto label_6e84d8;
        case 0x6e8508u: goto label_6e8508;
        case 0x6e8514u: goto label_6e8514;
        case 0x6e852cu: goto label_6e852c;
        case 0x6e8534u: goto label_6e8534;
        case 0x6e8550u: goto label_6e8550;
        case 0x6e855cu: goto label_6e855c;
        case 0x6e8564u: goto label_6e8564;
        case 0x6e857cu: goto label_6e857c;
        case 0x6e8594u: goto label_6e8594;
        case 0x6e859cu: goto label_6e859c;
        default: break;
    }

    ctx->pc = 0x6e8420u;

    // 0x6e8420: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6e8420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6e8424: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6e8424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6e8428: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6e8428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6e842c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6e842cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6e8430: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6e8430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6e8434: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6e8434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8438: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6e8438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6e843c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6e843cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8440: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6e8440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6e8444: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6e8444u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8448: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6e8448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6e844c: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x6e844cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x6e8450: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x6e8450u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x6e8454: 0xa3a30003  sb          $v1, 0x3($sp)
    ctx->pc = 0x6e8454u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x6e8458: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x6e8458u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x6e845c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x6e845cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x6e8460: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x6E8460u;
    SET_GPR_U32(ctx, 31, 0x6E8468u);
    ctx->pc = 0x6E8464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8460u;
    // 0x6e8464: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x6E8460u, 0x6E8468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8468u;
label_6e8468:
    // 0x6e8468: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x6E8468u;
    SET_GPR_U32(ctx, 31, 0x6E8470u);
    ctx->pc = 0x6E846Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8468u;
    // 0x6e846c: 0xa7a20010  sh          $v0, 0x10($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x6E8468u, 0x6E8470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8470u;
label_6e8470:
    // 0x6e8470: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6E8470u;
    SET_GPR_U32(ctx, 31, 0x6E8478u);
    ctx->pc = 0x6E8474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8470u;
    // 0x6e8474: 0xa7a20012  sh          $v0, 0x12($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6E8470u, 0x6E8478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8478u;
label_6e8478:
    // 0x6e8478: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6E8478u;
    {
        const bool branch_taken_0x6e8478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E847Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8478u;
        // 0x6e847c: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e8478) {
            ctx->pc = 0x6E84B4u;
            goto label_6e84b4;
        }
    }
    ctx->pc = 0x6E8480u;
    // 0x6e8480: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x6E8480u;
    SET_GPR_U32(ctx, 31, 0x6E8488u);
    ctx->pc = 0x6E8484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8480u;
    // 0x6e8484: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x6E8480u, 0x6E8488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8488u;
label_6e8488:
    // 0x6e8488: 0x10500005  beq         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E8488u;
    {
        const bool branch_taken_0x6e8488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x6e8488) {
            ctx->pc = 0x6E84A0u;
            goto label_6e84a0;
        }
    }
    ctx->pc = 0x6E8490u;
    // 0x6e8490: 0xc1f00fa  jal         func_7C03E8
    ctx->pc = 0x6E8490u;
    SET_GPR_U32(ctx, 31, 0x6E8498u);
    ctx->pc = 0x7C03E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C03E8u, 0x6E8490u, 0x6E8498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8498u;
label_6e8498:
    // 0x6e8498: 0x14500006  bne         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6E8498u;
    {
        const bool branch_taken_0x6e8498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x6e8498) {
            ctx->pc = 0x6E84B4u;
            goto label_6e84b4;
        }
    }
    ctx->pc = 0x6E84A0u;
label_6e84a0:
    // 0x6e84a0: 0xc1f00c8  jal         func_7C0320
    ctx->pc = 0x6E84A0u;
    SET_GPR_U32(ctx, 31, 0x6E84A8u);
    ctx->pc = 0x7C0320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0320u, 0x6E84A0u, 0x6E84A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E84A8u;
label_6e84a8:
    // 0x6e84a8: 0xc1f00d8  jal         func_7C0360
    ctx->pc = 0x6E84A8u;
    SET_GPR_U32(ctx, 31, 0x6E84B0u);
    ctx->pc = 0x6E84ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E84A8u;
    // 0x6e84ac: 0xa7a20010  sh          $v0, 0x10($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0360u, 0x6E84A8u, 0x6E84B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E84B0u;
label_6e84b0:
    // 0x6e84b0: 0xa7a20012  sh          $v0, 0x12($sp)
    ctx->pc = 0x6e84b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 2));
label_6e84b4:
    // 0x6e84b4: 0xc1fd18a  jal         func_7F4628
    ctx->pc = 0x6E84B4u;
    SET_GPR_U32(ctx, 31, 0x6E84BCu);
    ctx->pc = 0x6E84B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E84B4u;
    // 0x6e84b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4628u, 0x6E84B4u, 0x6E84BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E84BCu;
label_6e84bc:
    // 0x6e84bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6e84bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e84c0: 0x2a220007  slti        $v0, $s1, 0x7
    ctx->pc = 0x6e84c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x6e84c4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E84C4u;
    {
        const bool branch_taken_0x6e84c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e84c4) {
            ctx->pc = 0x6E84C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E84C4u;
            // 0x6e84c8: 0x8e03001c  lw          $v1, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E84DCu;
            goto label_6e84dc;
        }
    }
    ctx->pc = 0x6E84CCu;
    // 0x6e84cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e84ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e84d0: 0xc11b29a  jal         func_46CA68
    ctx->pc = 0x6E84D0u;
    SET_GPR_U32(ctx, 31, 0x6E84D8u);
    ctx->pc = 0x6E84D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E84D0u;
    // 0x6e84d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46CA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46CA68u, 0x6E84D0u, 0x6E84D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E84D8u;
label_6e84d8:
    // 0x6e84d8: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x6e84d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_6e84dc:
    // 0x6e84dc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6e84dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6e84e0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x6e84e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6e84e4: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x6e84e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x6e84e8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x6e84e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x6e84ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e84ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e84f0: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x6e84f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x6e84f4: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x6e84f4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x6e84f8: 0x3c014370  lui         $at, 0x4370
    ctx->pc = 0x6e84f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17264 << 16));
    // 0x6e84fc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6e84fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6e8500: 0xc1fd272  jal         func_7F49C8
    ctx->pc = 0x6E8500u;
    SET_GPR_U32(ctx, 31, 0x6E8508u);
    ctx->pc = 0x6E8504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8500u;
    // 0x6e8504: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F49C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F49C8u, 0x6E8500u, 0x6E8508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8508u;
label_6e8508:
    // 0x6e8508: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e8508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e850c: 0xc1ebbfa  jal         func_7AEFE8
    ctx->pc = 0x6E850Cu;
    SET_GPR_U32(ctx, 31, 0x6E8514u);
    ctx->pc = 0x6E8510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E850Cu;
    // 0x6e8510: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AEFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AEFE8u, 0x6E850Cu, 0x6E8514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8514u;
label_6e8514:
    // 0x6e8514: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6e8514u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8518: 0x3c060080  lui         $a2, 0x80
    ctx->pc = 0x6e8518u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
    // 0x6e851c: 0x3c070080  lui         $a3, 0x80
    ctx->pc = 0x6e851cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)128 << 16));
    // 0x6e8520: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6e8520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8524: 0xc1ebe20  jal         func_7AF880
    ctx->pc = 0x6E8524u;
    SET_GPR_U32(ctx, 31, 0x6E852Cu);
    ctx->pc = 0x6E8528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8524u;
    // 0x6e8528: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF880u, 0x6E8524u, 0x6E852Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E852Cu;
label_6e852c:
    // 0x6e852c: 0xc1f0eaa  jal         func_7C3AA8
    ctx->pc = 0x6E852Cu;
    SET_GPR_U32(ctx, 31, 0x6E8534u);
    ctx->pc = 0x6E8530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E852Cu;
    // 0x6e8530: 0x3c040010  lui         $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3AA8u, 0x6E852Cu, 0x6E8534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8534u;
label_6e8534:
    // 0x6e8534: 0x4600a003  div.s       $f0, $f20, $f0
    ctx->pc = 0x6e8534u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[0] = ctx->f[20] / ctx->f[0];
    // 0x6e8538: 0x3c0143a0  lui         $at, 0x43A0
    ctx->pc = 0x6e8538u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17312 << 16));
    // 0x6e853c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6e853cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6e8540: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x6e8540u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x6e8544: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e8544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8548: 0xc1ebe14  jal         func_7AF850
    ctx->pc = 0x6E8548u;
    SET_GPR_U32(ctx, 31, 0x6E8550u);
    ctx->pc = 0x6E854Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8548u;
    // 0x6e854c: 0x46000387  neg.s       $f14, $f0 (Delay Slot)
    ctx->f[14] = FPU_NEG_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF850u, 0x6E8548u, 0x6E8550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8550u;
label_6e8550:
    // 0x6e8550: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e8550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8554: 0xc1ebc0c  jal         func_7AF030
    ctx->pc = 0x6E8554u;
    SET_GPR_U32(ctx, 31, 0x6E855Cu);
    ctx->pc = 0x6E8558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8554u;
    // 0x6e8558: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF030u, 0x6E8554u, 0x6E855Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E855Cu;
label_6e855c:
    // 0x6e855c: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6E855Cu;
    SET_GPR_U32(ctx, 31, 0x6E8564u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6E855Cu, 0x6E8564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8564u;
label_6e8564:
    // 0x6e8564: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6E8564u;
    {
        const bool branch_taken_0x6e8564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e8564) {
            ctx->pc = 0x6E8584u;
            goto label_6e8584;
        }
    }
    ctx->pc = 0x6E856Cu;
    // 0x6e856c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6e856cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6e8570: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6e8570u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6e8574: 0xc1ebcfe  jal         func_7AF3F8
    ctx->pc = 0x6E8574u;
    SET_GPR_U32(ctx, 31, 0x6E857Cu);
    ctx->pc = 0x6E8578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8574u;
    // 0x6e8578: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF3F8u, 0x6E8574u, 0x6E857Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E857Cu;
label_6e857c:
    // 0x6e857c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6E857Cu;
    {
        const bool branch_taken_0x6e857c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e857c) {
            ctx->pc = 0x6E8594u;
            goto label_6e8594;
        }
    }
    ctx->pc = 0x6E8584u;
label_6e8584:
    // 0x6e8584: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x6e8584u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x6e8588: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6e8588u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6e858c: 0xc1ebcfe  jal         func_7AF3F8
    ctx->pc = 0x6E858Cu;
    SET_GPR_U32(ctx, 31, 0x6E8594u);
    ctx->pc = 0x6E8590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E858Cu;
    // 0x6e8590: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF3F8u, 0x6E858Cu, 0x6E8594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8594u;
label_6e8594:
    // 0x6e8594: 0xc1ba5fc  jal         func_6E97F0
    ctx->pc = 0x6E8594u;
    SET_GPR_U32(ctx, 31, 0x6E859Cu);
    ctx->pc = 0x6E8598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8594u;
    // 0x6e8598: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97F0u, 0x6E8594u, 0x6E859Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E859Cu;
label_6e859c:
    // 0x6e859c: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x6e859cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x6e85a0: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x6e85a0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x6e85a4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6e85a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6e85a8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6e85a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6e85ac: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6e85acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e85b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6e85b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e85b4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6e85b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e85b8: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x6e85b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6e85bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6E85BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E85C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E85BCu;
        // 0x6e85c0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E85BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E85C4u;
    // 0x6e85c4: 0x0  nop
    ctx->pc = 0x6e85c4u;
    // NOP
}
