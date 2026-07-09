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

// Function: sub_00556870
// Address: 0x556870 - 0x556a58
void sub_00556870_0x556870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00556870_0x556870");
#endif

    switch (ctx->pc) {
        case 0x5568acu: goto label_5568ac;
        case 0x5568bcu: goto label_5568bc;
        case 0x5568d8u: goto label_5568d8;
        case 0x556900u: goto label_556900;
        case 0x556910u: goto label_556910;
        case 0x556924u: goto label_556924;
        case 0x556964u: goto label_556964;
        case 0x55697cu: goto label_55697c;
        case 0x556994u: goto label_556994;
        case 0x5569acu: goto label_5569ac;
        case 0x5569c4u: goto label_5569c4;
        case 0x5569ccu: goto label_5569cc;
        case 0x5569d4u: goto label_5569d4;
        case 0x5569dcu: goto label_5569dc;
        case 0x5569f4u: goto label_5569f4;
        case 0x556a4cu: goto label_556a4c;
        default: break;
    }

    ctx->pc = 0x556870u;

    // 0x556870: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x556870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x556874: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x556874u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x556878: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x556878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x55687c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x55687cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x556880: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x556880u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556884: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x556884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x556888: 0x2463c678  addiu       $v1, $v1, -0x3988
    ctx->pc = 0x556888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952568));
    // 0x55688c: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x55688cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x556890: 0x90620769  lbu         $v0, 0x769($v1)
    ctx->pc = 0x556890u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91CDE1u));
    // 0x556894: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x556894u;
    {
        const bool branch_taken_0x556894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x556898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556894u;
        // 0x556898: 0x3c05008b  lui         $a1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556894) {
            ctx->pc = 0x5568B4u;
            goto label_5568b4;
        }
    }
    ctx->pc = 0x55689Cu;
    // 0x55689c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x55689cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5568a0: 0x24a552f0  addiu       $a1, $a1, 0x52F0
    ctx->pc = 0x5568a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21232));
    // 0x5568a4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x5568A4u;
    SET_GPR_U32(ctx, 31, 0x5568ACu);
    ctx->pc = 0x5568A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5568A4u;
    // 0x5568a8: 0x2406004f  addiu       $a2, $zero, 0x4F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x5568A4u, 0x5568ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5568ACu;
label_5568ac:
    // 0x5568ac: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x5568ACu;
    {
        const bool branch_taken_0x5568ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5568B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5568ACu;
        // 0x5568b0: 0x2622c678  addiu       $v0, $s1, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5568ac) {
            ctx->pc = 0x556928u;
            goto label_556928;
        }
    }
    ctx->pc = 0x5568B4u;
label_5568b4:
    // 0x5568b4: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5568B4u;
    SET_GPR_U32(ctx, 31, 0x5568BCu);
    ctx->pc = 0x5568B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5568B4u;
    // 0x5568b8: 0x9064075d  lbu         $a0, 0x75D($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1885)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5568B4u, 0x5568BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5568BCu;
label_5568bc:
    // 0x5568bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5568bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5568c0: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x5568c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x5568c4: 0x24a55308  addiu       $a1, $a1, 0x5308
    ctx->pc = 0x5568c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21256));
    // 0x5568c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5568c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5568cc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5568ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5568d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5568D0u;
    SET_GPR_U32(ctx, 31, 0x5568D8u);
    ctx->pc = 0x5568D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5568D0u;
    // 0x5568d4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5568D0u, 0x5568D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5568D8u;
label_5568d8:
    // 0x5568d8: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x5568d8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5568dc: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x5568dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x5568e0: 0x5462000d  bnel        $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5568E0u;
    {
        const bool branch_taken_0x5568e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5568e0) {
            ctx->pc = 0x5568E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5568E0u;
            // 0x5568e4: 0x3c05008b  lui         $a1, 0x8B (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x556918u;
            goto label_556918;
        }
    }
    ctx->pc = 0x5568E8u;
    // 0x5568e8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x5568e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x5568ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5568ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5568f0: 0x24a55340  addiu       $a1, $a1, 0x5340
    ctx->pc = 0x5568f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21312));
    // 0x5568f4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5568f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5568f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5568F8u;
    SET_GPR_U32(ctx, 31, 0x556900u);
    ctx->pc = 0x5568FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5568F8u;
    // 0x5568fc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5568F8u, 0x556900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556900u;
label_556900:
    // 0x556900: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x556900u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x556904: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x556904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556908: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x556908u;
    SET_GPR_U32(ctx, 31, 0x556910u);
    ctx->pc = 0x55690Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556908u;
    // 0x55690c: 0x24a55378  addiu       $a1, $a1, 0x5378 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x556908u, 0x556910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556910u;
label_556910:
    // 0x556910: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x556910u;
    {
        const bool branch_taken_0x556910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x556914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556910u;
        // 0x556914: 0x2622c678  addiu       $v0, $s1, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556910) {
            ctx->pc = 0x556928u;
            goto label_556928;
        }
    }
    ctx->pc = 0x556918u;
label_556918:
    // 0x556918: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x556918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55691c: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x55691Cu;
    SET_GPR_U32(ctx, 31, 0x556924u);
    ctx->pc = 0x556920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55691Cu;
    // 0x556920: 0x24a55388  addiu       $a1, $a1, 0x5388 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x55691Cu, 0x556924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556924u;
label_556924:
    // 0x556924: 0x2622c678  addiu       $v0, $s1, -0x3988
    ctx->pc = 0x556924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294952568));
label_556928:
    // 0x556928: 0x8c430754  lw          $v1, 0x754($v0)
    ctx->pc = 0x556928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1876)));
    // 0x55692c: 0x2463ffd7  addiu       $v1, $v1, -0x29
    ctx->pc = 0x55692cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967255));
    // 0x556930: 0x2c620011  sltiu       $v0, $v1, 0x11
    ctx->pc = 0x556930u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x556934: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x556934u;
    {
        const bool branch_taken_0x556934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x556938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556934u;
        // 0x556938: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556934) {
            ctx->pc = 0x5569B4u;
            goto label_5569b4;
        }
    }
    ctx->pc = 0x55693Cu;
    // 0x55693c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x55693cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x556940: 0x244253f0  addiu       $v0, $v0, 0x53F0
    ctx->pc = 0x556940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21488));
    // 0x556944: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x556944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x556948: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x556948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x55694c: 0x800008  jr          $a0
    ctx->pc = 0x55694Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x556954u: goto label_556954;
            case 0x55696Cu: goto label_55696c;
            case 0x556984u: goto label_556984;
            case 0x55699Cu: goto label_55699c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55694Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x556954u;
label_556954:
    // 0x556954: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x556954u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x556958: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x556958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55695c: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x55695Cu;
    SET_GPR_U32(ctx, 31, 0x556964u);
    ctx->pc = 0x556960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55695Cu;
    // 0x556960: 0x24a55398  addiu       $a1, $a1, 0x5398 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x55695Cu, 0x556964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556964u;
label_556964:
    // 0x556964: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x556964u;
    {
        const bool branch_taken_0x556964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x556964) {
            ctx->pc = 0x5569C4u;
            goto label_5569c4;
        }
    }
    ctx->pc = 0x55696Cu;
label_55696c:
    // 0x55696c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x55696cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x556970: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x556970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556974: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x556974u;
    SET_GPR_U32(ctx, 31, 0x55697Cu);
    ctx->pc = 0x556978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556974u;
    // 0x556978: 0x24a553b0  addiu       $a1, $a1, 0x53B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x556974u, 0x55697Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55697Cu;
label_55697c:
    // 0x55697c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x55697Cu;
    {
        const bool branch_taken_0x55697c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x55697c) {
            ctx->pc = 0x5569C4u;
            goto label_5569c4;
        }
    }
    ctx->pc = 0x556984u;
label_556984:
    // 0x556984: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x556984u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x556988: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x556988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55698c: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x55698Cu;
    SET_GPR_U32(ctx, 31, 0x556994u);
    ctx->pc = 0x556990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55698Cu;
    // 0x556990: 0x24a553c0  addiu       $a1, $a1, 0x53C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x55698Cu, 0x556994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556994u;
label_556994:
    // 0x556994: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x556994u;
    {
        const bool branch_taken_0x556994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x556994) {
            ctx->pc = 0x5569C4u;
            goto label_5569c4;
        }
    }
    ctx->pc = 0x55699Cu;
label_55699c:
    // 0x55699c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x55699cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x5569a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5569a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5569a4: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x5569A4u;
    SET_GPR_U32(ctx, 31, 0x5569ACu);
    ctx->pc = 0x5569A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5569A4u;
    // 0x5569a8: 0x24a553d0  addiu       $a1, $a1, 0x53D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x5569A4u, 0x5569ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5569ACu;
label_5569ac:
    // 0x5569ac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5569ACu;
    {
        const bool branch_taken_0x5569ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5569ac) {
            ctx->pc = 0x5569C4u;
            goto label_5569c4;
        }
    }
    ctx->pc = 0x5569B4u;
label_5569b4:
    // 0x5569b4: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x5569b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x5569b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5569b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5569bc: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x5569BCu;
    SET_GPR_U32(ctx, 31, 0x5569C4u);
    ctx->pc = 0x5569C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5569BCu;
    // 0x5569c0: 0x24a553e0  addiu       $a1, $a1, 0x53E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x5569BCu, 0x5569C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5569C4u;
label_5569c4:
    // 0x5569c4: 0xc1b7ff4  jal         func_6DFFD0
    ctx->pc = 0x5569C4u;
    SET_GPR_U32(ctx, 31, 0x5569CCu);
    ctx->pc = 0x5569C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5569C4u;
    // 0x5569c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFFD0u, 0x5569C4u, 0x5569CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5569CCu;
label_5569cc:
    // 0x5569cc: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5569CCu;
    SET_GPR_U32(ctx, 31, 0x5569D4u);
    ctx->pc = 0x5569D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5569CCu;
    // 0x5569d0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5569CCu, 0x5569D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5569D4u;
label_5569d4:
    // 0x5569d4: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x5569D4u;
    SET_GPR_U32(ctx, 31, 0x5569DCu);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x5569D4u, 0x5569DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5569DCu;
label_5569dc:
    // 0x5569dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5569dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5569e0: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x5569e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5569e4: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x5569e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5569e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5569e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5569ec: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x5569ECu;
    SET_GPR_U32(ctx, 31, 0x5569F4u);
    ctx->pc = 0x5569F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5569ECu;
    // 0x5569f0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x5569ECu, 0x5569F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5569F4u;
label_5569f4:
    // 0x5569f4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5569f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5569f8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5569f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5569fc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x5569fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x556a00: 0x3e00008  jr          $ra
    ctx->pc = 0x556A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x556A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556A00u;
        // 0x556a04: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x556A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x556A08u;
    // 0x556a08: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x556a08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x556a0c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x556a0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x556a10: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x556a10u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x556a14: 0x0  nop
    ctx->pc = 0x556a14u;
    // NOP
    // 0x556a18: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x556A18u;
    {
        const bool branch_taken_0x556a18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x556A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556A18u;
        // 0x556a1c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556a18) {
            ctx->pc = 0x556A4Cu;
            goto label_556a4c;
        }
    }
    ctx->pc = 0x556A20u;
    // 0x556a20: 0x2ca20010  sltiu       $v0, $a1, 0x10
    ctx->pc = 0x556a20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x556a24: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x556A24u;
    {
        const bool branch_taken_0x556a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x556A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556A24u;
        // 0x556a28: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556a24) {
            ctx->pc = 0x556A4Cu;
            goto label_556a4c;
        }
    }
    ctx->pc = 0x556A2Cu;
    // 0x556a2c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x556a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x556a30: 0x24425440  addiu       $v0, $v0, 0x5440
    ctx->pc = 0x556a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21568));
    // 0x556a34: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x556a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x556a38: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x556a38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x556a3c: 0x800008  jr          $a0
    ctx->pc = 0x556A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x556A44u: goto label_556a44;
            case 0x556A4Cu: goto label_556a4c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x556A3Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x556A44u;
label_556a44:
    // 0x556a44: 0xc153c64  jal         func_54F190
    ctx->pc = 0x556A44u;
    SET_GPR_U32(ctx, 31, 0x556A4Cu);
    ctx->pc = 0x54F190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F190u, 0x556A44u, 0x556A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556A4Cu;
label_556a4c:
    // 0x556a4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x556a4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x556a50: 0x3e00008  jr          $ra
    ctx->pc = 0x556A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x556A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556A50u;
        // 0x556a54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x556A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x556A58u;
}
