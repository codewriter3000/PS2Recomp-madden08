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

// Function: FUN_001fb168
// Address: 0x1fb168 - 0x1fb508
void FUN_001fb168_0x1fb168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001fb168_0x1fb168");
#endif

    switch (ctx->pc) {
        case 0x1fb1b0u: goto label_1fb1b0;
        case 0x1fb1c8u: goto label_1fb1c8;
        case 0x1fb1dcu: goto label_1fb1dc;
        case 0x1fb200u: goto label_1fb200;
        case 0x1fb21cu: goto label_1fb21c;
        case 0x1fb23cu: goto label_1fb23c;
        case 0x1fb25cu: goto label_1fb25c;
        case 0x1fb270u: goto label_1fb270;
        case 0x1fb280u: goto label_1fb280;
        case 0x1fb294u: goto label_1fb294;
        case 0x1fb2b0u: goto label_1fb2b0;
        case 0x1fb2c0u: goto label_1fb2c0;
        case 0x1fb2d4u: goto label_1fb2d4;
        case 0x1fb300u: goto label_1fb300;
        case 0x1fb30cu: goto label_1fb30c;
        case 0x1fb324u: goto label_1fb324;
        case 0x1fb348u: goto label_1fb348;
        case 0x1fb368u: goto label_1fb368;
        case 0x1fb3d0u: goto label_1fb3d0;
        case 0x1fb3e8u: goto label_1fb3e8;
        case 0x1fb42cu: goto label_1fb42c;
        case 0x1fb444u: goto label_1fb444;
        case 0x1fb488u: goto label_1fb488;
        case 0x1fb4a0u: goto label_1fb4a0;
        case 0x1fb4b8u: goto label_1fb4b8;
        case 0x1fb4d0u: goto label_1fb4d0;
        default: break;
    }

    ctx->pc = 0x1fb168u;

    // 0x1fb168: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1fb168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1fb16c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1fb16cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb170: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1fb170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb174: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x1fb174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x1fb178: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x1fb178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x1fb17c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1fb17cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1fb180: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x1fb180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x1fb184: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x1fb184u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x1fb188: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x1fb188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x1fb18c: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x1fb18cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x1fb190: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x1fb190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x1fb194: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x1fb194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x1fb198: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x1fb198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x1fb19c: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x1fb19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x1fb1a0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1fb1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1fb1a4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1fb1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1fb1a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1FB1A8u;
    SET_GPR_U32(ctx, 31, 0x1FB1B0u);
    ctx->pc = 0x1FB1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB1A8u;
    // 0x1fb1ac: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1FB1A8u, 0x1FB1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB1B0u;
label_1fb1b0:
    // 0x1fb1b0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1fb1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1fb1b4: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x1fb1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x1fb1b8: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x1fb1b8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb1bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1fb1bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb1c0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1FB1C0u;
    SET_GPR_U32(ctx, 31, 0x1FB1C8u);
    ctx->pc = 0x1FB1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB1C0u;
    // 0x1fb1c4: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1FB1C0u, 0x1FB1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB1C8u;
label_1fb1c8:
    // 0x1fb1c8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1fb1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1fb1cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1fb1ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb1d0: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x1fb1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x1fb1d4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1FB1D4u;
    SET_GPR_U32(ctx, 31, 0x1FB1DCu);
    ctx->pc = 0x1FB1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB1D4u;
    // 0x1fb1d8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1FB1D4u, 0x1FB1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB1DCu;
label_1fb1dc:
    // 0x1fb1dc: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x1fb1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1fb1e0: 0x3c054953  lui         $a1, 0x4953
    ctx->pc = 0x1fb1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
    // 0x1fb1e4: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x1fb1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x1fb1e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb1ec: 0xafb00028  sw          $s0, 0x28($sp)
    ctx->pc = 0x1fb1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 16));
    // 0x1fb1f0: 0x34a5534f  ori         $a1, $a1, 0x534F
    ctx->pc = 0x1fb1f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    // 0x1fb1f4: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x1fb1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x1fb1f8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1FB1F8u;
    SET_GPR_U32(ctx, 31, 0x1FB200u);
    ctx->pc = 0x1FB1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB1F8u;
    // 0x1fb1fc: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1FB1F8u, 0x1FB200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB200u;
label_1fb200:
    // 0x1fb200: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FB200u;
    {
        const bool branch_taken_0x1fb200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB200u;
        // 0x1fb204: 0x3c054953  lui         $a1, 0x4953 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb200) {
            ctx->pc = 0x1FB21Cu;
            goto label_1fb21c;
        }
    }
    ctx->pc = 0x1FB208u;
    // 0x1fb208: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fb208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fb20c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb210: 0x34a5534f  ori         $a1, $a1, 0x534F
    ctx->pc = 0x1fb210u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    // 0x1fb214: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1FB214u;
    SET_GPR_U32(ctx, 31, 0x1FB21Cu);
    ctx->pc = 0x1FB218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB214u;
    // 0x1fb218: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1FB214u, 0x1FB21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB21Cu;
label_1fb21c:
    // 0x1fb21c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fb21cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fb220: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb224: 0x24a52df0  addiu       $a1, $a1, 0x2DF0
    ctx->pc = 0x1fb224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11760));
    // 0x1fb228: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1fb228u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb22c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1fb22cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb230: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x1fb230u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x1fb234: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FB234u;
    SET_GPR_U32(ctx, 31, 0x1FB23Cu);
    ctx->pc = 0x1FB238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB234u;
    // 0x1fb238: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FB234u, 0x1FB23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB23Cu;
label_1fb23c:
    // 0x1fb23c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fb23cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb240: 0x16000052  bnez        $s0, . + 4 + (0x52 << 2)
    ctx->pc = 0x1FB240u;
    {
        const bool branch_taken_0x1fb240 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB240u;
        // 0x1fb244: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb240) {
            ctx->pc = 0x1FB38Cu;
            goto label_1fb38c;
        }
    }
    ctx->pc = 0x1FB248u;
    // 0x1fb248: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb24c: 0x24a52e98  addiu       $a1, $a1, 0x2E98
    ctx->pc = 0x1fb24cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11928));
    // 0x1fb250: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1fb250u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1fb254: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FB254u;
    SET_GPR_U32(ctx, 31, 0x1FB25Cu);
    ctx->pc = 0x1FB258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB254u;
    // 0x1fb258: 0x2407007f  addiu       $a3, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FB254u, 0x1FB25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB25Cu;
label_1fb25c:
    // 0x1fb25c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1FB25Cu;
    {
        const bool branch_taken_0x1fb25c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB25Cu;
        // 0x1fb260: 0x27b10030  addiu       $s1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb25c) {
            ctx->pc = 0x1FB29Cu;
            goto label_1fb29c;
        }
    }
    ctx->pc = 0x1FB264u;
    // 0x1fb264: 0x3c120013  lui         $s2, 0x13
    ctx->pc = 0x1fb264u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19 << 16));
    // 0x1fb268: 0x3c100013  lui         $s0, 0x13
    ctx->pc = 0x1fb268u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)19 << 16));
    // 0x1fb26c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb26cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fb270:
    // 0x1fb270: 0x26452ed8  addiu       $a1, $s2, 0x2ED8
    ctx->pc = 0x1fb270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 11992));
    // 0x1fb274: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1fb274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1fb278: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FB278u;
    SET_GPR_U32(ctx, 31, 0x1FB280u);
    ctx->pc = 0x1FB27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB278u;
    // 0x1fb27c: 0x27a70040  addiu       $a3, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FB278u, 0x1FB280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB280u;
label_1fb280:
    // 0x1fb280: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FB280u;
    {
        const bool branch_taken_0x1fb280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB280u;
        // 0x1fb284: 0x8fa60040  lw          $a2, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb280) {
            ctx->pc = 0x1FB29Cu;
            goto label_1fb29c;
        }
    }
    ctx->pc = 0x1FB288u;
    // 0x1fb288: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb28c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FB28Cu;
    SET_GPR_U32(ctx, 31, 0x1FB294u);
    ctx->pc = 0x1FB290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB28Cu;
    // 0x1fb290: 0x26052ef8  addiu       $a1, $s0, 0x2EF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FB28Cu, 0x1FB294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB294u;
label_1fb294:
    // 0x1fb294: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1FB294u;
    {
        const bool branch_taken_0x1fb294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB294u;
        // 0x1fb298: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb294) {
            ctx->pc = 0x1FB270u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fb270;
        }
    }
    ctx->pc = 0x1FB29Cu;
label_1fb29c:
    // 0x1fb29c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fb29cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fb2a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1fb2a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb2a4: 0x24a52f20  addiu       $a1, $a1, 0x2F20
    ctx->pc = 0x1fb2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12064));
    // 0x1fb2a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FB2A8u;
    SET_GPR_U32(ctx, 31, 0x1FB2B0u);
    ctx->pc = 0x1FB2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB2A8u;
    // 0x1fb2ac: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FB2A8u, 0x1FB2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB2B0u;
label_1fb2b0:
    // 0x1fb2b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fb2b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb2b4: 0x16000035  bnez        $s0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1FB2B4u;
    {
        const bool branch_taken_0x1fb2b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB2B4u;
        // 0x1fb2b8: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb2b4) {
            ctx->pc = 0x1FB38Cu;
            goto label_1fb38c;
        }
    }
    ctx->pc = 0x1FB2BCu;
    // 0x1fb2bc: 0x0  nop
    ctx->pc = 0x1fb2bcu;
    // NOP
label_1fb2c0:
    // 0x1fb2c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb2c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb2c4: 0x24452f50  addiu       $a1, $v0, 0x2F50
    ctx->pc = 0x1fb2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 12112));
    // 0x1fb2c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1fb2c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb2cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FB2CCu;
    SET_GPR_U32(ctx, 31, 0x1FB2D4u);
    ctx->pc = 0x1FB2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB2CCu;
    // 0x1fb2d0: 0x27a70044  addiu       $a3, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FB2CCu, 0x1FB2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB2D4u;
label_1fb2d4:
    // 0x1fb2d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fb2d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb2d8: 0x1600002c  bnez        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1FB2D8u;
    {
        const bool branch_taken_0x1fb2d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB2D8u;
        // 0x1fb2dc: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb2d8) {
            ctx->pc = 0x1FB38Cu;
            goto label_1fb38c;
        }
    }
    ctx->pc = 0x1FB2E0u;
    // 0x1fb2e0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1fb2e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb2e4: 0x3c170013  lui         $s7, 0x13
    ctx->pc = 0x1fb2e4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)19 << 16));
    // 0x1fb2e8: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x1fb2e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1fb2ec: 0x3c150013  lui         $s5, 0x13
    ctx->pc = 0x1fb2ecu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
    // 0x1fb2f0: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x1fb2f0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
    // 0x1fb2f4: 0x24513fc8  addiu       $s1, $v0, 0x3FC8
    ctx->pc = 0x1fb2f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 16328));
    // 0x1fb2f8: 0x97a50030  lhu         $a1, 0x30($sp)
    ctx->pc = 0x1fb2f8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fb2fc: 0x0  nop
    ctx->pc = 0x1fb2fcu;
    // NOP
label_1fb300:
    // 0x1fb300: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb304: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1FB304u;
    SET_GPR_U32(ctx, 31, 0x1FB30Cu);
    ctx->pc = 0x1FB308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB304u;
    // 0x1fb308: 0xb62823  subu        $a1, $a1, $s6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1FB304u, 0x1FB30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB30Cu;
label_1fb30c:
    // 0x1fb30c: 0xa7a20014  sh          $v0, 0x14($sp)
    ctx->pc = 0x1fb30cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x1fb310: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb314: 0x26e52ed8  addiu       $a1, $s7, 0x2ED8
    ctx->pc = 0x1fb314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 11992));
    // 0x1fb318: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1fb318u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb31c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FB31Cu;
    SET_GPR_U32(ctx, 31, 0x1FB324u);
    ctx->pc = 0x1FB320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB31Cu;
    // 0x1fb320: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FB31Cu, 0x1FB324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB324u;
label_1fb324:
    // 0x1fb324: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fb324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb328: 0x56000011  bnel        $s0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x1FB328u;
    {
        const bool branch_taken_0x1fb328 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fb328) {
            ctx->pc = 0x1FB32Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB328u;
            // 0x1fb32c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB370u;
            goto label_1fb370;
        }
    }
    ctx->pc = 0x1FB330u;
    // 0x1fb330: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x1fb330u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1fb334: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb338: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x1fb338u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fb33c: 0x26a52f78  addiu       $a1, $s5, 0x2F78
    ctx->pc = 0x1fb33cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 12152));
    // 0x1fb340: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FB340u;
    SET_GPR_U32(ctx, 31, 0x1FB348u);
    ctx->pc = 0x1FB344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB340u;
    // 0x1fb344: 0x8fa80044  lw          $t0, 0x44($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FB340u, 0x1FB348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB348u;
label_1fb348:
    // 0x1fb348: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fb348u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb34c: 0x56000008  bnel        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FB34Cu;
    {
        const bool branch_taken_0x1fb34c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fb34c) {
            ctx->pc = 0x1FB350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB34Cu;
            // 0x1fb350: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB370u;
            goto label_1fb370;
        }
    }
    ctx->pc = 0x1FB354u;
    // 0x1fb354: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x1fb354u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fb358: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb35c: 0x26852ef8  addiu       $a1, $s4, 0x2EF8
    ctx->pc = 0x1fb35cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 12024));
    // 0x1fb360: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FB360u;
    SET_GPR_U32(ctx, 31, 0x1FB368u);
    ctx->pc = 0x1FB364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB360u;
    // 0x1fb364: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FB360u, 0x1FB368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB368u;
label_1fb368:
    // 0x1fb368: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fb368u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb36c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1fb36cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1fb370:
    // 0x1fb370: 0x2e420003  sltiu       $v0, $s2, 0x3
    ctx->pc = 0x1fb370u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1fb374: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FB374u;
    {
        const bool branch_taken_0x1fb374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB374u;
        // 0x1fb378: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb374) {
            ctx->pc = 0x1FB384u;
            goto label_1fb384;
        }
    }
    ctx->pc = 0x1FB37Cu;
    // 0x1fb37c: 0x1200ffe0  beqz        $s0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1FB37Cu;
    {
        const bool branch_taken_0x1fb37c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB37Cu;
        // 0x1fb380: 0x97a50030  lhu         $a1, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb37c) {
            ctx->pc = 0x1FB300u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fb300;
        }
    }
    ctx->pc = 0x1FB384u;
label_1fb384:
    // 0x1fb384: 0x1200ffce  beqz        $s0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x1FB384u;
    {
        const bool branch_taken_0x1fb384 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB384u;
        // 0x1fb388: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb384) {
            ctx->pc = 0x1FB2C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fb2c0;
        }
    }
    ctx->pc = 0x1FB38Cu;
label_1fb38c:
    // 0x1fb38c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FB38Cu;
    {
        const bool branch_taken_0x1fb38c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB38Cu;
        // 0x1fb390: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb38c) {
            ctx->pc = 0x1FB3B0u;
            goto label_1fb3b0;
        }
    }
    ctx->pc = 0x1FB394u;
    // 0x1fb394: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1fb394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1fb398: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FB398u;
    {
        const bool branch_taken_0x1fb398 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FB39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB398u;
        // 0x1fb39c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb398) {
            ctx->pc = 0x1FB3B0u;
            goto label_1fb3b0;
        }
    }
    ctx->pc = 0x1FB3A0u;
    // 0x1fb3a0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FB3A0u;
    {
        const bool branch_taken_0x1fb3a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FB3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB3A0u;
        // 0x1fb3a4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb3a0) {
            ctx->pc = 0x1FB3B0u;
            goto label_1fb3b0;
        }
    }
    ctx->pc = 0x1FB3A8u;
    // 0x1fb3a8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FB3A8u;
    {
        const bool branch_taken_0x1fb3a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FB3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB3A8u;
        // 0x1fb3ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb3a8) {
            ctx->pc = 0x1FB3B8u;
            goto label_1fb3b8;
        }
    }
    ctx->pc = 0x1FB3B0u;
label_1fb3b0:
    // 0x1fb3b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fb3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fb3b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fb3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fb3b8:
    // 0x1fb3b8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FB3B8u;
    {
        const bool branch_taken_0x1fb3b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FB3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB3B8u;
        // 0x1fb3bc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb3b8) {
            ctx->pc = 0x1FB3D8u;
            goto label_1fb3d8;
        }
    }
    ctx->pc = 0x1FB3C0u;
    // 0x1fb3c0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FB3C0u;
    {
        const bool branch_taken_0x1fb3c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB3C0u;
        // 0x1fb3c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb3c0) {
            ctx->pc = 0x1FB3E8u;
            goto label_1fb3e8;
        }
    }
    ctx->pc = 0x1FB3C8u;
    // 0x1fb3c8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FB3C8u;
    SET_GPR_U32(ctx, 31, 0x1FB3D0u);
    ctx->pc = 0x1FB3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB3C8u;
    // 0x1fb3cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FB3C8u, 0x1FB3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB3D0u;
label_1fb3d0:
    // 0x1fb3d0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FB3D0u;
    {
        const bool branch_taken_0x1fb3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB3D0u;
        // 0x1fb3d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb3d0) {
            ctx->pc = 0x1FB3E8u;
            goto label_1fb3e8;
        }
    }
    ctx->pc = 0x1FB3D8u;
label_1fb3d8:
    // 0x1fb3d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FB3D8u;
    {
        const bool branch_taken_0x1fb3d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb3d8) {
            ctx->pc = 0x1FB3E8u;
            goto label_1fb3e8;
        }
    }
    ctx->pc = 0x1FB3E0u;
    // 0x1fb3e0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FB3E0u;
    SET_GPR_U32(ctx, 31, 0x1FB3E8u);
    ctx->pc = 0x1FB3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB3E0u;
    // 0x1fb3e4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FB3E0u, 0x1FB3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB3E8u;
label_1fb3e8:
    // 0x1fb3e8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FB3E8u;
    {
        const bool branch_taken_0x1fb3e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB3E8u;
        // 0x1fb3ec: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb3e8) {
            ctx->pc = 0x1FB40Cu;
            goto label_1fb40c;
        }
    }
    ctx->pc = 0x1FB3F0u;
    // 0x1fb3f0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1fb3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1fb3f4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FB3F4u;
    {
        const bool branch_taken_0x1fb3f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FB3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB3F4u;
        // 0x1fb3f8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb3f4) {
            ctx->pc = 0x1FB40Cu;
            goto label_1fb40c;
        }
    }
    ctx->pc = 0x1FB3FCu;
    // 0x1fb3fc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FB3FCu;
    {
        const bool branch_taken_0x1fb3fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FB400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB3FCu;
        // 0x1fb400: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb3fc) {
            ctx->pc = 0x1FB40Cu;
            goto label_1fb40c;
        }
    }
    ctx->pc = 0x1FB404u;
    // 0x1fb404: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FB404u;
    {
        const bool branch_taken_0x1fb404 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FB408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB404u;
        // 0x1fb408: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb404) {
            ctx->pc = 0x1FB414u;
            goto label_1fb414;
        }
    }
    ctx->pc = 0x1FB40Cu;
label_1fb40c:
    // 0x1fb40c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fb40cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fb410: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fb410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fb414:
    // 0x1fb414: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FB414u;
    {
        const bool branch_taken_0x1fb414 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FB418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB414u;
        // 0x1fb418: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb414) {
            ctx->pc = 0x1FB434u;
            goto label_1fb434;
        }
    }
    ctx->pc = 0x1FB41Cu;
    // 0x1fb41c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FB41Cu;
    {
        const bool branch_taken_0x1fb41c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB41Cu;
        // 0x1fb420: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb41c) {
            ctx->pc = 0x1FB444u;
            goto label_1fb444;
        }
    }
    ctx->pc = 0x1FB424u;
    // 0x1fb424: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FB424u;
    SET_GPR_U32(ctx, 31, 0x1FB42Cu);
    ctx->pc = 0x1FB428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB424u;
    // 0x1fb428: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FB424u, 0x1FB42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB42Cu;
label_1fb42c:
    // 0x1fb42c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FB42Cu;
    {
        const bool branch_taken_0x1fb42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB42Cu;
        // 0x1fb430: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb42c) {
            ctx->pc = 0x1FB444u;
            goto label_1fb444;
        }
    }
    ctx->pc = 0x1FB434u;
label_1fb434:
    // 0x1fb434: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FB434u;
    {
        const bool branch_taken_0x1fb434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb434) {
            ctx->pc = 0x1FB444u;
            goto label_1fb444;
        }
    }
    ctx->pc = 0x1FB43Cu;
    // 0x1fb43c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FB43Cu;
    SET_GPR_U32(ctx, 31, 0x1FB444u);
    ctx->pc = 0x1FB440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB43Cu;
    // 0x1fb440: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FB43Cu, 0x1FB444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB444u;
label_1fb444:
    // 0x1fb444: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FB444u;
    {
        const bool branch_taken_0x1fb444 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB444u;
        // 0x1fb448: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb444) {
            ctx->pc = 0x1FB468u;
            goto label_1fb468;
        }
    }
    ctx->pc = 0x1FB44Cu;
    // 0x1fb44c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1fb44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1fb450: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FB450u;
    {
        const bool branch_taken_0x1fb450 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FB454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB450u;
        // 0x1fb454: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb450) {
            ctx->pc = 0x1FB468u;
            goto label_1fb468;
        }
    }
    ctx->pc = 0x1FB458u;
    // 0x1fb458: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FB458u;
    {
        const bool branch_taken_0x1fb458 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FB45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB458u;
        // 0x1fb45c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb458) {
            ctx->pc = 0x1FB468u;
            goto label_1fb468;
        }
    }
    ctx->pc = 0x1FB460u;
    // 0x1fb460: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FB460u;
    {
        const bool branch_taken_0x1fb460 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FB464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB460u;
        // 0x1fb464: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb460) {
            ctx->pc = 0x1FB470u;
            goto label_1fb470;
        }
    }
    ctx->pc = 0x1FB468u;
label_1fb468:
    // 0x1fb468: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fb468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fb46c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fb46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fb470:
    // 0x1fb470: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FB470u;
    {
        const bool branch_taken_0x1fb470 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FB474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB470u;
        // 0x1fb474: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb470) {
            ctx->pc = 0x1FB490u;
            goto label_1fb490;
        }
    }
    ctx->pc = 0x1FB478u;
    // 0x1fb478: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FB478u;
    {
        const bool branch_taken_0x1fb478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB478u;
        // 0x1fb47c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb478) {
            ctx->pc = 0x1FB4A0u;
            goto label_1fb4a0;
        }
    }
    ctx->pc = 0x1FB480u;
    // 0x1fb480: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FB480u;
    SET_GPR_U32(ctx, 31, 0x1FB488u);
    ctx->pc = 0x1FB484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB480u;
    // 0x1fb484: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FB480u, 0x1FB488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB488u;
label_1fb488:
    // 0x1fb488: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FB488u;
    {
        const bool branch_taken_0x1fb488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB488u;
        // 0x1fb48c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb488) {
            ctx->pc = 0x1FB4A0u;
            goto label_1fb4a0;
        }
    }
    ctx->pc = 0x1FB490u;
label_1fb490:
    // 0x1fb490: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FB490u;
    {
        const bool branch_taken_0x1fb490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB490u;
        // 0x1fb494: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb490) {
            ctx->pc = 0x1FB4A4u;
            goto label_1fb4a4;
        }
    }
    ctx->pc = 0x1FB498u;
    // 0x1fb498: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FB498u;
    SET_GPR_U32(ctx, 31, 0x1FB4A0u);
    ctx->pc = 0x1FB49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB498u;
    // 0x1fb49c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FB498u, 0x1FB4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB4A0u;
label_1fb4a0:
    // 0x1fb4a0: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x1fb4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_1fb4a4:
    // 0x1fb4a4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1FB4A4u;
    {
        const bool branch_taken_0x1fb4a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB4A4u;
        // 0x1fb4a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb4a4) {
            ctx->pc = 0x1FB4D4u;
            goto label_1fb4d4;
        }
    }
    ctx->pc = 0x1FB4ACu;
    // 0x1fb4ac: 0x3c054953  lui         $a1, 0x4953
    ctx->pc = 0x1fb4acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
    // 0x1fb4b0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1FB4B0u;
    SET_GPR_U32(ctx, 31, 0x1FB4B8u);
    ctx->pc = 0x1FB4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB4B0u;
    // 0x1fb4b4: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1FB4B0u, 0x1FB4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB4B8u;
label_1fb4b8:
    // 0x1fb4b8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FB4B8u;
    {
        const bool branch_taken_0x1fb4b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB4B8u;
        // 0x1fb4bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb4b8) {
            ctx->pc = 0x1FB4D8u;
            goto label_1fb4d8;
        }
    }
    ctx->pc = 0x1FB4C0u;
    // 0x1fb4c0: 0x3c054953  lui         $a1, 0x4953
    ctx->pc = 0x1fb4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
    // 0x1fb4c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb4c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb4c8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1FB4C8u;
    SET_GPR_U32(ctx, 31, 0x1FB4D0u);
    ctx->pc = 0x1FB4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB4C8u;
    // 0x1fb4cc: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1FB4C8u, 0x1FB4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB4D0u;
label_1fb4d0:
    // 0x1fb4d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fb4d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fb4d4:
    // 0x1fb4d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1fb4d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1fb4d8:
    // 0x1fb4d8: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x1fb4d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1fb4dc: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x1fb4dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1fb4e0: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x1fb4e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1fb4e4: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x1fb4e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1fb4e8: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x1fb4e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1fb4ec: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x1fb4ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1fb4f0: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x1fb4f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1fb4f4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1fb4f4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fb4f8: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x1fb4f8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fb4fc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1fb4fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fb500: 0x3e00008  jr          $ra
    ctx->pc = 0x1FB500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FB504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB500u;
        // 0x1fb504: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FB508u;
}
