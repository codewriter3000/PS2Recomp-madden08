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

// Function: sub_0075F3E8
// Address: 0x75f3e8 - 0x75fa60
void sub_0075F3E8_0x75f3e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075F3E8_0x75f3e8");
#endif

    switch (ctx->pc) {
        case 0x75f444u: goto label_75f444;
        case 0x75f44cu: goto label_75f44c;
        case 0x75f454u: goto label_75f454;
        case 0x75f468u: goto label_75f468;
        case 0x75f480u: goto label_75f480;
        case 0x75f4acu: goto label_75f4ac;
        case 0x75f4c4u: goto label_75f4c4;
        case 0x75f4e0u: goto label_75f4e0;
        case 0x75f504u: goto label_75f504;
        case 0x75f510u: goto label_75f510;
        case 0x75f524u: goto label_75f524;
        case 0x75f52cu: goto label_75f52c;
        case 0x75f53cu: goto label_75f53c;
        case 0x75f544u: goto label_75f544;
        case 0x75f554u: goto label_75f554;
        case 0x75f5a8u: goto label_75f5a8;
        case 0x75f5b8u: goto label_75f5b8;
        case 0x75f5c8u: goto label_75f5c8;
        case 0x75f604u: goto label_75f604;
        case 0x75f628u: goto label_75f628;
        case 0x75f638u: goto label_75f638;
        case 0x75f674u: goto label_75f674;
        case 0x75f680u: goto label_75f680;
        case 0x75f698u: goto label_75f698;
        case 0x75f6a0u: goto label_75f6a0;
        case 0x75f6b0u: goto label_75f6b0;
        case 0x75f6b8u: goto label_75f6b8;
        case 0x75f6d8u: goto label_75f6d8;
        case 0x75f744u: goto label_75f744;
        case 0x75f750u: goto label_75f750;
        case 0x75f75cu: goto label_75f75c;
        case 0x75f768u: goto label_75f768;
        case 0x75f778u: goto label_75f778;
        case 0x75f788u: goto label_75f788;
        case 0x75f798u: goto label_75f798;
        case 0x75f7f4u: goto label_75f7f4;
        case 0x75f804u: goto label_75f804;
        case 0x75f834u: goto label_75f834;
        case 0x75f844u: goto label_75f844;
        case 0x75f870u: goto label_75f870;
        case 0x75f884u: goto label_75f884;
        case 0x75f894u: goto label_75f894;
        case 0x75f89cu: goto label_75f89c;
        case 0x75f8acu: goto label_75f8ac;
        case 0x75f8d8u: goto label_75f8d8;
        case 0x75f8e8u: goto label_75f8e8;
        case 0x75f8f8u: goto label_75f8f8;
        case 0x75f908u: goto label_75f908;
        case 0x75f914u: goto label_75f914;
        case 0x75f924u: goto label_75f924;
        case 0x75f938u: goto label_75f938;
        case 0x75f948u: goto label_75f948;
        case 0x75f950u: goto label_75f950;
        case 0x75f968u: goto label_75f968;
        case 0x75f998u: goto label_75f998;
        case 0x75f9a0u: goto label_75f9a0;
        case 0x75f9f4u: goto label_75f9f4;
        case 0x75fa04u: goto label_75fa04;
        case 0x75fa14u: goto label_75fa14;
        case 0x75fa24u: goto label_75fa24;
        default: break;
    }

    ctx->pc = 0x75f3e8u;

    // 0x75f3e8: 0x27bdfda0  addiu       $sp, $sp, -0x260
    ctx->pc = 0x75f3e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966688));
    // 0x75f3ec: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x75f3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x75f3f0: 0x7fb10230  sq          $s1, 0x230($sp)
    ctx->pc = 0x75f3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 17));
    // 0x75f3f4: 0x24637d30  addiu       $v1, $v1, 0x7D30
    ctx->pc = 0x75f3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32048));
    // 0x75f3f8: 0x7fb20220  sq          $s2, 0x220($sp)
    ctx->pc = 0x75f3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 18));
    // 0x75f3fc: 0x7fb40200  sq          $s4, 0x200($sp)
    ctx->pc = 0x75f3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 20));
    // 0x75f400: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x75f400u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f404: 0x7fb00240  sq          $s0, 0x240($sp)
    ctx->pc = 0x75f404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 16));
    // 0x75f408: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x75f408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f40c: 0x7fb501f0  sq          $s5, 0x1F0($sp)
    ctx->pc = 0x75f40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 21));
    // 0x75f410: 0x26510030  addiu       $s1, $s2, 0x30
    ctx->pc = 0x75f410u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x75f414: 0x7fb601e0  sq          $s6, 0x1E0($sp)
    ctx->pc = 0x75f414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 22));
    // 0x75f418: 0x7fb701d0  sq          $s7, 0x1D0($sp)
    ctx->pc = 0x75f418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 23));
    // 0x75f41c: 0x7fbe01c0  sq          $fp, 0x1C0($sp)
    ctx->pc = 0x75f41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 30));
    // 0x75f420: 0xffbf01b0  sd          $ra, 0x1B0($sp)
    ctx->pc = 0x75f420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 432), GPR_U64(ctx, 31));
    // 0x75f424: 0xe7b50258  swc1        $f21, 0x258($sp)
    ctx->pc = 0x75f424u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 600), bits); }
    // 0x75f428: 0xe7b40250  swc1        $f20, 0x250($sp)
    ctx->pc = 0x75f428u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 592), bits); }
    // 0x75f42c: 0x7fb30210  sq          $s3, 0x210($sp)
    ctx->pc = 0x75f42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 19));
    // 0x75f430: 0x8e530020  lw          $s3, 0x20($s2)
    ctx->pc = 0x75f430u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x75f434: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x75f434u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x75f438: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x75f438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x75f43c: 0xc2065ca  jal         func_819728
    ctx->pc = 0x75F43Cu;
    SET_GPR_U32(ctx, 31, 0x75F444u);
    ctx->pc = 0x75F440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F43Cu;
    // 0x75f440: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819728u, 0x75F43Cu, 0x75F444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F444u;
label_75f444:
    // 0x75f444: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x75F444u;
    SET_GPR_U32(ctx, 31, 0x75F44Cu);
    ctx->pc = 0x75F448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F444u;
    // 0x75f448: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x75F444u, 0x75F44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F44Cu;
label_75f44c:
    // 0x75f44c: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x75F44Cu;
    SET_GPR_U32(ctx, 31, 0x75F454u);
    ctx->pc = 0x75F450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F44Cu;
    // 0x75f450: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x75F44Cu, 0x75F454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F454u;
label_75f454:
    // 0x75f454: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x75f454u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f458: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x75f458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f45c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75f45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f460: 0xc20571a  jal         func_815C68
    ctx->pc = 0x75F460u;
    SET_GPR_U32(ctx, 31, 0x75F468u);
    ctx->pc = 0x75F464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F460u;
    // 0x75f464: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815C68u, 0x75F460u, 0x75F468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F468u;
label_75f468:
    // 0x75f468: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x75f468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f46c: 0xafa201a0  sw          $v0, 0x1A0($sp)
    ctx->pc = 0x75f46cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 2));
    // 0x75f470: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75f470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f474: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x75f474u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f478: 0xc20571a  jal         func_815C68
    ctx->pc = 0x75F478u;
    SET_GPR_U32(ctx, 31, 0x75F480u);
    ctx->pc = 0x75F47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F478u;
    // 0x75f47c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815C68u, 0x75F478u, 0x75F480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F480u;
label_75f480:
    // 0x75f480: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x75F480u;
    {
        const bool branch_taken_0x75f480 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x75F484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75F480u;
        // 0x75f484: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75f480) {
            ctx->pc = 0x75F49Cu;
            goto label_75f49c;
        }
    }
    ctx->pc = 0x75F488u;
    // 0x75f488: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x75f488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75f48c: 0x12620009  beq         $s3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x75F48Cu;
    {
        const bool branch_taken_0x75f48c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x75F490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75F48Cu;
        // 0x75f490: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75f48c) {
            ctx->pc = 0x75F4B4u;
            goto label_75f4b4;
        }
    }
    ctx->pc = 0x75F494u;
    // 0x75f494: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x75F494u;
    {
        const bool branch_taken_0x75f494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75F498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75F494u;
        // 0x75f498: 0x3c040094  lui         $a0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75f494) {
            ctx->pc = 0x75F4CCu;
            goto label_75f4cc;
        }
    }
    ctx->pc = 0x75F49Cu;
label_75f49c:
    // 0x75f49c: 0x8e460024  lw          $a2, 0x24($s2)
    ctx->pc = 0x75f49cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x75f4a0: 0x264400ac  addiu       $a0, $s2, 0xAC
    ctx->pc = 0x75f4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 172));
    // 0x75f4a4: 0xc204702  jal         func_811C08
    ctx->pc = 0x75F4A4u;
    SET_GPR_U32(ctx, 31, 0x75F4ACu);
    ctx->pc = 0x75F4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F4A4u;
    // 0x75f4a8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x75F4A4u, 0x75F4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F4ACu;
label_75f4ac:
    // 0x75f4ac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x75F4ACu;
    {
        const bool branch_taken_0x75f4ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75F4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75F4ACu;
        // 0x75f4b0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75f4ac) {
            ctx->pc = 0x75F4C8u;
            goto label_75f4c8;
        }
    }
    ctx->pc = 0x75F4B4u;
label_75f4b4:
    // 0x75f4b4: 0x8e460024  lw          $a2, 0x24($s2)
    ctx->pc = 0x75f4b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x75f4b8: 0x264400ac  addiu       $a0, $s2, 0xAC
    ctx->pc = 0x75f4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 172));
    // 0x75f4bc: 0xc204702  jal         func_811C08
    ctx->pc = 0x75F4BCu;
    SET_GPR_U32(ctx, 31, 0x75F4C4u);
    ctx->pc = 0x75F4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F4BCu;
    // 0x75f4c0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x75F4BCu, 0x75F4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F4C4u;
label_75f4c4:
    // 0x75f4c4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x75f4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_75f4c8:
    // 0x75f4c8: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x75f4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
label_75f4cc:
    // 0x75f4cc: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x75f4ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x75f4d0: 0x2484aa30  addiu       $a0, $a0, -0x55D0
    ctx->pc = 0x75f4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945328));
    // 0x75f4d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x75f4d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f4d8: 0xc204876  jal         func_8121D8
    ctx->pc = 0x75F4D8u;
    SET_GPR_U32(ctx, 31, 0x75F4E0u);
    ctx->pc = 0x75F4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F4D8u;
    // 0x75f4dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x75F4D8u, 0x75F4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F4E0u;
label_75f4e0:
    // 0x75f4e0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x75f4e0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f4e4: 0x3222003f  andi        $v0, $s1, 0x3F
    ctx->pc = 0x75f4e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)63);
    // 0x75f4e8: 0x14400054  bnez        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x75F4E8u;
    {
        const bool branch_taken_0x75f4e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x75F4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75F4E8u;
        // 0x75f4ec: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75f4e8) {
            ctx->pc = 0x75F63Cu;
            goto label_75f63c;
        }
    }
    ctx->pc = 0x75F4F0u;
    // 0x75f4f0: 0x12620054  beq         $s3, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x75F4F0u;
    {
        const bool branch_taken_0x75f4f0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x75F4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75F4F0u;
        // 0x75f4f4: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75f4f0) {
            ctx->pc = 0x75F644u;
            goto label_75f644;
        }
    }
    ctx->pc = 0x75F4F8u;
    // 0x75f4f8: 0x265503e4  addiu       $s5, $s2, 0x3E4
    ctx->pc = 0x75f4f8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 996));
    // 0x75f4fc: 0xc20544a  jal         func_815128
    ctx->pc = 0x75F4FCu;
    SET_GPR_U32(ctx, 31, 0x75F504u);
    ctx->pc = 0x75F500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F4FCu;
    // 0x75f500: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815128u, 0x75F4FCu, 0x75F504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F504u;
label_75f504:
    // 0x75f504: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x75f504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f508: 0xc205426  jal         func_815098
    ctx->pc = 0x75F508u;
    SET_GPR_U32(ctx, 31, 0x75F510u);
    ctx->pc = 0x75F50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F508u;
    // 0x75f50c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x75F508u, 0x75F510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F510u;
label_75f510:
    // 0x75f510: 0x3c05000f  lui         $a1, 0xF
    ctx->pc = 0x75f510u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15 << 16));
    // 0x75f514: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75f514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f518: 0x34a52000  ori         $a1, $a1, 0x2000
    ctx->pc = 0x75f518u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8192);
    // 0x75f51c: 0xc205468  jal         func_8151A0
    ctx->pc = 0x75F51Cu;
    SET_GPR_U32(ctx, 31, 0x75F524u);
    ctx->pc = 0x75F520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F51Cu;
    // 0x75f520: 0x2252824  and         $a1, $s1, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151A0u, 0x75F51Cu, 0x75F524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F524u;
label_75f524:
    // 0x75f524: 0xc205470  jal         func_8151C0
    ctx->pc = 0x75F524u;
    SET_GPR_U32(ctx, 31, 0x75F52Cu);
    ctx->pc = 0x75F528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F524u;
    // 0x75f528: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151C0u, 0x75F524u, 0x75F52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F52Cu;
label_75f52c:
    // 0x75f52c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x75f52cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f530: 0x26450030  addiu       $a1, $s2, 0x30
    ctx->pc = 0x75f530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x75f534: 0xc2054aa  jal         func_8152A8
    ctx->pc = 0x75F534u;
    SET_GPR_U32(ctx, 31, 0x75F53Cu);
    ctx->pc = 0x75F538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F534u;
    // 0x75f538: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8152A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8152A8u, 0x75F534u, 0x75F53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F53Cu;
label_75f53c:
    // 0x75f53c: 0xc2054da  jal         func_815368
    ctx->pc = 0x75F53Cu;
    SET_GPR_U32(ctx, 31, 0x75F544u);
    ctx->pc = 0x75F540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F53Cu;
    // 0x75f540: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815368u, 0x75F53Cu, 0x75F544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F544u;
label_75f544:
    // 0x75f544: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x75f544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x75f548: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x75f548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x75f54c: 0xc1da448  jal         func_769120
    ctx->pc = 0x75F54Cu;
    SET_GPR_U32(ctx, 31, 0x75F554u);
    ctx->pc = 0x75F550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F54Cu;
    // 0x75f550: 0x2883e  dsrl32      $s1, $v0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x769120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x769120u, 0x75F54Cu, 0x75F554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F554u;
label_75f554:
    // 0x75f554: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x75f554u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x75f558: 0x0  nop
    ctx->pc = 0x75f558u;
    // NOP
    // 0x75f55c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x75f55cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x75f560: 0x3c013c00  lui         $at, 0x3C00
    ctx->pc = 0x75f560u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15360 << 16));
    // 0x75f564: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x75f564u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75f568: 0x3c010080  lui         $at, 0x80
    ctx->pc = 0x75f568u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)128 << 16));
    // 0x75f56c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x75f56cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75f570: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x75f570u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x75f574: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x75f574u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75f578: 0x0  nop
    ctx->pc = 0x75f578u;
    // NOP
    // 0x75f57c: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x75F57Cu;
    {
        const bool branch_taken_0x75f57c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x75F580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75F57Cu;
        // 0x75f580: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75f57c) {
            ctx->pc = 0x75F5C8u;
            goto label_75f5c8;
        }
    }
    ctx->pc = 0x75F584u;
    // 0x75f584: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x75f584u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x75f588: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x75f588u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x75f58c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x75f58cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x75f590: 0xc420a9ac  lwc1        $f0, -0x5654($at)
    ctx->pc = 0x75f590u;
    { uint32_t bits = FAST_READ32(0x90A9ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75f594: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x75f594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f598: 0x4602a501  sub.s       $f20, $f20, $f2
    ctx->pc = 0x75f598u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[2]);
    // 0x75f59c: 0x4600a528  max.s       $f20, $f20, $f0
    ctx->pc = 0x75f59cu;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[0]);
    // 0x75f5a0: 0xc2057e6  jal         func_815F98
    ctx->pc = 0x75F5A0u;
    SET_GPR_U32(ctx, 31, 0x75F5A8u);
    ctx->pc = 0x75F5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F5A0u;
    // 0x75f5a4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F98u, 0x75F5A0u, 0x75F5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F5A8u;
label_75f5a8:
    // 0x75f5a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75f5a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f5ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x75f5acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75f5b0: 0xc2057e6  jal         func_815F98
    ctx->pc = 0x75F5B0u;
    SET_GPR_U32(ctx, 31, 0x75F5B8u);
    ctx->pc = 0x75F5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F5B0u;
    // 0x75f5b4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F98u, 0x75F5B0u, 0x75F5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F5B8u;
label_75f5b8:
    // 0x75f5b8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x75f5b8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x75f5bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75f5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f5c0: 0xc2057e6  jal         func_815F98
    ctx->pc = 0x75F5C0u;
    SET_GPR_U32(ctx, 31, 0x75F5C8u);
    ctx->pc = 0x75F5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F5C0u;
    // 0x75f5c4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F98u, 0x75F5C0u, 0x75F5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F5C8u;
label_75f5c8:
    // 0x75f5c8: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x75f5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x75f5cc: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x75f5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x75f5d0: 0x24060047  addiu       $a2, $zero, 0x47
    ctx->pc = 0x75f5d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x75f5d4: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x75f5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x75f5d8: 0x24070044  addiu       $a3, $zero, 0x44
    ctx->pc = 0x75f5d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x75f5dc: 0x3c080007  lui         $t0, 0x7
    ctx->pc = 0x75f5dcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)7 << 16));
    // 0x75f5e0: 0x2221025  or          $v0, $s1, $v0
    ctx->pc = 0x75f5e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x75f5e4: 0xffa30148  sd          $v1, 0x148($sp)
    ctx->pc = 0x75f5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 3));
    // 0x75f5e8: 0xffa50158  sd          $a1, 0x158($sp)
    ctx->pc = 0x75f5e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 5));
    // 0x75f5ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x75f5ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f5f0: 0xffa60168  sd          $a2, 0x168($sp)
    ctx->pc = 0x75f5f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 6));
    // 0x75f5f4: 0xffa20140  sd          $v0, 0x140($sp)
    ctx->pc = 0x75f5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 2));
    // 0x75f5f8: 0xffa70150  sd          $a3, 0x150($sp)
    ctx->pc = 0x75f5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 7));
    // 0x75f5fc: 0xc2065d0  jal         func_819740
    ctx->pc = 0x75F5FCu;
    SET_GPR_U32(ctx, 31, 0x75F604u);
    ctx->pc = 0x75F600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F5FCu;
    // 0x75f600: 0xffa80160  sd          $t0, 0x160($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819740u, 0x75F5FCu, 0x75F604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F604u;
label_75f604:
    // 0x75f604: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x75f604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x75f608: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x75f608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75f60c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x75f60cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x75f610: 0x3c014188  lui         $at, 0x4188
    ctx->pc = 0x75f610u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16776 << 16));
    // 0x75f614: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75f614u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75f618: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75f618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f61c: 0xffa30178  sd          $v1, 0x178($sp)
    ctx->pc = 0x75f61cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 376), GPR_U64(ctx, 3));
    // 0x75f620: 0xc2054f0  jal         func_8153C0
    ctx->pc = 0x75F620u;
    SET_GPR_U32(ctx, 31, 0x75F628u);
    ctx->pc = 0x75F624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F620u;
    // 0x75f624: 0xffa20170  sd          $v0, 0x170($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8153C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8153C0u, 0x75F620u, 0x75F628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F628u;
label_75f628:
    // 0x75f628: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75f628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f62c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x75f62cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f630: 0xc2055d6  jal         func_815758
    ctx->pc = 0x75F630u;
    SET_GPR_U32(ctx, 31, 0x75F638u);
    ctx->pc = 0x75F634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F630u;
    // 0x75f634: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815758u, 0x75F630u, 0x75F638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F638u;
label_75f638:
    // 0x75f638: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x75f638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_75f63c:
    // 0x75f63c: 0x16620007  bne         $s3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x75F63Cu;
    {
        const bool branch_taken_0x75f63c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x75F640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75F63Cu;
        // 0x75f640: 0x8fa301a0  lw          $v1, 0x1A0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75f63c) {
            ctx->pc = 0x75F65Cu;
            goto label_75f65c;
        }
    }
    ctx->pc = 0x75F644u;
label_75f644:
    // 0x75f644: 0x8fa301a0  lw          $v1, 0x1A0($sp)
    ctx->pc = 0x75f644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x75f648: 0x30623f00  andi        $v0, $v1, 0x3F00
    ctx->pc = 0x75f648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16128);
    // 0x75f64c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x75F64Cu;
    {
        const bool branch_taken_0x75f64c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75F650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75F64Cu;
        // 0x75f650: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75f64c) {
            ctx->pc = 0x75F668u;
            goto label_75f668;
        }
    }
    ctx->pc = 0x75F654u;
    // 0x75f654: 0x126200f4  beq         $s3, $v0, . + 4 + (0xF4 << 2)
    ctx->pc = 0x75F654u;
    {
        const bool branch_taken_0x75f654 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x75F658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75F654u;
        // 0x75f658: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75f654) {
            ctx->pc = 0x75FA28u;
            goto label_75fa28;
        }
    }
    ctx->pc = 0x75F65Cu;
label_75f65c:
    // 0x75f65c: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x75f65cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x75f660: 0x144000f1  bnez        $v0, . + 4 + (0xF1 << 2)
    ctx->pc = 0x75F660u;
    {
        const bool branch_taken_0x75f660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x75F664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75F660u;
        // 0x75f664: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75f660) {
            ctx->pc = 0x75FA28u;
            goto label_75fa28;
        }
    }
    ctx->pc = 0x75F668u;
label_75f668:
    // 0x75f668: 0x27be0020  addiu       $fp, $sp, 0x20
    ctx->pc = 0x75f668u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x75f66c: 0xc20544a  jal         func_815128
    ctx->pc = 0x75F66Cu;
    SET_GPR_U32(ctx, 31, 0x75F674u);
    ctx->pc = 0x75F670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F66Cu;
    // 0x75f670: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815128u, 0x75F66Cu, 0x75F674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F674u;
label_75f674:
    // 0x75f674: 0xc64c04c8  lwc1        $f12, 0x4C8($s2)
    ctx->pc = 0x75f674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x75f678: 0xc2054c6  jal         func_815318
    ctx->pc = 0x75F678u;
    SET_GPR_U32(ctx, 31, 0x75F680u);
    ctx->pc = 0x75F67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F678u;
    // 0x75f67c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815318u, 0x75F678u, 0x75F680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F680u;
label_75f680:
    // 0x75f680: 0x8fa201a0  lw          $v0, 0x1A0($sp)
    ctx->pc = 0x75f680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x75f684: 0x3c05000f  lui         $a1, 0xF
    ctx->pc = 0x75f684u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15 << 16));
    // 0x75f688: 0x34a52000  ori         $a1, $a1, 0x2000
    ctx->pc = 0x75f688u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8192);
    // 0x75f68c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x75f68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f690: 0xc205468  jal         func_8151A0
    ctx->pc = 0x75F690u;
    SET_GPR_U32(ctx, 31, 0x75F698u);
    ctx->pc = 0x75F694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F690u;
    // 0x75f694: 0x452824  and         $a1, $v0, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151A0u, 0x75F690u, 0x75F698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F698u;
label_75f698:
    // 0x75f698: 0xc205470  jal         func_8151C0
    ctx->pc = 0x75F698u;
    SET_GPR_U32(ctx, 31, 0x75F6A0u);
    ctx->pc = 0x75F69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F698u;
    // 0x75f69c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151C0u, 0x75F698u, 0x75F6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F6A0u;
label_75f6a0:
    // 0x75f6a0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x75f6a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f6a4: 0x26450030  addiu       $a1, $s2, 0x30
    ctx->pc = 0x75f6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x75f6a8: 0xc2054aa  jal         func_8152A8
    ctx->pc = 0x75F6A8u;
    SET_GPR_U32(ctx, 31, 0x75F6B0u);
    ctx->pc = 0x75F6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F6A8u;
    // 0x75f6ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8152A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8152A8u, 0x75F6A8u, 0x75F6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F6B0u;
label_75f6b0:
    // 0x75f6b0: 0xc2054da  jal         func_815368
    ctx->pc = 0x75F6B0u;
    SET_GPR_U32(ctx, 31, 0x75F6B8u);
    ctx->pc = 0x75F6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F6B0u;
    // 0x75f6b4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815368u, 0x75F6B0u, 0x75F6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F6B8u;
label_75f6b8:
    // 0x75f6b8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x75f6b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x75f6bc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x75f6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x75f6c0: 0x166300a5  bne         $s3, $v1, . + 4 + (0xA5 << 2)
    ctx->pc = 0x75F6C0u;
    {
        const bool branch_taken_0x75f6c0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        ctx->pc = 0x75F6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75F6C0u;
        // 0x75f6c4: 0x2b83e  dsrl32      $s7, $v0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75f6c0) {
            ctx->pc = 0x75F958u;
            goto label_75f958;
        }
    }
    ctx->pc = 0x75F6C8u;
    // 0x75f6c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x75f6c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x75f6cc: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x75f6ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x75f6d0: 0xc1da448  jal         func_769120
    ctx->pc = 0x75F6D0u;
    SET_GPR_U32(ctx, 31, 0x75F6D8u);
    ctx->pc = 0x75F6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F6D0u;
    // 0x75f6d4: 0x26440004  addiu       $a0, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x769120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x769120u, 0x75F6D0u, 0x75F6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F6D8u;
label_75f6d8:
    // 0x75f6d8: 0x26550094  addiu       $s5, $s2, 0x94
    ctx->pc = 0x75f6d8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 148));
    // 0x75f6dc: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x75f6dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x75f6e0: 0x0  nop
    ctx->pc = 0x75f6e0u;
    // NOP
    // 0x75f6e4: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x75f6e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x75f6e8: 0x3c013c00  lui         $at, 0x3C00
    ctx->pc = 0x75f6e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15360 << 16));
    // 0x75f6ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x75f6ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75f6f0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x75f6f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x75f6f4: 0xc421a9ac  lwc1        $f1, -0x5654($at)
    ctx->pc = 0x75f6f4u;
    { uint32_t bits = FAST_READ32(0x90A9ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x75f6f8: 0x26430168  addiu       $v1, $s2, 0x168
    ctx->pc = 0x75f6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 360));
    // 0x75f6fc: 0x2642023c  addiu       $v0, $s2, 0x23C
    ctx->pc = 0x75f6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 572));
    // 0x75f700: 0xafa301a4  sw          $v1, 0x1A4($sp)
    ctx->pc = 0x75f700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 3));
    // 0x75f704: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x75f704u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x75f708: 0x26520310  addiu       $s2, $s2, 0x310
    ctx->pc = 0x75f708u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 784));
    // 0x75f70c: 0xafa201a8  sw          $v0, 0x1A8($sp)
    ctx->pc = 0x75f70cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 2));
    // 0x75f710: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x75f710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f714: 0xafb201ac  sw          $s2, 0x1AC($sp)
    ctx->pc = 0x75f714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 428), GPR_U32(ctx, 18));
    // 0x75f718: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x75f718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f71c: 0x4614ad01  sub.s       $f20, $f21, $f20
    ctx->pc = 0x75f71cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x75f720: 0x34108000  ori         $s0, $zero, 0x8000
    ctx->pc = 0x75f720u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x75f724: 0x108638  dsll        $s0, $s0, 24
    ctx->pc = 0x75f724u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << 24);
    // 0x75f728: 0x36100044  ori         $s0, $s0, 0x44
    ctx->pc = 0x75f728u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)68);
    // 0x75f72c: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x75f72cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x75f730: 0x24120047  addiu       $s2, $zero, 0x47
    ctx->pc = 0x75f730u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x75f734: 0x24130042  addiu       $s3, $zero, 0x42
    ctx->pc = 0x75f734u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x75f738: 0x24140058  addiu       $s4, $zero, 0x58
    ctx->pc = 0x75f738u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x75f73c: 0xc205426  jal         func_815098
    ctx->pc = 0x75F73Cu;
    SET_GPR_U32(ctx, 31, 0x75F744u);
    ctx->pc = 0x75F740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F73Cu;
    // 0x75f740: 0x4601a528  max.s       $f20, $f20, $f1 (Delay Slot)
    ctx->f[20] = std::max(ctx->f[20], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x75F73Cu, 0x75F744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F744u;
label_75f744:
    // 0x75f744: 0x8fa401a4  lw          $a0, 0x1A4($sp)
    ctx->pc = 0x75f744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
    // 0x75f748: 0xc205426  jal         func_815098
    ctx->pc = 0x75F748u;
    SET_GPR_U32(ctx, 31, 0x75F750u);
    ctx->pc = 0x75F74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F748u;
    // 0x75f74c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x75F748u, 0x75F750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F750u;
label_75f750:
    // 0x75f750: 0x8fa401a8  lw          $a0, 0x1A8($sp)
    ctx->pc = 0x75f750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
    // 0x75f754: 0xc205426  jal         func_815098
    ctx->pc = 0x75F754u;
    SET_GPR_U32(ctx, 31, 0x75F75Cu);
    ctx->pc = 0x75F758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F754u;
    // 0x75f758: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x75F754u, 0x75F75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F75Cu;
label_75f75c:
    // 0x75f75c: 0x8fa401ac  lw          $a0, 0x1AC($sp)
    ctx->pc = 0x75f75cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
    // 0x75f760: 0xc205426  jal         func_815098
    ctx->pc = 0x75F760u;
    SET_GPR_U32(ctx, 31, 0x75F768u);
    ctx->pc = 0x75F764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F760u;
    // 0x75f764: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x75F760u, 0x75F768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F768u;
label_75f768:
    // 0x75f768: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x75f768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f76c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x75f76cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f770: 0xc2057e6  jal         func_815F98
    ctx->pc = 0x75F770u;
    SET_GPR_U32(ctx, 31, 0x75F778u);
    ctx->pc = 0x75F774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F770u;
    // 0x75f774: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F98u, 0x75F770u, 0x75F778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F778u;
label_75f778:
    // 0x75f778: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x75f778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f77c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x75f77cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75f780: 0xc2057e6  jal         func_815F98
    ctx->pc = 0x75F780u;
    SET_GPR_U32(ctx, 31, 0x75F788u);
    ctx->pc = 0x75F784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F780u;
    // 0x75f784: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F98u, 0x75F780u, 0x75F788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F788u;
label_75f788:
    // 0x75f788: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x75f788u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x75f78c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x75f78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f790: 0xc2057e6  jal         func_815F98
    ctx->pc = 0x75F790u;
    SET_GPR_U32(ctx, 31, 0x75F798u);
    ctx->pc = 0x75F794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F790u;
    // 0x75f794: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F98u, 0x75F790u, 0x75F798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F798u;
label_75f798:
    // 0x75f798: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x75f798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x75f79c: 0x3c050005  lui         $a1, 0x5
    ctx->pc = 0x75f79cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)5 << 16));
    // 0x75f7a0: 0x34a5000d  ori         $a1, $a1, 0xD
    ctx->pc = 0x75f7a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)13);
    // 0x75f7a4: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x75f7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x75f7a8: 0x3c070005  lui         $a3, 0x5
    ctx->pc = 0x75f7a8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)5 << 16));
    // 0x75f7ac: 0xffa40138  sd          $a0, 0x138($sp)
    ctx->pc = 0x75f7acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 4));
    // 0x75f7b0: 0x2e21025  or          $v0, $s7, $v0
    ctx->pc = 0x75f7b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) | GPR_U64(ctx, 2));
    // 0x75f7b4: 0xffa50190  sd          $a1, 0x190($sp)
    ctx->pc = 0x75f7b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 5));
    // 0x75f7b8: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x75f7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x75f7bc: 0x24060043  addiu       $a2, $zero, 0x43
    ctx->pc = 0x75f7bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x75f7c0: 0xffa30198  sd          $v1, 0x198($sp)
    ctx->pc = 0x75f7c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 408), GPR_U64(ctx, 3));
    // 0x75f7c4: 0xffa60178  sd          $a2, 0x178($sp)
    ctx->pc = 0x75f7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 376), GPR_U64(ctx, 6));
    // 0x75f7c8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x75f7c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f7cc: 0xffa20140  sd          $v0, 0x140($sp)
    ctx->pc = 0x75f7ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 2));
    // 0x75f7d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x75f7d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75f7d4: 0xffa70160  sd          $a3, 0x160($sp)
    ctx->pc = 0x75f7d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 7));
    // 0x75f7d8: 0xffa00130  sd          $zero, 0x130($sp)
    ctx->pc = 0x75f7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 0));
    // 0x75f7dc: 0xffb00170  sd          $s0, 0x170($sp)
    ctx->pc = 0x75f7dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 16));
    // 0x75f7e0: 0xffb10148  sd          $s1, 0x148($sp)
    ctx->pc = 0x75f7e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 17));
    // 0x75f7e4: 0xffb20168  sd          $s2, 0x168($sp)
    ctx->pc = 0x75f7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 18));
    // 0x75f7e8: 0xffb30158  sd          $s3, 0x158($sp)
    ctx->pc = 0x75f7e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 19));
    // 0x75f7ec: 0xc2057c8  jal         func_815F20
    ctx->pc = 0x75F7ECu;
    SET_GPR_U32(ctx, 31, 0x75F7F4u);
    ctx->pc = 0x75F7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F7ECu;
    // 0x75f7f0: 0xffb00150  sd          $s0, 0x150($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F20u, 0x75F7ECu, 0x75F7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F7F4u;
label_75f7f4:
    // 0x75f7f4: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x75f7f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x75f7f8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x75f7f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f7fc: 0xc2055d6  jal         func_815758
    ctx->pc = 0x75F7FCu;
    SET_GPR_U32(ctx, 31, 0x75F804u);
    ctx->pc = 0x75F800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F7FCu;
    // 0x75f800: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815758u, 0x75F7FCu, 0x75F804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F804u;
label_75f804:
    // 0x75f804: 0x3c030005  lui         $v1, 0x5
    ctx->pc = 0x75f804u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5 << 16));
    // 0x75f808: 0x3463020c  ori         $v1, $v1, 0x20C
    ctx->pc = 0x75f808u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)524);
    // 0x75f80c: 0x2f41025  or          $v0, $s7, $s4
    ctx->pc = 0x75f80cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) | GPR_U64(ctx, 20));
    // 0x75f810: 0xffa20140  sd          $v0, 0x140($sp)
    ctx->pc = 0x75f810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 2));
    // 0x75f814: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x75f814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f818: 0xffa30160  sd          $v1, 0x160($sp)
    ctx->pc = 0x75f818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 3));
    // 0x75f81c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x75f81cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75f820: 0xffb10148  sd          $s1, 0x148($sp)
    ctx->pc = 0x75f820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 17));
    // 0x75f824: 0xffb20168  sd          $s2, 0x168($sp)
    ctx->pc = 0x75f824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 18));
    // 0x75f828: 0xffb30158  sd          $s3, 0x158($sp)
    ctx->pc = 0x75f828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 19));
    // 0x75f82c: 0xc2057c8  jal         func_815F20
    ctx->pc = 0x75F82Cu;
    SET_GPR_U32(ctx, 31, 0x75F834u);
    ctx->pc = 0x75F830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F82Cu;
    // 0x75f830: 0xffb00150  sd          $s0, 0x150($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F20u, 0x75F82Cu, 0x75F834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F834u;
label_75f834:
    // 0x75f834: 0x8fa501a4  lw          $a1, 0x1A4($sp)
    ctx->pc = 0x75f834u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
    // 0x75f838: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x75f838u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f83c: 0xc2055d6  jal         func_815758
    ctx->pc = 0x75F83Cu;
    SET_GPR_U32(ctx, 31, 0x75F844u);
    ctx->pc = 0x75F840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F83Cu;
    // 0x75f840: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815758u, 0x75F83Cu, 0x75F844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F844u;
label_75f844:
    // 0x75f844: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x75f844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x75f848: 0x3442000c  ori         $v0, $v0, 0xC
    ctx->pc = 0x75f848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    // 0x75f84c: 0xffb10148  sd          $s1, 0x148($sp)
    ctx->pc = 0x75f84cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 17));
    // 0x75f850: 0xffa20160  sd          $v0, 0x160($sp)
    ctx->pc = 0x75f850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 2));
    // 0x75f854: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x75f854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x75f858: 0xffb40140  sd          $s4, 0x140($sp)
    ctx->pc = 0x75f858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 20));
    // 0x75f85c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x75f85cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f860: 0xffb20168  sd          $s2, 0x168($sp)
    ctx->pc = 0x75f860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 18));
    // 0x75f864: 0xffb30158  sd          $s3, 0x158($sp)
    ctx->pc = 0x75f864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 19));
    // 0x75f868: 0xc2057c8  jal         func_815F20
    ctx->pc = 0x75F868u;
    SET_GPR_U32(ctx, 31, 0x75F870u);
    ctx->pc = 0x75F86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F868u;
    // 0x75f86c: 0xffb00150  sd          $s0, 0x150($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F20u, 0x75F868u, 0x75F870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F870u;
label_75f870:
    // 0x75f870: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x75f870u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x75f874: 0x34211a37  ori         $at, $at, 0x1A37
    ctx->pc = 0x75f874u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)6711);
    // 0x75f878: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75f878u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75f87c: 0xc205478  jal         func_8151E0
    ctx->pc = 0x75F87Cu;
    SET_GPR_U32(ctx, 31, 0x75F884u);
    ctx->pc = 0x75F880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F87Cu;
    // 0x75f880: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151E0u, 0x75F87Cu, 0x75F884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F884u;
label_75f884:
    // 0x75f884: 0x8fa501a8  lw          $a1, 0x1A8($sp)
    ctx->pc = 0x75f884u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
    // 0x75f888: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x75f888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x75f88c: 0xc2055d6  jal         func_815758
    ctx->pc = 0x75F88Cu;
    SET_GPR_U32(ctx, 31, 0x75F894u);
    ctx->pc = 0x75F890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F88Cu;
    // 0x75f890: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815758u, 0x75F88Cu, 0x75F894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F894u;
label_75f894:
    // 0x75f894: 0xc205470  jal         func_8151C0
    ctx->pc = 0x75F894u;
    SET_GPR_U32(ctx, 31, 0x75F89Cu);
    ctx->pc = 0x75F898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F894u;
    // 0x75f898: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151C0u, 0x75F894u, 0x75F89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F89Cu;
label_75f89c:
    // 0x75f89c: 0x8fa301a0  lw          $v1, 0x1A0($sp)
    ctx->pc = 0x75f89cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x75f8a0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x75f8a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f8a4: 0xc205468  jal         func_8151A0
    ctx->pc = 0x75F8A4u;
    SET_GPR_U32(ctx, 31, 0x75F8ACu);
    ctx->pc = 0x75F8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F8A4u;
    // 0x75f8a8: 0x30650001  andi        $a1, $v1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151A0u, 0x75F8A4u, 0x75F8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F8ACu;
label_75f8ac:
    // 0x75f8ac: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x75f8acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x75f8b0: 0x3442800d  ori         $v0, $v0, 0x800D
    ctx->pc = 0x75f8b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32781);
    // 0x75f8b4: 0xffb10148  sd          $s1, 0x148($sp)
    ctx->pc = 0x75f8b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 17));
    // 0x75f8b8: 0xffb40140  sd          $s4, 0x140($sp)
    ctx->pc = 0x75f8b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 20));
    // 0x75f8bc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x75f8bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f8c0: 0xffb20168  sd          $s2, 0x168($sp)
    ctx->pc = 0x75f8c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 18));
    // 0x75f8c4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x75f8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x75f8c8: 0xffa20160  sd          $v0, 0x160($sp)
    ctx->pc = 0x75f8c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 2));
    // 0x75f8cc: 0xffb30158  sd          $s3, 0x158($sp)
    ctx->pc = 0x75f8ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 19));
    // 0x75f8d0: 0xc2057c8  jal         func_815F20
    ctx->pc = 0x75F8D0u;
    SET_GPR_U32(ctx, 31, 0x75F8D8u);
    ctx->pc = 0x75F8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F8D0u;
    // 0x75f8d4: 0xffb00150  sd          $s0, 0x150($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F20u, 0x75F8D0u, 0x75F8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F8D8u;
label_75f8d8:
    // 0x75f8d8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x75f8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f8dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x75f8dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f8e0: 0xc2057e6  jal         func_815F98
    ctx->pc = 0x75F8E0u;
    SET_GPR_U32(ctx, 31, 0x75F8E8u);
    ctx->pc = 0x75F8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F8E0u;
    // 0x75f8e4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F98u, 0x75F8E0u, 0x75F8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F8E8u;
label_75f8e8:
    // 0x75f8e8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x75f8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f8ec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x75f8ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75f8f0: 0xc2057e6  jal         func_815F98
    ctx->pc = 0x75F8F0u;
    SET_GPR_U32(ctx, 31, 0x75F8F8u);
    ctx->pc = 0x75F8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F8F0u;
    // 0x75f8f4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F98u, 0x75F8F0u, 0x75F8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F8F8u;
label_75f8f8:
    // 0x75f8f8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x75f8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x75f8fc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x75f8fcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x75f900: 0xc2057e6  jal         func_815F98
    ctx->pc = 0x75F900u;
    SET_GPR_U32(ctx, 31, 0x75F908u);
    ctx->pc = 0x75F904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F900u;
    // 0x75f904: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F98u, 0x75F900u, 0x75F908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F908u;
label_75f908:
    // 0x75f908: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x75f908u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x75f90c: 0xc2057e2  jal         func_815F88
    ctx->pc = 0x75F90Cu;
    SET_GPR_U32(ctx, 31, 0x75F914u);
    ctx->pc = 0x75F910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F90Cu;
    // 0x75f910: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F88u, 0x75F90Cu, 0x75F914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F914u;
label_75f914:
    // 0x75f914: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x75f914u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x75f918: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75f918u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75f91c: 0xc205486  jal         func_815218
    ctx->pc = 0x75F91Cu;
    SET_GPR_U32(ctx, 31, 0x75F924u);
    ctx->pc = 0x75F920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F91Cu;
    // 0x75f920: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815218u, 0x75F91Cu, 0x75F924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F924u;
label_75f924:
    // 0x75f924: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x75f924u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x75f928: 0x3421624e  ori         $at, $at, 0x624E
    ctx->pc = 0x75f928u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)25166);
    // 0x75f92c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75f92cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75f930: 0xc205478  jal         func_8151E0
    ctx->pc = 0x75F930u;
    SET_GPR_U32(ctx, 31, 0x75F938u);
    ctx->pc = 0x75F934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F930u;
    // 0x75f934: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151E0u, 0x75F930u, 0x75F938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F938u;
label_75f938:
    // 0x75f938: 0x8fa501ac  lw          $a1, 0x1AC($sp)
    ctx->pc = 0x75f938u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
    // 0x75f93c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x75f93cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f940: 0xc2055d6  jal         func_815758
    ctx->pc = 0x75F940u;
    SET_GPR_U32(ctx, 31, 0x75F948u);
    ctx->pc = 0x75F944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F940u;
    // 0x75f944: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815758u, 0x75F940u, 0x75F948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F948u;
label_75f948:
    // 0x75f948: 0xc205470  jal         func_8151C0
    ctx->pc = 0x75F948u;
    SET_GPR_U32(ctx, 31, 0x75F950u);
    ctx->pc = 0x75F94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F948u;
    // 0x75f94c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151C0u, 0x75F948u, 0x75F950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F950u;
label_75f950:
    // 0x75f950: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x75F950u;
    {
        const bool branch_taken_0x75f950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75F954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75F950u;
        // 0x75f954: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75f950) {
            ctx->pc = 0x75FA28u;
            goto label_75fa28;
        }
    }
    ctx->pc = 0x75F958u;
label_75f958:
    // 0x75f958: 0x26500094  addiu       $s0, $s2, 0x94
    ctx->pc = 0x75f958u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 148));
    // 0x75f95c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x75f95cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f960: 0xc205426  jal         func_815098
    ctx->pc = 0x75F960u;
    SET_GPR_U32(ctx, 31, 0x75F968u);
    ctx->pc = 0x75F964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F960u;
    // 0x75f964: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x75F960u, 0x75F968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F968u;
label_75f968:
    // 0x75f968: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x75f968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x75f96c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x75f96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x75f970: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x75f970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x75f974: 0x2e21025  or          $v0, $s7, $v0
    ctx->pc = 0x75f974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) | GPR_U64(ctx, 2));
    // 0x75f978: 0x3c060005  lui         $a2, 0x5
    ctx->pc = 0x75f978u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)5 << 16));
    // 0x75f97c: 0xffa50168  sd          $a1, 0x168($sp)
    ctx->pc = 0x75f97cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 5));
    // 0x75f980: 0xffa30148  sd          $v1, 0x148($sp)
    ctx->pc = 0x75f980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 3));
    // 0x75f984: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x75f984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f988: 0xffa20140  sd          $v0, 0x140($sp)
    ctx->pc = 0x75f988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 2));
    // 0x75f98c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x75f98cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f990: 0xc2057c8  jal         func_815F20
    ctx->pc = 0x75F990u;
    SET_GPR_U32(ctx, 31, 0x75F998u);
    ctx->pc = 0x75F994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F990u;
    // 0x75f994: 0xffa60160  sd          $a2, 0x160($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F20u, 0x75F990u, 0x75F998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F998u;
label_75f998:
    // 0x75f998: 0xc1da448  jal         func_769120
    ctx->pc = 0x75F998u;
    SET_GPR_U32(ctx, 31, 0x75F9A0u);
    ctx->pc = 0x75F99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F998u;
    // 0x75f99c: 0x26440004  addiu       $a0, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x769120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x769120u, 0x75F998u, 0x75F9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F9A0u;
label_75f9a0:
    // 0x75f9a0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x75f9a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x75f9a4: 0x0  nop
    ctx->pc = 0x75f9a4u;
    // NOP
    // 0x75f9a8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x75f9a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x75f9ac: 0x3c013c00  lui         $at, 0x3C00
    ctx->pc = 0x75f9acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15360 << 16));
    // 0x75f9b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x75f9b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75f9b4: 0x3c010080  lui         $at, 0x80
    ctx->pc = 0x75f9b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)128 << 16));
    // 0x75f9b8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x75f9b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75f9bc: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x75f9bcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x75f9c0: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x75f9c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75f9c4: 0x0  nop
    ctx->pc = 0x75f9c4u;
    // NOP
    // 0x75f9c8: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x75F9C8u;
    {
        const bool branch_taken_0x75f9c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x75F9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75F9C8u;
        // 0x75f9cc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75f9c8) {
            ctx->pc = 0x75FA14u;
            goto label_75fa14;
        }
    }
    ctx->pc = 0x75F9D0u;
    // 0x75f9d0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x75f9d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x75f9d4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x75f9d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x75f9d8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x75f9d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x75f9dc: 0xc420a9ac  lwc1        $f0, -0x5654($at)
    ctx->pc = 0x75f9dcu;
    { uint32_t bits = FAST_READ32(0x90A9ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75f9e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x75f9e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f9e4: 0x4602a501  sub.s       $f20, $f20, $f2
    ctx->pc = 0x75f9e4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[2]);
    // 0x75f9e8: 0x4600a528  max.s       $f20, $f20, $f0
    ctx->pc = 0x75f9e8u;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[0]);
    // 0x75f9ec: 0xc2057e6  jal         func_815F98
    ctx->pc = 0x75F9ECu;
    SET_GPR_U32(ctx, 31, 0x75F9F4u);
    ctx->pc = 0x75F9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F9ECu;
    // 0x75f9f0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F98u, 0x75F9ECu, 0x75F9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F9F4u;
label_75f9f4:
    // 0x75f9f4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x75f9f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f9f8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x75f9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75f9fc: 0xc2057e6  jal         func_815F98
    ctx->pc = 0x75F9FCu;
    SET_GPR_U32(ctx, 31, 0x75FA04u);
    ctx->pc = 0x75FA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F9FCu;
    // 0x75fa00: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F98u, 0x75F9FCu, 0x75FA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FA04u;
label_75fa04:
    // 0x75fa04: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x75fa04u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x75fa08: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x75fa08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fa0c: 0xc2057e6  jal         func_815F98
    ctx->pc = 0x75FA0Cu;
    SET_GPR_U32(ctx, 31, 0x75FA14u);
    ctx->pc = 0x75FA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FA0Cu;
    // 0x75fa10: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F98u, 0x75FA0Cu, 0x75FA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FA14u;
label_75fa14:
    // 0x75fa14: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x75fa14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fa18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x75fa18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fa1c: 0xc2055d6  jal         func_815758
    ctx->pc = 0x75FA1Cu;
    SET_GPR_U32(ctx, 31, 0x75FA24u);
    ctx->pc = 0x75FA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FA1Cu;
    // 0x75fa20: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815758u, 0x75FA1Cu, 0x75FA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FA24u;
label_75fa24:
    // 0x75fa24: 0x7bb00240  lq          $s0, 0x240($sp)
    ctx->pc = 0x75fa24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
label_75fa28:
    // 0x75fa28: 0x7bb10230  lq          $s1, 0x230($sp)
    ctx->pc = 0x75fa28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x75fa2c: 0x7bb20220  lq          $s2, 0x220($sp)
    ctx->pc = 0x75fa2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x75fa30: 0x7bb30210  lq          $s3, 0x210($sp)
    ctx->pc = 0x75fa30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x75fa34: 0x7bb40200  lq          $s4, 0x200($sp)
    ctx->pc = 0x75fa34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x75fa38: 0x7bb501f0  lq          $s5, 0x1F0($sp)
    ctx->pc = 0x75fa38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x75fa3c: 0x7bb601e0  lq          $s6, 0x1E0($sp)
    ctx->pc = 0x75fa3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x75fa40: 0x7bb701d0  lq          $s7, 0x1D0($sp)
    ctx->pc = 0x75fa40u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x75fa44: 0x7bbe01c0  lq          $fp, 0x1C0($sp)
    ctx->pc = 0x75fa44u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x75fa48: 0xdfbf01b0  ld          $ra, 0x1B0($sp)
    ctx->pc = 0x75fa48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x75fa4c: 0xc7b50258  lwc1        $f21, 0x258($sp)
    ctx->pc = 0x75fa4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x75fa50: 0xc7b40250  lwc1        $f20, 0x250($sp)
    ctx->pc = 0x75fa50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 592)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x75fa54: 0x3e00008  jr          $ra
    ctx->pc = 0x75FA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75FA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75FA54u;
        // 0x75fa58: 0x27bd0260  addiu       $sp, $sp, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75FA54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75FA5Cu;
    // 0x75fa5c: 0x0  nop
    ctx->pc = 0x75fa5cu;
    // NOP
}
