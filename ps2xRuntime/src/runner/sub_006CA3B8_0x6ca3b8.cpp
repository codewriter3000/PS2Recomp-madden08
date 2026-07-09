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

// Function: sub_006CA3B8
// Address: 0x6ca3b8 - 0x6ca4e0
void sub_006CA3B8_0x6ca3b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CA3B8_0x6ca3b8");
#endif

    switch (ctx->pc) {
        case 0x6ca3e8u: goto label_6ca3e8;
        case 0x6ca414u: goto label_6ca414;
        case 0x6ca428u: goto label_6ca428;
        case 0x6ca47cu: goto label_6ca47c;
        case 0x6ca484u: goto label_6ca484;
        case 0x6ca494u: goto label_6ca494;
        case 0x6ca4a4u: goto label_6ca4a4;
        case 0x6ca4acu: goto label_6ca4ac;
        case 0x6ca4b4u: goto label_6ca4b4;
        case 0x6ca4bcu: goto label_6ca4bc;
        default: break;
    }

    ctx->pc = 0x6ca3b8u;

    // 0x6ca3b8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6ca3b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6ca3bc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6ca3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6ca3c0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6ca3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6ca3c4: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6ca3c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6ca3c8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6ca3c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6ca3cc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6ca3ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca3d0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6ca3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6ca3d4: 0x2610cb28  addiu       $s0, $s0, -0x34D8
    ctx->pc = 0x6ca3d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953768));
    // 0x6ca3d8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x6ca3d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x6ca3dc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6ca3dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca3e0: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x6CA3E0u;
    SET_GPR_U32(ctx, 31, 0x6CA3E8u);
    ctx->pc = 0x6CA3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA3E0u;
    // 0x6ca3e4: 0xa6120004  sh          $s2, 0x4($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x6CA3E0u, 0x6CA3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA3E8u;
label_6ca3e8:
    // 0x6ca3e8: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x6ca3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6ca3ec: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6ca3ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6ca3f0: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x6ca3f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6ca3f4: 0x27a80044  addiu       $t0, $sp, 0x44
    ctx->pc = 0x6ca3f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x6ca3f8: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x6ca3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
    // 0x6ca3fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6ca3fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca400: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x6ca400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x6ca404: 0x24a576c8  addiu       $a1, $a1, 0x76C8
    ctx->pc = 0x6ca404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30408));
    // 0x6ca408: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6ca408u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca40c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CA40Cu;
    SET_GPR_U32(ctx, 31, 0x6CA414u);
    ctx->pc = 0x6CA410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA40Cu;
    // 0x6ca410: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CA40Cu, 0x6CA414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA414u;
label_6ca414:
    // 0x6ca414: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x6ca414u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ca418: 0x3c044e41  lui         $a0, 0x4E41
    ctx->pc = 0x6ca418u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20033 << 16));
    // 0x6ca41c: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x6ca41cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x6ca420: 0xc0648f2  jal         func_1923C8
    ctx->pc = 0x6CA420u;
    SET_GPR_U32(ctx, 31, 0x6CA428u);
    ctx->pc = 0x6CA424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA420u;
    // 0x6ca424: 0x34845246  ori         $a0, $a0, 0x5246 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21062);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1923C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1923C8u, 0x6CA420u, 0x6CA428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA428u;
label_6ca428:
    // 0x6ca428: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6ca428u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca42c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x6ca42cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ca430: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x6ca430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x6ca434: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6ca434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca438: 0xafb10020  sw          $s1, 0x20($sp)
    ctx->pc = 0x6ca438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
    // 0x6ca43c: 0xafb30024  sw          $s3, 0x24($sp)
    ctx->pc = 0x6ca43cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 19));
    // 0x6ca440: 0xafb20028  sw          $s2, 0x28($sp)
    ctx->pc = 0x6ca440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 18));
    // 0x6ca444: 0xafa3002c  sw          $v1, 0x2C($sp)
    ctx->pc = 0x6ca444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    // 0x6ca448: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x6ca448u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x6ca44c: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x6ca44cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6ca450: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x6ca450u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6ca454: 0x6ba3002f  ldl         $v1, 0x2F($sp)
    ctx->pc = 0x6ca454u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6ca458: 0x6fa30028  ldr         $v1, 0x28($sp)
    ctx->pc = 0x6ca458u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6ca45c: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x6ca45cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ca460: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x6ca460u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ca464: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x6ca464u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ca468: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x6ca468u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ca46c: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x6ca46cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ca470: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x6ca470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x6ca474: 0xc206886  jal         func_81A218
    ctx->pc = 0x6CA474u;
    SET_GPR_U32(ctx, 31, 0x6CA47Cu);
    ctx->pc = 0x6CA478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA474u;
    // 0x6ca478: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x6CA474u, 0x6CA47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA47Cu;
label_6ca47c:
    // 0x6ca47c: 0xc1948ea  jal         func_6523A8
    ctx->pc = 0x6CA47Cu;
    SET_GPR_U32(ctx, 31, 0x6CA484u);
    ctx->pc = 0x6CA480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA47Cu;
    // 0x6ca480: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6523A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6523A8u, 0x6CA47Cu, 0x6CA484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA484u;
label_6ca484:
    // 0x6ca484: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6CA484u;
    {
        const bool branch_taken_0x6ca484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA484u;
        // 0x6ca488: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca484) {
            ctx->pc = 0x6CA498u;
            goto label_6ca498;
        }
    }
    ctx->pc = 0x6CA48Cu;
    // 0x6ca48c: 0xc1948d2  jal         func_652348
    ctx->pc = 0x6CA48Cu;
    SET_GPR_U32(ctx, 31, 0x6CA494u);
    ctx->pc = 0x652348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652348u, 0x6CA48Cu, 0x6CA494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA494u;
label_6ca494:
    // 0x6ca494: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x6ca494u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6ca498:
    // 0x6ca498: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ca498u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca49c: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x6CA49Cu;
    SET_GPR_U32(ctx, 31, 0x6CA4A4u);
    ctx->pc = 0x6CA4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA49Cu;
    // 0x6ca4a0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x6CA49Cu, 0x6CA4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA4A4u;
label_6ca4a4:
    // 0x6ca4a4: 0xc19ba14  jal         func_66E850
    ctx->pc = 0x6CA4A4u;
    SET_GPR_U32(ctx, 31, 0x6CA4ACu);
    ctx->pc = 0x66E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E850u, 0x6CA4A4u, 0x6CA4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA4ACu;
label_6ca4ac:
    // 0x6ca4ac: 0xc1b1426  jal         func_6C5098
    ctx->pc = 0x6CA4ACu;
    SET_GPR_U32(ctx, 31, 0x6CA4B4u);
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x6CA4ACu, 0x6CA4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA4B4u;
label_6ca4b4:
    // 0x6ca4b4: 0xc1b1fb6  jal         func_6C7ED8
    ctx->pc = 0x6CA4B4u;
    SET_GPR_U32(ctx, 31, 0x6CA4BCu);
    ctx->pc = 0x6CA4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA4B4u;
    // 0x6ca4b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C7ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7ED8u, 0x6CA4B4u, 0x6CA4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA4BCu;
label_6ca4bc:
    // 0x6ca4bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6ca4bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca4c0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6ca4c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6ca4c4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6ca4c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6ca4c8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6ca4c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6ca4cc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6ca4ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ca4d0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x6ca4d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ca4d4: 0x3e00008  jr          $ra
    ctx->pc = 0x6CA4D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CA4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA4D4u;
        // 0x6ca4d8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CA4D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CA4DCu;
    // 0x6ca4dc: 0x0  nop
    ctx->pc = 0x6ca4dcu;
    // NOP
}
