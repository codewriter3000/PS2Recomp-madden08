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

// Function: FUN_005e94a8
// Address: 0x5e94a8 - 0x5e9b00
void FUN_005e94a8_0x5e94a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e94a8_0x5e94a8");
#endif

    switch (ctx->pc) {
        case 0x5e94f0u: goto label_5e94f0;
        case 0x5e9504u: goto label_5e9504;
        case 0x5e9518u: goto label_5e9518;
        case 0x5e9520u: goto label_5e9520;
        case 0x5e9530u: goto label_5e9530;
        case 0x5e9544u: goto label_5e9544;
        case 0x5e957cu: goto label_5e957c;
        case 0x5e95a0u: goto label_5e95a0;
        case 0x5e95acu: goto label_5e95ac;
        case 0x5e95d4u: goto label_5e95d4;
        case 0x5e95dcu: goto label_5e95dc;
        case 0x5e9608u: goto label_5e9608;
        case 0x5e962cu: goto label_5e962c;
        case 0x5e966cu: goto label_5e966c;
        case 0x5e9680u: goto label_5e9680;
        case 0x5e9698u: goto label_5e9698;
        case 0x5e96e8u: goto label_5e96e8;
        case 0x5e96f0u: goto label_5e96f0;
        case 0x5e9708u: goto label_5e9708;
        case 0x5e9724u: goto label_5e9724;
        case 0x5e9748u: goto label_5e9748;
        case 0x5e977cu: goto label_5e977c;
        case 0x5e9790u: goto label_5e9790;
        case 0x5e97b8u: goto label_5e97b8;
        case 0x5e97e0u: goto label_5e97e0;
        case 0x5e9818u: goto label_5e9818;
        case 0x5e9824u: goto label_5e9824;
        case 0x5e9834u: goto label_5e9834;
        case 0x5e98f8u: goto label_5e98f8;
        case 0x5e991cu: goto label_5e991c;
        case 0x5e9924u: goto label_5e9924;
        case 0x5e992cu: goto label_5e992c;
        case 0x5e9938u: goto label_5e9938;
        case 0x5e9954u: goto label_5e9954;
        case 0x5e9974u: goto label_5e9974;
        case 0x5e9994u: goto label_5e9994;
        case 0x5e99a0u: goto label_5e99a0;
        case 0x5e99b4u: goto label_5e99b4;
        case 0x5e99d0u: goto label_5e99d0;
        case 0x5e9a94u: goto label_5e9a94;
        case 0x5e9aa4u: goto label_5e9aa4;
        case 0x5e9ab0u: goto label_5e9ab0;
        case 0x5e9ac4u: goto label_5e9ac4;
        default: break;
    }

    ctx->pc = 0x5e94a8u;

    // 0x5e94a8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x5e94a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x5e94ac: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x5e94acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x5e94b0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x5e94b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x5e94b4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5e94b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e94b8: 0xe7b600e0  swc1        $f22, 0xE0($sp)
    ctx->pc = 0x5e94b8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x5e94bc: 0xafa60024  sw          $a2, 0x24($sp)
    ctx->pc = 0x5e94bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
    // 0x5e94c0: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x5e94c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x5e94c4: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x5e94c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x5e94c8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x5e94c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x5e94cc: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x5e94ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x5e94d0: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x5e94d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x5e94d4: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x5e94d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x5e94d8: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x5e94d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x5e94dc: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x5e94dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x5e94e0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5e94e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5e94e4: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x5e94e4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x5e94e8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5E94E8u;
    SET_GPR_U32(ctx, 31, 0x5E94F0u);
    ctx->pc = 0x5E94ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E94E8u;
    // 0x5e94ec: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5E94E8u, 0x5E94F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E94F0u;
label_5e94f0:
    // 0x5e94f0: 0x3c014387  lui         $at, 0x4387
    ctx->pc = 0x5e94f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17287 << 16));
    // 0x5e94f4: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x5e94f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x5e94f8: 0x96850024  lhu         $a1, 0x24($s4)
    ctx->pc = 0x5e94f8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x5e94fc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5E94FCu;
    SET_GPR_U32(ctx, 31, 0x5E9504u);
    ctx->pc = 0x5E9500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E94FCu;
    // 0x5e9500: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5E94FCu, 0x5E9504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9504u;
label_5e9504:
    // 0x5e9504: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x5e9504u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9508: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5e9508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e950c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e950cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9510: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5E9510u;
    SET_GPR_U32(ctx, 31, 0x5E9518u);
    ctx->pc = 0x5E9514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9510u;
    // 0x5e9514: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5E9510u, 0x5E9518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9518u;
label_5e9518:
    // 0x5e9518: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5E9518u;
    SET_GPR_U32(ctx, 31, 0x5E9520u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5E9518u, 0x5E9520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9520u;
label_5e9520:
    // 0x5e9520: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x5E9520u;
    {
        const bool branch_taken_0x5e9520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e9520) {
            ctx->pc = 0x5E9524u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E9520u;
            // 0x5e9524: 0x8e830024  lw          $v1, 0x24($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E9554u;
            goto label_5e9554;
        }
    }
    ctx->pc = 0x5E9528u;
    // 0x5e9528: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5E9528u;
    SET_GPR_U32(ctx, 31, 0x5E9530u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5E9528u, 0x5E9530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9530u;
label_5e9530:
    // 0x5e9530: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5e9530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e9534: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5E9534u;
    {
        const bool branch_taken_0x5e9534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5e9534) {
            ctx->pc = 0x5E9538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E9534u;
            // 0x5e9538: 0x8e830024  lw          $v1, 0x24($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E9554u;
            goto label_5e9554;
        }
    }
    ctx->pc = 0x5E953Cu;
    // 0x5e953c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5E953Cu;
    SET_GPR_U32(ctx, 31, 0x5E9544u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5E953Cu, 0x5E9544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9544u;
label_5e9544:
    // 0x5e9544: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5e9544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e9548: 0x54430062  bnel        $v0, $v1, . + 4 + (0x62 << 2)
    ctx->pc = 0x5E9548u;
    {
        const bool branch_taken_0x5e9548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5e9548) {
            ctx->pc = 0x5E954Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E9548u;
            // 0x5e954c: 0x92820049  lbu         $v0, 0x49($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 73)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E96D4u;
            goto label_5e96d4;
        }
    }
    ctx->pc = 0x5E9550u;
    // 0x5e9550: 0x8e830024  lw          $v1, 0x24($s4)
    ctx->pc = 0x5e9550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
label_5e9554:
    // 0x5e9554: 0x8e820020  lw          $v0, 0x20($s4)
    ctx->pc = 0x5e9554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x5e9558: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x5e9558u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5e955c: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x5E955Cu;
    {
        const bool branch_taken_0x5e955c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e955c) {
            ctx->pc = 0x5E9664u;
            goto label_5e9664;
        }
    }
    ctx->pc = 0x5E9564u;
    // 0x5e9564: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x5E9564u;
    {
        const bool branch_taken_0x5e9564 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E9568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9564u;
        // 0x5e9568: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e9564) {
            ctx->pc = 0x5E95C8u;
            goto label_5e95c8;
        }
    }
    ctx->pc = 0x5E956Cu;
    // 0x5e956c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e956cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9570: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x5e9570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5e9574: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5E9574u;
    SET_GPR_U32(ctx, 31, 0x5E957Cu);
    ctx->pc = 0x5E9578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9574u;
    // 0x5e9578: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5E9574u, 0x5E957Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E957Cu;
label_5e957c:
    // 0x5e957c: 0x8e860024  lw          $a2, 0x24($s4)
    ctx->pc = 0x5e957cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x5e9580: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x5e9580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5e9584: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x5e9584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x5e9588: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e9588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e958c: 0xc33018  mult        $a2, $a2, $v1
    ctx->pc = 0x5e958cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x5e9590: 0x24c5fff4  addiu       $a1, $a2, -0xC
    ctx->pc = 0x5e9590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967284));
    // 0x5e9594: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x5e9594u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x5e9598: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x5E9598u;
    SET_GPR_U32(ctx, 31, 0x5E95A0u);
    ctx->pc = 0x5E959Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9598u;
    // 0x5e959c: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x5E9598u, 0x5E95A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E95A0u;
label_5e95a0:
    // 0x5e95a0: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x5e95a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5e95a4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5E95A4u;
    SET_GPR_U32(ctx, 31, 0x5E95ACu);
    ctx->pc = 0x5E95A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E95A4u;
    // 0x5e95a8: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5E95A4u, 0x5E95ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E95ACu;
label_5e95ac:
    // 0x5e95ac: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5e95acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5e95b0: 0x0  nop
    ctx->pc = 0x5e95b0u;
    // NOP
    // 0x5e95b4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5e95b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5e95b8: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x5e95b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x5e95bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e95bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e95c0: 0x0  nop
    ctx->pc = 0x5e95c0u;
    // NOP
    // 0x5e95c4: 0x46000d82  mul.s       $f22, $f1, $f0
    ctx->pc = 0x5e95c4u;
    ctx->f[22] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_5e95c8:
    // 0x5e95c8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5e95c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e95cc: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x5E95CCu;
    SET_GPR_U32(ctx, 31, 0x5E95D4u);
    ctx->pc = 0x5E95D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E95CCu;
    // 0x5e95d0: 0x26de01b0  addiu       $fp, $s6, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 22), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x5E95CCu, 0x5E95D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E95D4u;
label_5e95d4:
    // 0x5e95d4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5E95D4u;
    SET_GPR_U32(ctx, 31, 0x5E95DCu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5E95D4u, 0x5E95DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E95DCu;
label_5e95dc:
    // 0x5e95dc: 0x8e830024  lw          $v1, 0x24($s4)
    ctx->pc = 0x5e95dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x5e95e0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5e95e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5e95e4: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x5e95e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x5e95e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e95e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e95ec: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x5e95ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5e95f0: 0x4600b386  mov.s       $f14, $f22
    ctx->pc = 0x5e95f0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    // 0x5e95f4: 0x92850024  lbu         $a1, 0x24($s4)
    ctx->pc = 0x5e95f4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x5e95f8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x5e95f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x5e95fc: 0xc46d0004  lwc1        $f13, 0x4($v1)
    ctx->pc = 0x5e95fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5e9600: 0xc105b96  jal         func_416E58
    ctx->pc = 0x5E9600u;
    SET_GPR_U32(ctx, 31, 0x5E9608u);
    ctx->pc = 0x5E9604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9600u;
    // 0x5e9604: 0xc46c0000  lwc1        $f12, 0x0($v1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x5E9600u, 0x5E9608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9608u;
label_5e9608:
    // 0x5e9608: 0x8ec2000c  lw          $v0, 0xC($s6)
    ctx->pc = 0x5e9608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x5e960c: 0x2403f7ff  addiu       $v1, $zero, -0x801
    ctx->pc = 0x5e960cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x5e9610: 0x8ec501c8  lw          $a1, 0x1C8($s6)
    ctx->pc = 0x5e9610u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 456)));
    // 0x5e9614: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5e9614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9618: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5e9618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5e961c: 0x3c014150  lui         $at, 0x4150
    ctx->pc = 0x5e961cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16720 << 16));
    // 0x5e9620: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5e9620u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5e9624: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x5E9624u;
    SET_GPR_U32(ctx, 31, 0x5E962Cu);
    ctx->pc = 0x5E9628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9624u;
    // 0x5e9628: 0xaec2000c  sw          $v0, 0xC($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x5E9624u, 0x5E962Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E962Cu;
label_5e962c:
    // 0x5e962c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5e962cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e9630: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x5e9630u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x5e9634: 0xc6c101b0  lwc1        $f1, 0x1B0($s6)
    ctx->pc = 0x5e9634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e9638: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x5e9638u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x5e963c: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x5e963cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x5e9640: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x5e9640u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x5e9644: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5e9644u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5e9648: 0xe44101b0  swc1        $f1, 0x1B0($v0)
    ctx->pc = 0x5e9648u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 432), bits); }
    // 0x5e964c: 0xc6c001b4  lwc1        $f0, 0x1B4($s6)
    ctx->pc = 0x5e964cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e9650: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5e9650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e9654: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x5e9654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x5e9658: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5e9658u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5e965c: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x5E965Cu;
    {
        const bool branch_taken_0x5e965c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E9660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E965Cu;
        // 0x5e9660: 0xe46001b4  swc1        $f0, 0x1B4($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 436), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e965c) {
            ctx->pc = 0x5E98D4u;
            goto label_5e98d4;
        }
    }
    ctx->pc = 0x5E9664u;
label_5e9664:
    // 0x5e9664: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5E9664u;
    SET_GPR_U32(ctx, 31, 0x5E966Cu);
    ctx->pc = 0x5E9668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9664u;
    // 0x5e9668: 0x26de01b0  addiu       $fp, $s6, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 22), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5E9664u, 0x5E966Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E966Cu;
label_5e966c:
    // 0x5e966c: 0x96850020  lhu         $a1, 0x20($s4)
    ctx->pc = 0x5e966cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x5e9670: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e9670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9674: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x5e9674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x5e9678: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5E9678u;
    SET_GPR_U32(ctx, 31, 0x5E9680u);
    ctx->pc = 0x5E967Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9678u;
    // 0x5e967c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5E9678u, 0x5E9680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9680u;
label_5e9680:
    // 0x5e9680: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e9680u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9684: 0x3c014150  lui         $at, 0x4150
    ctx->pc = 0x5e9684u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16720 << 16));
    // 0x5e9688: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5e9688u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5e968c: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x5e968cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x5e9690: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x5E9690u;
    SET_GPR_U32(ctx, 31, 0x5E9698u);
    ctx->pc = 0x5E9694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9690u;
    // 0x5e9694: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x5E9690u, 0x5E9698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9698u;
label_5e9698:
    // 0x5e9698: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5e9698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e969c: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x5e969cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x5e96a0: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x5e96a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e96a4: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x5e96a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x5e96a8: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x5e96a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x5e96ac: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x5e96acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x5e96b0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5e96b0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5e96b4: 0xe44101b0  swc1        $f1, 0x1B0($v0)
    ctx->pc = 0x5e96b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 432), bits); }
    // 0x5e96b8: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x5e96b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e96bc: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5e96bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e96c0: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x5e96c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x5e96c4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5e96c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5e96c8: 0xe46001b4  swc1        $f0, 0x1B4($v1)
    ctx->pc = 0x5e96c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 436), bits); }
    // 0x5e96cc: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x5E96CCu;
    {
        const bool branch_taken_0x5e96cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E96D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E96CCu;
        // 0x5e96d0: 0x8e0201c8  lw          $v0, 0x1C8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e96cc) {
            ctx->pc = 0x5E98D8u;
            goto label_5e98d8;
        }
    }
    ctx->pc = 0x5E96D4u;
label_5e96d4:
    // 0x5e96d4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5E96D4u;
    {
        const bool branch_taken_0x5e96d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E96D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E96D4u;
        // 0x5e96d8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e96d4) {
            ctx->pc = 0x5E9718u;
            goto label_5e9718;
        }
    }
    ctx->pc = 0x5E96DCu;
    // 0x5e96dc: 0xc6d401b0  lwc1        $f20, 0x1B0($s6)
    ctx->pc = 0x5e96dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5e96e0: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x5E96E0u;
    SET_GPR_U32(ctx, 31, 0x5E96E8u);
    ctx->pc = 0x5E96E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E96E0u;
    // 0x5e96e4: 0xc6d501b4  lwc1        $f21, 0x1B4($s6) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x5E96E0u, 0x5E96E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E96E8u;
label_5e96e8:
    // 0x5e96e8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5E96E8u;
    SET_GPR_U32(ctx, 31, 0x5E96F0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5E96E8u, 0x5E96F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E96F0u;
label_5e96f0:
    // 0x5e96f0: 0x92850024  lbu         $a1, 0x24($s4)
    ctx->pc = 0x5e96f0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x5e96f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e96f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e96f8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5e96f8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5e96fc: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x5e96fcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x5e9700: 0xc105b96  jal         func_416E58
    ctx->pc = 0x5E9700u;
    SET_GPR_U32(ctx, 31, 0x5E9708u);
    ctx->pc = 0x5E9704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9700u;
    // 0x5e9704: 0x4600b386  mov.s       $f14, $f22 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x5E9700u, 0x5E9708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9708u;
label_5e9708:
    // 0x5e9708: 0x8ec2000c  lw          $v0, 0xC($s6)
    ctx->pc = 0x5e9708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x5e970c: 0x2403f7ff  addiu       $v1, $zero, -0x801
    ctx->pc = 0x5e970cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x5e9710: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5e9710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5e9714: 0xaec2000c  sw          $v0, 0xC($s6)
    ctx->pc = 0x5e9714u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
label_5e9718:
    // 0x5e9718: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5e9718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e971c: 0xc17a50c  jal         func_5E9430
    ctx->pc = 0x5E971Cu;
    SET_GPR_U32(ctx, 31, 0x5E9724u);
    ctx->pc = 0x5E9720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E971Cu;
    // 0x5e9720: 0x26de01b0  addiu       $fp, $s6, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 22), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9430u, 0x5E971Cu, 0x5E9724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9724u;
label_5e9724:
    // 0x5e9724: 0x8e820020  lw          $v0, 0x20($s4)
    ctx->pc = 0x5e9724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x5e9728: 0x2452ffff  addiu       $s2, $v0, -0x1
    ctx->pc = 0x5e9728u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5e972c: 0x640005e  bltz        $s2, . + 4 + (0x5E << 2)
    ctx->pc = 0x5E972Cu;
    {
        const bool branch_taken_0x5e972c = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x5E9730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E972Cu;
        // 0x5e9730: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e972c) {
            ctx->pc = 0x5E98A8u;
            goto label_5e98a8;
        }
    }
    ctx->pc = 0x5E9734u;
    // 0x5e9734: 0x2411000c  addiu       $s1, $zero, 0xC
    ctx->pc = 0x5e9734u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5e9738: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x5e9738u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5e973c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5e973cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9740: 0x2455000c  addiu       $s5, $v0, 0xC
    ctx->pc = 0x5e9740u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x5e9744: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x5e9744u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5e9748:
    // 0x5e9748: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x5e9748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x5e974c: 0x8e840014  lw          $a0, 0x14($s4)
    ctx->pc = 0x5e974cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x5e9750: 0x2622821  addu        $a1, $s3, $v0
    ctx->pc = 0x5e9750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x5e9754: 0xc48101b4  lwc1        $f1, 0x1B4($a0)
    ctx->pc = 0x5e9754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e9758: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x5e9758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e975c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5e975cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e9760: 0x0  nop
    ctx->pc = 0x5e9760u;
    // NOP
    // 0x5e9764: 0x4502004a  bc1fl       . + 4 + (0x4A << 2)
    ctx->pc = 0x5E9764u;
    {
        const bool branch_taken_0x5e9764 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e9764) {
            ctx->pc = 0x5E9768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E9764u;
            // 0x5e9768: 0x26b5fff4  addiu       $s5, $s5, -0xC (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967284));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E9890u;
            goto label_5e9890;
        }
    }
    ctx->pc = 0x5E976Cu;
    // 0x5e976c: 0x3c014150  lui         $at, 0x4150
    ctx->pc = 0x5e976cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16720 << 16));
    // 0x5e9770: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5e9770u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5e9774: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x5E9774u;
    SET_GPR_U32(ctx, 31, 0x5E977Cu);
    ctx->pc = 0x5E9778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9774u;
    // 0x5e9778: 0x248401b0  addiu       $a0, $a0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x5E9774u, 0x5E977Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E977Cu;
label_5e977c:
    // 0x5e977c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5e977cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5e9780: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x5e9780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5e9784: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e9784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9788: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5E9788u;
    SET_GPR_U32(ctx, 31, 0x5E9790u);
    ctx->pc = 0x5E978Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9788u;
    // 0x5e978c: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5E9788u, 0x5E9790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9790u;
label_5e9790:
    // 0x5e9790: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x5e9790u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e9794: 0x0  nop
    ctx->pc = 0x5e9794u;
    // NOP
    // 0x5e9798: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x5E9798u;
    {
        const bool branch_taken_0x5e9798 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E979Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9798u;
        // 0x5e979c: 0x27b70010  addiu       $s7, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e9798) {
            ctx->pc = 0x5E97FCu;
            goto label_5e97fc;
        }
    }
    ctx->pc = 0x5E97A0u;
    // 0x5e97a0: 0x6420042  bltzl       $s2, . + 4 + (0x42 << 2)
    ctx->pc = 0x5E97A0u;
    {
        const bool branch_taken_0x5e97a0 = (GPR_S32(ctx, 18) < 0);
        if (branch_taken_0x5e97a0) {
            ctx->pc = 0x5E97A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E97A0u;
            // 0x5e97a4: 0x8e820014  lw          $v0, 0x14($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E98ACu;
            goto label_5e98ac;
        }
    }
    ctx->pc = 0x5E97A8u;
    // 0x5e97a8: 0x2518818  mult        $s1, $s2, $s1
    ctx->pc = 0x5e97a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x5e97ac: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x5e97acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x5e97b0: 0x4614ad41  sub.s       $f21, $f21, $f20
    ctx->pc = 0x5e97b0u;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x5e97b4: 0x0  nop
    ctx->pc = 0x5e97b4u;
    // NOP
label_5e97b8:
    // 0x5e97b8: 0x2610fff4  addiu       $s0, $s0, -0xC
    ctx->pc = 0x5e97b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967284));
    // 0x5e97bc: 0x2631fff4  addiu       $s1, $s1, -0xC
    ctx->pc = 0x5e97bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967284));
    // 0x5e97c0: 0x26b5fff4  addiu       $s5, $s5, -0xC
    ctx->pc = 0x5e97c0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967284));
    // 0x5e97c4: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x5e97c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x5e97c8: 0x6400006  bltz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x5E97C8u;
    {
        const bool branch_taken_0x5e97c8 = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x5E97CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E97C8u;
        // 0x5e97cc: 0x2673fff4  addiu       $s3, $s3, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e97c8) {
            ctx->pc = 0x5E97E4u;
            goto label_5e97e4;
        }
    }
    ctx->pc = 0x5E97D0u;
    // 0x5e97d0: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x5e97d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x5e97d4: 0x912821  addu        $a1, $a0, $s1
    ctx->pc = 0x5e97d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x5e97d8: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x5E97D8u;
    SET_GPR_U32(ctx, 31, 0x5E97E0u);
    ctx->pc = 0x5E97DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E97D8u;
    // 0x5e97dc: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x5E97D8u, 0x5E97E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E97E0u;
label_5e97e0:
    // 0x5e97e0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5e97e0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_5e97e4:
    // 0x5e97e4: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x5e97e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e97e8: 0x0  nop
    ctx->pc = 0x5e97e8u;
    // NOP
    // 0x5e97ec: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5E97ECu;
    {
        const bool branch_taken_0x5e97ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e97ec) {
            ctx->pc = 0x5E97FCu;
            goto label_5e97fc;
        }
    }
    ctx->pc = 0x5E97F4u;
    // 0x5e97f4: 0x643fff0  bgezl       $s2, . + 4 + (-0x10 << 2)
    ctx->pc = 0x5E97F4u;
    {
        const bool branch_taken_0x5e97f4 = (GPR_S32(ctx, 18) >= 0);
        if (branch_taken_0x5e97f4) {
            ctx->pc = 0x5E97F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E97F4u;
            // 0x5e97f8: 0x4614ad41  sub.s       $f21, $f21, $f20 (Delay Slot)
            ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E97B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e97b8;
        }
    }
    ctx->pc = 0x5E97FCu;
label_5e97fc:
    // 0x5e97fc: 0x642002b  bltzl       $s2, . + 4 + (0x2B << 2)
    ctx->pc = 0x5E97FCu;
    {
        const bool branch_taken_0x5e97fc = (GPR_S32(ctx, 18) < 0);
        if (branch_taken_0x5e97fc) {
            ctx->pc = 0x5E9800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E97FCu;
            // 0x5e9800: 0x8e820014  lw          $v0, 0x14($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E98ACu;
            goto label_5e98ac;
        }
    }
    ctx->pc = 0x5E9804u;
    // 0x5e9804: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x5e9804u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x5e9808: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x5e9808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e980c: 0xd52821  addu        $a1, $a2, $s5
    ctx->pc = 0x5e980cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 21)));
    // 0x5e9810: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x5E9810u;
    SET_GPR_U32(ctx, 31, 0x5E9818u);
    ctx->pc = 0x5E9814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9810u;
    // 0x5e9814: 0xd33021  addu        $a2, $a2, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x5E9810u, 0x5E9818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9818u;
label_5e9818:
    // 0x5e9818: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x5e9818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5e981c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5E981Cu;
    SET_GPR_U32(ctx, 31, 0x5E9824u);
    ctx->pc = 0x5E9820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E981Cu;
    // 0x5e9820: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5E981Cu, 0x5E9824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9824u;
label_5e9824:
    // 0x5e9824: 0x4615a301  sub.s       $f12, $f20, $f21
    ctx->pc = 0x5e9824u;
    ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x5e9828: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e9828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e982c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x5E982Cu;
    SET_GPR_U32(ctx, 31, 0x5E9834u);
    ctx->pc = 0x5E9830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E982Cu;
    // 0x5e9830: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x5E982Cu, 0x5E9834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9834u;
label_5e9834:
    // 0x5e9834: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x5e9834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x5e9838: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x5e9838u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x5e983c: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5e983cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e9840: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x5e9840u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x5e9844: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x5e9844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x5e9848: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x5e9848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x5e984c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5e984cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e9850: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x5e9850u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x5e9854: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5e9854u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5e9858: 0xe46101b0  swc1        $f1, 0x1B0($v1)
    ctx->pc = 0x5e9858u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 432), bits); }
    // 0x5e985c: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x5e985cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x5e9860: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5e9860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e9864: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x5e9864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x5e9868: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x5e9868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x5e986c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5e986cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e9870: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5e9870u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5e9874: 0xe46101b4  swc1        $f1, 0x1B4($v1)
    ctx->pc = 0x5e9874u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 436), bits); }
    // 0x5e9878: 0x8ec201c8  lw          $v0, 0x1C8($s6)
    ctx->pc = 0x5e9878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 456)));
    // 0x5e987c: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x5e987cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x5e9880: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x5e9880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5e9884: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x5e9884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x5e9888: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5E9888u;
    {
        const bool branch_taken_0x5e9888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E988Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9888u;
        // 0x5e988c: 0xac6201c8  sw          $v0, 0x1C8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 456), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e9888) {
            ctx->pc = 0x5E98A0u;
            goto label_5e98a0;
        }
    }
    ctx->pc = 0x5E9890u;
label_5e9890:
    // 0x5e9890: 0x2673fff4  addiu       $s3, $s3, -0xC
    ctx->pc = 0x5e9890u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967284));
    // 0x5e9894: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x5e9894u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x5e9898: 0x641ffab  bgez        $s2, . + 4 + (-0x55 << 2)
    ctx->pc = 0x5E9898u;
    {
        const bool branch_taken_0x5e9898 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x5E989Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9898u;
        // 0x5e989c: 0x2610fff4  addiu       $s0, $s0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e9898) {
            ctx->pc = 0x5E9748u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e9748;
        }
    }
    ctx->pc = 0x5E98A0u;
label_5e98a0:
    // 0x5e98a0: 0x6430012  bgezl       $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x5E98A0u;
    {
        const bool branch_taken_0x5e98a0 = (GPR_S32(ctx, 18) >= 0);
        if (branch_taken_0x5e98a0) {
            ctx->pc = 0x5E98A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E98A0u;
            // 0x5e98a4: 0x8e840014  lw          $a0, 0x14($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E98ECu;
            goto label_5e98ec;
        }
    }
    ctx->pc = 0x5E98A8u;
label_5e98a8:
    // 0x5e98a8: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x5e98a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_5e98ac:
    // 0x5e98ac: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x5e98acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x5e98b0: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5e98b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5e98b4: 0xc42072d8  lwc1        $f0, 0x72D8($at)
    ctx->pc = 0x5e98b4u;
    { uint32_t bits = FAST_READ32(0x9072D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e98b8: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x5e98b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x5e98bc: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5e98bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5e98c0: 0xc42172dc  lwc1        $f1, 0x72DC($at)
    ctx->pc = 0x5e98c0u;
    { uint32_t bits = FAST_READ32(0x9072DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e98c4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x5e98c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x5e98c8: 0xe44001b0  swc1        $f0, 0x1B0($v0)
    ctx->pc = 0x5e98c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 432), bits); }
    // 0x5e98cc: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x5e98ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x5e98d0: 0xe46101b4  swc1        $f1, 0x1B4($v1)
    ctx->pc = 0x5e98d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 436), bits); }
label_5e98d4:
    // 0x5e98d4: 0x8ec201c8  lw          $v0, 0x1C8($s6)
    ctx->pc = 0x5e98d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 456)));
label_5e98d8:
    // 0x5e98d8: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x5e98d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x5e98dc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x5e98dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5e98e0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x5e98e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x5e98e4: 0xac6201c8  sw          $v0, 0x1C8($v1)
    ctx->pc = 0x5e98e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 456), GPR_U32(ctx, 2));
    // 0x5e98e8: 0x8e840014  lw          $a0, 0x14($s4)
    ctx->pc = 0x5e98e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_5e98ec:
    // 0x5e98ec: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x5e98ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e98f0: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x5E98F0u;
    SET_GPR_U32(ctx, 31, 0x5E98F8u);
    ctx->pc = 0x5E98F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E98F0u;
    // 0x5e98f4: 0x248401b0  addiu       $a0, $a0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x5E98F0u, 0x5E98F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E98F8u;
label_5e98f8:
    // 0x5e98f8: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x5e98f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x5e98fc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5e98fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5e9900: 0x0  nop
    ctx->pc = 0x5e9900u;
    // NOP
    // 0x5e9904: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5e9904u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e9908: 0x0  nop
    ctx->pc = 0x5e9908u;
    // NOP
    // 0x5e990c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5E990Cu;
    {
        const bool branch_taken_0x5e990c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e990c) {
            ctx->pc = 0x5E9924u;
            goto label_5e9924;
        }
    }
    ctx->pc = 0x5E9914u;
    // 0x5e9914: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x5E9914u;
    SET_GPR_U32(ctx, 31, 0x5E991Cu);
    ctx->pc = 0x5E9918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9914u;
    // 0x5e9918: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x5E9914u, 0x5E991Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E991Cu;
label_5e991c:
    // 0x5e991c: 0xc17a79c  jal         func_5E9E70
    ctx->pc = 0x5E991Cu;
    SET_GPR_U32(ctx, 31, 0x5E9924u);
    ctx->pc = 0x5E9920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E991Cu;
    // 0x5e9920: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9E70u, 0x5E991Cu, 0x5E9924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9924u;
label_5e9924:
    // 0x5e9924: 0xc17a2b8  jal         func_5E8AE0
    ctx->pc = 0x5E9924u;
    SET_GPR_U32(ctx, 31, 0x5E992Cu);
    ctx->pc = 0x5E9928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9924u;
    // 0x5e9928: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E8AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E8AE0u, 0x5E9924u, 0x5E992Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E992Cu;
label_5e992c:
    // 0x5e992c: 0x3c040006  lui         $a0, 0x6
    ctx->pc = 0x5e992cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
    // 0x5e9930: 0xc1d53ec  jal         func_754FB0
    ctx->pc = 0x5E9930u;
    SET_GPR_U32(ctx, 31, 0x5E9938u);
    ctx->pc = 0x5E9934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9930u;
    // 0x5e9934: 0x34849000  ori         $a0, $a0, 0x9000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x754FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754FB0u, 0x5E9930u, 0x5E9938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9938u;
label_5e9938:
    // 0x5e9938: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5E9938u;
    {
        const bool branch_taken_0x5e9938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9938u;
        // 0x5e993c: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e9938) {
            ctx->pc = 0x5E995Cu;
            goto label_5e995c;
        }
    }
    ctx->pc = 0x5E9940u;
    // 0x5e9940: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5e9940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e9944: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x5e9944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5e9948: 0x34c68080  ori         $a2, $a2, 0x8080
    ctx->pc = 0x5e9948u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
    // 0x5e994c: 0xc1d530c  jal         func_754C30
    ctx->pc = 0x5E994Cu;
    SET_GPR_U32(ctx, 31, 0x5E9954u);
    ctx->pc = 0x5E9950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E994Cu;
    // 0x5e9950: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x5E994Cu, 0x5E9954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9954u;
label_5e9954:
    // 0x5e9954: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5E9954u;
    {
        const bool branch_taken_0x5e9954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E9958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9954u;
        // 0x5e9958: 0x8e910014  lw          $s1, 0x14($s4) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e9954) {
            ctx->pc = 0x5E9978u;
            goto label_5e9978;
        }
    }
    ctx->pc = 0x5E995Cu;
label_5e995c:
    // 0x5e995c: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x5e995cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x5e9960: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x5e9960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5e9964: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x5e9964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5e9968: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x5e9968u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x5e996c: 0xc1d530c  jal         func_754C30
    ctx->pc = 0x5E996Cu;
    SET_GPR_U32(ctx, 31, 0x5E9974u);
    ctx->pc = 0x5E9970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E996Cu;
    // 0x5e9970: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x5E996Cu, 0x5E9974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9974u;
label_5e9974:
    // 0x5e9974: 0x8e910014  lw          $s1, 0x14($s4)
    ctx->pc = 0x5e9974u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_5e9978:
    // 0x5e9978: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5e9978u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e997c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5e997cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5e9980: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x5e9980u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5e9984: 0x10520012  beq         $v0, $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x5E9984u;
    {
        const bool branch_taken_0x5e9984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x5e9984) {
            ctx->pc = 0x5E99D0u;
            goto label_5e99d0;
        }
    }
    ctx->pc = 0x5E998Cu;
    // 0x5e998c: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5E998Cu;
    SET_GPR_U32(ctx, 31, 0x5E9994u);
    ctx->pc = 0x5E9990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E998Cu;
    // 0x5e9990: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5E998Cu, 0x5E9994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9994u;
label_5e9994:
    // 0x5e9994: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e9994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9998: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5E9998u;
    SET_GPR_U32(ctx, 31, 0x5E99A0u);
    ctx->pc = 0x5E999Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9998u;
    // 0x5e999c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5E9998u, 0x5E99A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E99A0u;
label_5e99a0:
    // 0x5e99a0: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x5e99a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5e99a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e99a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e99a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e99a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e99ac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5E99ACu;
    SET_GPR_U32(ctx, 31, 0x5E99B4u);
    ctx->pc = 0x5E99B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E99ACu;
    // 0x5e99b0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5E99ACu, 0x5E99B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E99B4u;
label_5e99b4:
    // 0x5e99b4: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x5e99b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x5e99b8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5e99b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e99bc: 0xa3b20010  sb          $s2, 0x10($sp)
    ctx->pc = 0x5e99bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 18));
    // 0x5e99c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e99c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e99c4: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x5e99c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e99c8: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x5E99C8u;
    SET_GPR_U32(ctx, 31, 0x5E99D0u);
    ctx->pc = 0x5E99CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E99C8u;
    // 0x5e99cc: 0x8c65031c  lw          $a1, 0x31C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x5E99C8u, 0x5E99D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E99D0u;
label_5e99d0:
    // 0x5e99d0: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5e99d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5e99d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e99d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e99d8: 0x2407f7ff  addiu       $a3, $zero, -0x801
    ctx->pc = 0x5e99d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x5e99dc: 0xa2800049  sb          $zero, 0x49($s4)
    ctx->pc = 0x5e99dcu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 73), (uint8_t)GPR_U32(ctx, 0));
    // 0x5e99e0: 0x3c04fffe  lui         $a0, 0xFFFE
    ctx->pc = 0x5e99e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65534 << 16));
    // 0x5e99e4: 0xe6800040  swc1        $f0, 0x40($s4)
    ctx->pc = 0x5e99e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 64), bits); }
    // 0x5e99e8: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x5e99e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x5e99ec: 0x3c03ff7f  lui         $v1, 0xFF7F
    ctx->pc = 0x5e99ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65407 << 16));
    // 0x5e99f0: 0x3c05f7ff  lui         $a1, 0xF7FF
    ctx->pc = 0x5e99f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)63487 << 16));
    // 0x5e99f4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5e99f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5e99f8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5e99f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5e99fc: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x5e99fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x5e9a00: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x5e9a00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x5e9a04: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x5e9a04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x5e9a08: 0x2408ffef  addiu       $t0, $zero, -0x11
    ctx->pc = 0x5e9a08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x5e9a0c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x5e9a0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x5e9a10: 0x2407fff7  addiu       $a3, $zero, -0x9
    ctx->pc = 0x5e9a10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x5e9a14: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5e9a14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5e9a18: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x5e9a18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x5e9a1c: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x5e9a1cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x5e9a20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e9a20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e9a24: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x5e9a24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x5e9a28: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x5e9a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5e9a2c: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x5e9a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x5e9a30: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x5e9a30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x5e9a34: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x5e9a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x5e9a38: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x5e9a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x5e9a3c: 0x481024  and         $v0, $v0, $t0
    ctx->pc = 0x5e9a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 8));
    // 0x5e9a40: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x5e9a40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x5e9a44: 0x8e850014  lw          $a1, 0x14($s4)
    ctx->pc = 0x5e9a44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x5e9a48: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x5e9a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x5e9a4c: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x5e9a4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x5e9a50: 0xaca2000c  sw          $v0, 0xC($a1)
    ctx->pc = 0x5e9a50u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
    // 0x5e9a54: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x5e9a54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x5e9a58: 0xa0720214  sb          $s2, 0x214($v1)
    ctx->pc = 0x5e9a58u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 532), (uint8_t)GPR_U32(ctx, 18));
    // 0x5e9a5c: 0x8e850014  lw          $a1, 0x14($s4)
    ctx->pc = 0x5e9a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x5e9a60: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5e9a60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5e9a64: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x5e9a64u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e9a68: 0x8ca201d0  lw          $v0, 0x1D0($a1)
    ctx->pc = 0x5e9a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 464)));
    // 0x5e9a6c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x5e9a6cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5e9a70: 0xaca20210  sw          $v0, 0x210($a1)
    ctx->pc = 0x5e9a70u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 528), GPR_U32(ctx, 2));
    // 0x5e9a74: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x5e9a74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x5e9a78: 0x8c6201d0  lw          $v0, 0x1D0($v1)
    ctx->pc = 0x5e9a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 464)));
    // 0x5e9a7c: 0xac62020c  sw          $v0, 0x20C($v1)
    ctx->pc = 0x5e9a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 524), GPR_U32(ctx, 2));
    // 0x5e9a80: 0x8e850014  lw          $a1, 0x14($s4)
    ctx->pc = 0x5e9a80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x5e9a84: 0xc4a001cc  lwc1        $f0, 0x1CC($a1)
    ctx->pc = 0x5e9a84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e9a88: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x5e9a88u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x5e9a8c: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5E9A8Cu;
    SET_GPR_U32(ctx, 31, 0x5E9A94u);
    ctx->pc = 0x5E9A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9A8Cu;
    // 0x5e9a90: 0xe4a00208  swc1        $f0, 0x208($a1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 520), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5E9A8Cu, 0x5E9A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9A94u;
label_5e9a94:
    // 0x5e9a94: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x5e9a94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e9a98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e9a98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9a9c: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5E9A9Cu;
    SET_GPR_U32(ctx, 31, 0x5E9AA4u);
    ctx->pc = 0x5E9AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9A9Cu;
    // 0x5e9aa0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5E9A9Cu, 0x5E9AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9AA4u;
label_5e9aa4:
    // 0x5e9aa4: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x5e9aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x5e9aa8: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5E9AA8u;
    SET_GPR_U32(ctx, 31, 0x5E9AB0u);
    ctx->pc = 0x5E9AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9AA8u;
    // 0x5e9aac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5E9AA8u, 0x5E9AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9AB0u;
label_5e9ab0:
    // 0x5e9ab0: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5e9ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5e9ab4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5e9ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e9ab8: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x5e9ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x5e9abc: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5E9ABCu;
    SET_GPR_U32(ctx, 31, 0x5E9AC4u);
    ctx->pc = 0x5E9AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9ABCu;
    // 0x5e9ac0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5E9ABCu, 0x5E9AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9AC4u;
label_5e9ac4:
    // 0x5e9ac4: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x5e9ac4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5e9ac8: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x5e9ac8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5e9acc: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x5e9accu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5e9ad0: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x5e9ad0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5e9ad4: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x5e9ad4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5e9ad8: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x5e9ad8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5e9adc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x5e9adcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5e9ae0: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x5e9ae0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5e9ae4: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x5e9ae4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e9ae8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5e9ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e9aec: 0xc7b600e0  lwc1        $f22, 0xE0($sp)
    ctx->pc = 0x5e9aecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x5e9af0: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x5e9af0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5e9af4: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x5e9af4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5e9af8: 0x3e00008  jr          $ra
    ctx->pc = 0x5E9AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E9AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9AF8u;
        // 0x5e9afc: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E9AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E9B00u;
}
