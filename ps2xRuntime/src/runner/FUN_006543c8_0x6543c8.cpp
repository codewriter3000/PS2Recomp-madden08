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

// Function: FUN_006543c8
// Address: 0x6543c8 - 0x654548
void FUN_006543c8_0x6543c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006543c8_0x6543c8");
#endif

    switch (ctx->pc) {
        case 0x654404u: goto label_654404;
        case 0x654420u: goto label_654420;
        case 0x65445cu: goto label_65445c;
        case 0x654488u: goto label_654488;
        case 0x654494u: goto label_654494;
        case 0x6544d0u: goto label_6544d0;
        case 0x6544f4u: goto label_6544f4;
        case 0x654510u: goto label_654510;
        case 0x65451cu: goto label_65451c;
        default: break;
    }

    ctx->pc = 0x6543c8u;

    // 0x6543c8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x6543c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x6543cc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6543ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6543d0: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x6543d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x6543d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6543d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6543d8: 0x24a59c00  addiu       $a1, $a1, -0x6400
    ctx->pc = 0x6543d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941696));
    // 0x6543dc: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x6543dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x6543e0: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x6543e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x6543e4: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x6543e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x6543e8: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x6543e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x6543ec: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x6543ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x6543f0: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x6543f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x6543f4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x6543f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x6543f8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x6543f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x6543fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6543FCu;
    SET_GPR_U32(ctx, 31, 0x654404u);
    ctx->pc = 0x654400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6543FCu;
    // 0x654400: 0x3c17008d  lui         $s7, 0x8D (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)141 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6543FCu, 0x654404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654404u;
label_654404:
    // 0x654404: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x654404u;
    {
        const bool branch_taken_0x654404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x654408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654404u;
        // 0x654408: 0x26e59d88  addiu       $a1, $s7, -0x6278 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294942088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654404) {
            ctx->pc = 0x654514u;
            goto label_654514;
        }
    }
    ctx->pc = 0x65440Cu;
    // 0x65440c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x65440cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x654410: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x654410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654414: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x654414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654418: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x654418u;
    SET_GPR_U32(ctx, 31, 0x654420u);
    ctx->pc = 0x65441Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654418u;
    // 0x65441c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x654418u, 0x654420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654420u;
label_654420:
    // 0x654420: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x654420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x654424: 0x27a30038  addiu       $v1, $sp, 0x38
    ctx->pc = 0x654424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x654428: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x654428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x65442c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65442cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x654430: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x654430u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x654434: 0x24a59c18  addiu       $a1, $a1, -0x63E8
    ctx->pc = 0x654434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941720));
    // 0x654438: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x654438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x65443c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x65443cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654440: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x654440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654444: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x654444u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x654448: 0x27a80044  addiu       $t0, $sp, 0x44
    ctx->pc = 0x654448u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x65444c: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x65444cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x654450: 0x27aa0030  addiu       $t2, $sp, 0x30
    ctx->pc = 0x654450u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x654454: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x654454u;
    SET_GPR_U32(ctx, 31, 0x65445Cu);
    ctx->pc = 0x654458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654454u;
    // 0x654458: 0x27ab0034  addiu       $t3, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x654454u, 0x65445Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65445Cu;
label_65445c:
    // 0x65445c: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x65445Cu;
    {
        const bool branch_taken_0x65445c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x654460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65445Cu;
        // 0x654460: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65445c) {
            ctx->pc = 0x654500u;
            goto label_654500;
        }
    }
    ctx->pc = 0x654464u;
    // 0x654464: 0x3c16008c  lui         $s6, 0x8C
    ctx->pc = 0x654464u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)140 << 16));
    // 0x654468: 0x3c15008d  lui         $s5, 0x8D
    ctx->pc = 0x654468u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)141 << 16));
    // 0x65446c: 0x2414000f  addiu       $s4, $zero, 0xF
    ctx->pc = 0x65446cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x654470: 0x24130037  addiu       $s3, $zero, 0x37
    ctx->pc = 0x654470u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x654474: 0x2412000e  addiu       $s2, $zero, 0xE
    ctx->pc = 0x654474u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x654478: 0x2411000d  addiu       $s1, $zero, 0xD
    ctx->pc = 0x654478u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x65447c: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x65447cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x654480: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x654480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654484: 0x0  nop
    ctx->pc = 0x654484u;
    // NOP
label_654488:
    // 0x654488: 0x26c54d78  addiu       $a1, $s6, 0x4D78
    ctx->pc = 0x654488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 19832));
    // 0x65448c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65448Cu;
    SET_GPR_U32(ctx, 31, 0x654494u);
    ctx->pc = 0x654490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65448Cu;
    // 0x654490: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65448Cu, 0x654494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654494u;
label_654494:
    // 0x654494: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x654494u;
    {
        const bool branch_taken_0x654494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x654498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654494u;
        // 0x654498: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654494) {
            ctx->pc = 0x6544FCu;
            goto label_6544fc;
        }
    }
    ctx->pc = 0x65449Cu;
    // 0x65449c: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x65449cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x6544a0: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x6544a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x6544a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6544a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6544a8: 0x8fa80040  lw          $t0, 0x40($sp)
    ctx->pc = 0x6544a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6544ac: 0x26a59cc8  addiu       $a1, $s5, -0x6338
    ctx->pc = 0x6544acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294941896));
    // 0x6544b0: 0x8fa90044  lw          $t1, 0x44($sp)
    ctx->pc = 0x6544b0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x6544b4: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x6544b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x6544b8: 0x8faa0048  lw          $t2, 0x48($sp)
    ctx->pc = 0x6544b8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x6544bc: 0x8fab0030  lw          $t3, 0x30($sp)
    ctx->pc = 0x6544bcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6544c0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6544c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6544c4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x6544c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x6544c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6544C8u;
    SET_GPR_U32(ctx, 31, 0x6544D0u);
    ctx->pc = 0x6544CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6544C8u;
    // 0x6544cc: 0xafb40010  sw          $s4, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6544C8u, 0x6544D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6544D0u;
label_6544d0:
    // 0x6544d0: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x6544d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6544d4: 0x10d30007  beq         $a2, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x6544D4u;
    {
        const bool branch_taken_0x6544d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 19));
        if (branch_taken_0x6544d4) {
            ctx->pc = 0x6544F4u;
            goto label_6544f4;
        }
    }
    ctx->pc = 0x6544DCu;
    // 0x6544dc: 0x10d20005  beq         $a2, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x6544DCu;
    {
        const bool branch_taken_0x6544dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 18));
        if (branch_taken_0x6544dc) {
            ctx->pc = 0x6544F4u;
            goto label_6544f4;
        }
    }
    ctx->pc = 0x6544E4u;
    // 0x6544e4: 0x10d10003  beq         $a2, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6544E4u;
    {
        const bool branch_taken_0x6544e4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 17));
        ctx->pc = 0x6544E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6544E4u;
        // 0x6544e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6544e4) {
            ctx->pc = 0x6544F4u;
            goto label_6544f4;
        }
    }
    ctx->pc = 0x6544ECu;
    // 0x6544ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6544ECu;
    SET_GPR_U32(ctx, 31, 0x6544F4u);
    ctx->pc = 0x6544F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6544ECu;
    // 0x6544f0: 0x26059d68  addiu       $a1, $s0, -0x6298 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6544ECu, 0x6544F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6544F4u;
label_6544f4:
    // 0x6544f4: 0x1040ffe4  beqz        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x6544F4u;
    {
        const bool branch_taken_0x6544f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6544F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6544F4u;
        // 0x6544f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6544f4) {
            ctx->pc = 0x654488u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_654488;
        }
    }
    ctx->pc = 0x6544FCu;
label_6544fc:
    // 0x6544fc: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x6544fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_654500:
    // 0x654500: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x654500u;
    {
        const bool branch_taken_0x654500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x654504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654500u;
        // 0x654504: 0x26e59d88  addiu       $a1, $s7, -0x6278 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294942088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654500) {
            ctx->pc = 0x654514u;
            goto label_654514;
        }
    }
    ctx->pc = 0x654508u;
    // 0x654508: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x654508u;
    SET_GPR_U32(ctx, 31, 0x654510u);
    ctx->pc = 0x65450Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654508u;
    // 0x65450c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x654508u, 0x654510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654510u;
label_654510:
    // 0x654510: 0x26e59d88  addiu       $a1, $s7, -0x6278
    ctx->pc = 0x654510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294942088));
label_654514:
    // 0x654514: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x654514u;
    SET_GPR_U32(ctx, 31, 0x65451Cu);
    ctx->pc = 0x654518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654514u;
    // 0x654518: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x654514u, 0x65451Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65451Cu;
label_65451c:
    // 0x65451c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x65451cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x654520: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x654520u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x654524: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x654524u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x654528: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x654528u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65452c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x65452cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x654530: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x654530u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x654534: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x654534u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x654538: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x654538u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65453c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x65453cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x654540: 0x3e00008  jr          $ra
    ctx->pc = 0x654540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x654544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654540u;
        // 0x654544: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x654540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x654548u;
}
