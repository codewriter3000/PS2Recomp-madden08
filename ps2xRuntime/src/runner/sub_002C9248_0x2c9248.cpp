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

// Function: sub_002C9248
// Address: 0x2c9248 - 0x2c9398
void sub_002C9248_0x2c9248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C9248_0x2c9248");
#endif

    switch (ctx->pc) {
        case 0x2c9274u: goto label_2c9274;
        case 0x2c92a0u: goto label_2c92a0;
        case 0x2c92fcu: goto label_2c92fc;
        case 0x2c9354u: goto label_2c9354;
        case 0x2c9368u: goto label_2c9368;
        case 0x2c937cu: goto label_2c937c;
        default: break;
    }

    ctx->pc = 0x2c9248u;

    // 0x2c9248: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x2c9248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x2c924c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2c924cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2c9250: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x2c9250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x2c9254: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x2c9254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x2c9258: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c9258u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c925c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2c925cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9260: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2c9260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9264: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x2c9264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x2c9268: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2c9268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2c926c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2C926Cu;
    SET_GPR_U32(ctx, 31, 0x2C9274u);
    ctx->pc = 0x2C9270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C926Cu;
    // 0x2c9270: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2C926Cu, 0x2C9274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9274u;
label_2c9274:
    // 0x2c9274: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2c9274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2c9278: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2c9278u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2c927c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2c927cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2c9280: 0x24a56420  addiu       $a1, $a1, 0x6420
    ctx->pc = 0x2c9280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25632));
    // 0x2c9284: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x2c9284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x2c9288: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c9288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c928c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2c928cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9290: 0x2407003c  addiu       $a3, $zero, 0x3C
    ctx->pc = 0x2c9290u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x2c9294: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x2c9294u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c9298: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2C9298u;
    SET_GPR_U32(ctx, 31, 0x2C92A0u);
    ctx->pc = 0x2C929Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9298u;
    // 0x2c929c: 0x24090005  addiu       $t1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2C9298u, 0x2C92A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C92A0u;
label_2c92a0:
    // 0x2c92a0: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x2C92A0u;
    {
        const bool branch_taken_0x2c92a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C92A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C92A0u;
        // 0x2c92a4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c92a0) {
            ctx->pc = 0x2C936Cu;
            goto label_2c936c;
        }
    }
    ctx->pc = 0x2C92A8u;
    // 0x2c92a8: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x2c92a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x2c92ac: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2c92acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2c92b0: 0x8e234c00  lw          $v1, 0x4C00($s1)
    ctx->pc = 0x2c92b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 19456)));
    // 0x2c92b4: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x2c92b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2c92b8: 0x24077fff  addiu       $a3, $zero, 0x7FFF
    ctx->pc = 0x2c92b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2c92bc: 0xafa60084  sw          $a2, 0x84($sp)
    ctx->pc = 0x2c92bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 6));
    // 0x2c92c0: 0x438023  subu        $s0, $v0, $v1
    ctx->pc = 0x2c92c0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c92c4: 0xafa70088  sw          $a3, 0x88($sp)
    ctx->pc = 0x2c92c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 7));
    // 0x2c92c8: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x2c92c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c92cc: 0x90202a  slt         $a0, $a0, $s0
    ctx->pc = 0x2c92ccu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2c92d0: 0x64800a  movz        $s0, $v1, $a0
    ctx->pc = 0x2c92d0u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x2c92d4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2c92d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2c92d8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2c92d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2c92dc: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x2c92dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x2c92e0: 0x24a56498  addiu       $a1, $a1, 0x6498
    ctx->pc = 0x2c92e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25752));
    // 0x2c92e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c92e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c92e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2c92e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c92ec: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x2c92ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2c92f0: 0x27a80084  addiu       $t0, $sp, 0x84
    ctx->pc = 0x2c92f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x2c92f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2C92F4u;
    SET_GPR_U32(ctx, 31, 0x2C92FCu);
    ctx->pc = 0x2C92F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C92F4u;
    // 0x2c92f8: 0x27a90088  addiu       $t1, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2C92F4u, 0x2C92FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C92FCu;
label_2c92fc:
    // 0x2c92fc: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x2c92fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2c9300: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2c9300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2c9304: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2C9304u;
    {
        const bool branch_taken_0x2c9304 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C9308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9304u;
        // 0x2c9308: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9304) {
            ctx->pc = 0x2C936Cu;
            goto label_2c936c;
        }
    }
    ctx->pc = 0x2C930Cu;
    // 0x2c930c: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x2c930cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x2c9310: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x2c9310u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2c9314: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2C9314u;
    {
        const bool branch_taken_0x2c9314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9314u;
        // 0x2c9318: 0x24024b94  addiu       $v0, $zero, 0x4B94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9314) {
            ctx->pc = 0x2C9368u;
            goto label_2c9368;
        }
    }
    ctx->pc = 0x2C931Cu;
    // 0x2c931c: 0x8fa40084  lw          $a0, 0x84($sp)
    ctx->pc = 0x2c931cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x2c9320: 0x2421818  mult        $v1, $s2, $v0
    ctx->pc = 0x2c9320u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2c9324: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x2c9324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2c9328: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x2c9328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x2c932c: 0x1464000f  bne         $v1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x2C932Cu;
    {
        const bool branch_taken_0x2c932c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x2C9330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C932Cu;
        // 0x2c9330: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c932c) {
            ctx->pc = 0x2C936Cu;
            goto label_2c936c;
        }
    }
    ctx->pc = 0x2C9334u;
    // 0x2c9334: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x2c9334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x2c9338: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2c9338u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2c933c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c933cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9340: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c9340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9344: 0x2406003b  addiu       $a2, $zero, 0x3B
    ctx->pc = 0x2c9344u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x2c9348: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2c9348u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c934c: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2C934Cu;
    SET_GPR_U32(ctx, 31, 0x2C9354u);
    ctx->pc = 0x2C9350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C934Cu;
    // 0x2c9350: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2C934Cu, 0x2C9354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9354u;
label_2c9354:
    // 0x2c9354: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c9354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9358: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c9358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c935c: 0x2406003a  addiu       $a2, $zero, 0x3A
    ctx->pc = 0x2c935cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x2c9360: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2C9360u;
    SET_GPR_U32(ctx, 31, 0x2C9368u);
    ctx->pc = 0x2C9364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9360u;
    // 0x2c9364: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2C9360u, 0x2C9368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9368u;
label_2c9368:
    // 0x2c9368: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2c9368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2c936c:
    // 0x2c936c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C936Cu;
    {
        const bool branch_taken_0x2c936c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C936Cu;
        // 0x2c9370: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c936c) {
            ctx->pc = 0x2C9380u;
            goto label_2c9380;
        }
    }
    ctx->pc = 0x2C9374u;
    // 0x2c9374: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2C9374u;
    SET_GPR_U32(ctx, 31, 0x2C937Cu);
    ctx->pc = 0x2C9378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9374u;
    // 0x2c9378: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2C9374u, 0x2C937Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C937Cu;
label_2c937c:
    // 0x2c937c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x2c937cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_2c9380:
    // 0x2c9380: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x2c9380u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2c9384: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x2c9384u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2c9388: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2c9388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2c938c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C938Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C9390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C938Cu;
        // 0x2c9390: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C938Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C9394u;
    // 0x2c9394: 0x0  nop
    ctx->pc = 0x2c9394u;
    // NOP
}
