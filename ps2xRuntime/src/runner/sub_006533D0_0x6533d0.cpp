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

// Function: sub_006533D0
// Address: 0x6533d0 - 0x653620
void sub_006533D0_0x6533d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006533D0_0x6533d0");
#endif

    switch (ctx->pc) {
        case 0x653418u: goto label_653418;
        case 0x65348cu: goto label_65348c;
        case 0x6534bcu: goto label_6534bc;
        case 0x6534f8u: goto label_6534f8;
        case 0x653578u: goto label_653578;
        case 0x6535b8u: goto label_6535b8;
        case 0x6535fcu: goto label_6535fc;
        default: break;
    }

    ctx->pc = 0x6533d0u;

    // 0x6533d0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6533d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x6533d4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6533d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6533d8: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x6533d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6533dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6533dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6533e0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6533e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6533e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6533e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6533e8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6533e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6533ec: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6533ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6533f0: 0x24a58e20  addiu       $a1, $a1, -0x71E0
    ctx->pc = 0x6533f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938144));
    // 0x6533f4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6533f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6533f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6533f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6533fc: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x6533fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x653400: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x653400u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x653404: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x653404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x653408: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x653408u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65340c: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x65340cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x653410: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x653410u;
    SET_GPR_U32(ctx, 31, 0x653418u);
    ctx->pc = 0x653414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653410u;
    // 0x653414: 0x24120006  addiu       $s2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x653410u, 0x653418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653418u;
label_653418:
    // 0x653418: 0x241403ff  addiu       $s4, $zero, 0x3FF
    ctx->pc = 0x653418u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x65341c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x65341cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x653420: 0x38450017  xori        $a1, $v0, 0x17
    ctx->pc = 0x653420u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
    // 0x653424: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x653424u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x653428: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x653428u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x65342c: 0x3a2403ff  xori        $a0, $s1, 0x3FF
    ctx->pc = 0x65342cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1023);
    // 0x653430: 0x5100a  movz        $v0, $zero, $a1
    ctx->pc = 0x653430u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x653434: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x653434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x653438: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x653438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65343c: 0xe4900b  movn        $s2, $a3, $a0
    ctx->pc = 0x65343cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 7));
    // 0x653440: 0x14a0006e  bnez        $a1, . + 4 + (0x6E << 2)
    ctx->pc = 0x653440u;
    {
        const bool branch_taken_0x653440 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x653444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653440u;
        // 0x653444: 0x90730023  lbu         $s3, 0x23($v1) (Delay Slot)
        SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 35)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653440) {
            ctx->pc = 0x6535FCu;
            goto label_6535fc;
        }
    }
    ctx->pc = 0x653448u;
    // 0x653448: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x653448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65344c: 0x52182b  sltu        $v1, $v0, $s2
    ctx->pc = 0x65344cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x653450: 0x5460000f  bnel        $v1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x653450u;
    {
        const bool branch_taken_0x653450 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x653450) {
            ctx->pc = 0x653454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x653450u;
            // 0x653454: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653490u;
            goto label_653490;
        }
    }
    ctx->pc = 0x653458u;
    // 0x653458: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x653458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x65345c: 0x53102b  sltu        $v0, $v0, $s3
    ctx->pc = 0x65345cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x653460: 0x50400067  beql        $v0, $zero, . + 4 + (0x67 << 2)
    ctx->pc = 0x653460u;
    {
        const bool branch_taken_0x653460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x653460) {
            ctx->pc = 0x653464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x653460u;
            // 0x653464: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653600u;
            goto label_653600;
        }
    }
    ctx->pc = 0x653468u;
    // 0x653468: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x653468u;
    {
        const bool branch_taken_0x653468 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x65346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653468u;
        // 0x65346c: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653468) {
            ctx->pc = 0x653490u;
            goto label_653490;
        }
    }
    ctx->pc = 0x653470u;
    // 0x653470: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x653470u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x653474: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x653474u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x653478: 0x24a58e78  addiu       $a1, $a1, -0x7188
    ctx->pc = 0x653478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938232));
    // 0x65347c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65347cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653480: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x653480u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x653484: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x653484u;
    SET_GPR_U32(ctx, 31, 0x65348Cu);
    ctx->pc = 0x653488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653484u;
    // 0x653488: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x653484u, 0x65348Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65348Cu;
label_65348c:
    // 0x65348c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x65348cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_653490:
    // 0x653490: 0x54a0001d  bnel        $a1, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x653490u;
    {
        const bool branch_taken_0x653490 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x653490) {
            ctx->pc = 0x653494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x653490u;
            // 0x653494: 0x8f92a0b8  lw          $s2, -0x5F48($gp) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942904)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653508u;
            goto label_653508;
        }
    }
    ctx->pc = 0x653498u;
    // 0x653498: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x653498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65349c: 0x52102b  sltu        $v0, $v0, $s2
    ctx->pc = 0x65349cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x6534a0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6534A0u;
    {
        const bool branch_taken_0x6534a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6534A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6534A0u;
        // 0x6534a4: 0x8fa70048  lw          $a3, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6534a0) {
            ctx->pc = 0x6534C0u;
            goto label_6534c0;
        }
    }
    ctx->pc = 0x6534A8u;
    // 0x6534a8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6534a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6534ac: 0x24a58ec0  addiu       $a1, $a1, -0x7140
    ctx->pc = 0x6534acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938304));
    // 0x6534b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6534b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6534b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6534B4u;
    SET_GPR_U32(ctx, 31, 0x6534BCu);
    ctx->pc = 0x6534B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6534B4u;
    // 0x6534b8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6534B4u, 0x6534BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6534BCu;
label_6534bc:
    // 0x6534bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6534bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6534c0:
    // 0x6534c0: 0x54a00011  bnel        $a1, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x6534C0u;
    {
        const bool branch_taken_0x6534c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x6534c0) {
            ctx->pc = 0x6534C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6534C0u;
            // 0x6534c4: 0x8f92a0b8  lw          $s2, -0x5F48($gp) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942904)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653508u;
            goto label_653508;
        }
    }
    ctx->pc = 0x6534C8u;
    // 0x6534c8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x6534c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6534cc: 0x52102b  sltu        $v0, $v0, $s2
    ctx->pc = 0x6534ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x6534d0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6534D0u;
    {
        const bool branch_taken_0x6534d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6534D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6534D0u;
        // 0x6534d4: 0x8f92a0b8  lw          $s2, -0x5F48($gp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6534d0) {
            ctx->pc = 0x653508u;
            goto label_653508;
        }
    }
    ctx->pc = 0x6534D8u;
    // 0x6534d8: 0x1634000c  bne         $s1, $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x6534D8u;
    {
        const bool branch_taken_0x6534d8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 20));
        ctx->pc = 0x6534DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6534D8u;
        // 0x6534dc: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6534d8) {
            ctx->pc = 0x65350Cu;
            goto label_65350c;
        }
    }
    ctx->pc = 0x6534E0u;
    // 0x6534e0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6534e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6534e4: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x6534e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x6534e8: 0x24a58ef8  addiu       $a1, $a1, -0x7108
    ctx->pc = 0x6534e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938360));
    // 0x6534ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6534ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6534f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6534F0u;
    SET_GPR_U32(ctx, 31, 0x6534F8u);
    ctx->pc = 0x6534F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6534F0u;
    // 0x6534f4: 0x240603ff  addiu       $a2, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6534F0u, 0x6534F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6534F8u;
label_6534f8:
    // 0x6534f8: 0x38430017  xori        $v1, $v0, 0x17
    ctx->pc = 0x6534f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
    // 0x6534fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6534fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653500: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x653500u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x653504: 0x8f92a0b8  lw          $s2, -0x5F48($gp)
    ctx->pc = 0x653504u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942904)));
label_653508:
    // 0x653508: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x653508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_65350c:
    // 0x65350c: 0x14a0003b  bnez        $a1, . + 4 + (0x3B << 2)
    ctx->pc = 0x65350Cu;
    {
        const bool branch_taken_0x65350c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x653510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65350Cu;
        // 0x653510: 0xaf82a0b8  sw          $v0, -0x5F48($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942904), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65350c) {
            ctx->pc = 0x6535FCu;
            goto label_6535fc;
        }
    }
    ctx->pc = 0x653514u;
    // 0x653514: 0x8e0c0018  lw          $t4, 0x18($s0)
    ctx->pc = 0x653514u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x653518: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x653518u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65351c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x65351cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x653520: 0x24a58f30  addiu       $a1, $a1, -0x70D0
    ctx->pc = 0x653520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938416));
    // 0x653524: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x653524u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x653528: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x653528u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65352c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x65352cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x653530: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x653530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653534: 0x8e0d000c  lw          $t5, 0xC($s0)
    ctx->pc = 0x653534u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x653538: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x653538u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65353c: 0x95890002  lhu         $t1, 0x2($t4)
    ctx->pc = 0x65353cu;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 2)));
    // 0x653540: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x653540u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653544: 0x958a0000  lhu         $t2, 0x0($t4)
    ctx->pc = 0x653544u;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x653548: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x653548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x65354c: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x65354cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x653550: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x653550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    // 0x653554: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x653554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x653558: 0x95820006  lhu         $v0, 0x6($t4)
    ctx->pc = 0x653558u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 6)));
    // 0x65355c: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x65355cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x653560: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x653560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x653564: 0x8d83003c  lw          $v1, 0x3C($t4)
    ctx->pc = 0x653564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 60)));
    // 0x653568: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x653568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x65356c: 0x8d820040  lw          $v0, 0x40($t4)
    ctx->pc = 0x65356cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 64)));
    // 0x653570: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x653570u;
    SET_GPR_U32(ctx, 31, 0x653578u);
    ctx->pc = 0x653574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653570u;
    // 0x653574: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x653570u, 0x653578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653578u;
label_653578:
    // 0x653578: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x653578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65357c: 0x54a00020  bnel        $a1, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x65357Cu;
    {
        const bool branch_taken_0x65357c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x65357c) {
            ctx->pc = 0x653580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65357Cu;
            // 0x653580: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653600u;
            goto label_653600;
        }
    }
    ctx->pc = 0x653584u;
    // 0x653584: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x653584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x653588: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x653588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x65358c: 0x94820008  lhu         $v0, 0x8($a0)
    ctx->pc = 0x65358cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x653590: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x653590u;
    {
        const bool branch_taken_0x653590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x653594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653590u;
        // 0x653594: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653590) {
            ctx->pc = 0x6535BCu;
            goto label_6535bc;
        }
    }
    ctx->pc = 0x653598u;
    // 0x653598: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x653598u;
    {
        const bool branch_taken_0x653598 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x65359Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653598u;
        // 0x65359c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653598) {
            ctx->pc = 0x6535BCu;
            goto label_6535bc;
        }
    }
    ctx->pc = 0x6535A0u;
    // 0x6535a0: 0x94860008  lhu         $a2, 0x8($a0)
    ctx->pc = 0x6535a0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6535a4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6535a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6535a8: 0x24a59008  addiu       $a1, $a1, -0x6FF8
    ctx->pc = 0x6535a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938632));
    // 0x6535ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6535acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6535b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6535B0u;
    SET_GPR_U32(ctx, 31, 0x6535B8u);
    ctx->pc = 0x6535B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6535B0u;
    // 0x6535b4: 0x240803ff  addiu       $t0, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6535B0u, 0x6535B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6535B8u;
label_6535b8:
    // 0x6535b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6535b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6535bc:
    // 0x6535bc: 0x54a00010  bnel        $a1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x6535BCu;
    {
        const bool branch_taken_0x6535bc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x6535bc) {
            ctx->pc = 0x6535C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6535BCu;
            // 0x6535c0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653600u;
            goto label_653600;
        }
    }
    ctx->pc = 0x6535C4u;
    // 0x6535c4: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x6535c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x6535c8: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x6535c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6535cc: 0x94a2000a  lhu         $v0, 0xA($a1)
    ctx->pc = 0x6535ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x6535d0: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x6535D0u;
    {
        const bool branch_taken_0x6535d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6535D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6535D0u;
        // 0x6535d4: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6535d0) {
            ctx->pc = 0x6535FCu;
            goto label_6535fc;
        }
    }
    ctx->pc = 0x6535D8u;
    // 0x6535d8: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6535D8u;
    {
        const bool branch_taken_0x6535d8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6535DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6535D8u;
        // 0x6535dc: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6535d8) {
            ctx->pc = 0x653600u;
            goto label_653600;
        }
    }
    ctx->pc = 0x6535E0u;
    // 0x6535e0: 0x94a6000a  lhu         $a2, 0xA($a1)
    ctx->pc = 0x6535e0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x6535e4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6535e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6535e8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6535e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6535ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6535ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6535f0: 0x24a59008  addiu       $a1, $a1, -0x6FF8
    ctx->pc = 0x6535f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938632));
    // 0x6535f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6535F4u;
    SET_GPR_U32(ctx, 31, 0x6535FCu);
    ctx->pc = 0x6535F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6535F4u;
    // 0x6535f8: 0x240803ff  addiu       $t0, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6535F4u, 0x6535FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6535FCu;
label_6535fc:
    // 0x6535fc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6535fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_653600:
    // 0x653600: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x653600u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x653604: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x653604u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x653608: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x653608u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65360c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x65360cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x653610: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x653610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x653614: 0x3e00008  jr          $ra
    ctx->pc = 0x653614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x653618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653614u;
        // 0x653618: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x653614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65361Cu;
    // 0x65361c: 0x0  nop
    ctx->pc = 0x65361cu;
    // NOP
}
