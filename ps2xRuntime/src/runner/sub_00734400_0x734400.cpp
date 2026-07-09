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

// Function: sub_00734400
// Address: 0x734400 - 0x7347a0
void sub_00734400_0x734400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00734400_0x734400");
#endif

    switch (ctx->pc) {
        case 0x734450u: goto label_734450;
        case 0x734474u: goto label_734474;
        case 0x73448cu: goto label_73448c;
        case 0x7344e0u: goto label_7344e0;
        case 0x734678u: goto label_734678;
        case 0x734684u: goto label_734684;
        case 0x7346a0u: goto label_7346a0;
        case 0x7346b0u: goto label_7346b0;
        case 0x734708u: goto label_734708;
        default: break;
    }

    ctx->pc = 0x734400u;

    // 0x734400: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x734400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x734404: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x734404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x734408: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x734408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x73440c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x73440cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x734410: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x734410u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x734414: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x734414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x734418: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x734418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x73441c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x73441cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x734420: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x734420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x734424: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x734424u;
    {
        const bool branch_taken_0x734424 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x734428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734424u;
        // 0x734428: 0x30b300ff  andi        $s3, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x734424) {
            ctx->pc = 0x734434u;
            goto label_734434;
        }
    }
    ctx->pc = 0x73442Cu;
    // 0x73442c: 0x100000d4  b           . + 4 + (0xD4 << 2)
    ctx->pc = 0x73442Cu;
    {
        const bool branch_taken_0x73442c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x734430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73442Cu;
        // 0x734430: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73442c) {
            ctx->pc = 0x734780u;
            goto label_734780;
        }
    }
    ctx->pc = 0x734434u;
label_734434:
    // 0x734434: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x734434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x734438: 0x24100400  addiu       $s0, $zero, 0x400
    ctx->pc = 0x734438u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x73443c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x73443Cu;
    {
        const bool branch_taken_0x73443c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x734440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73443Cu;
        // 0x734440: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73443c) {
            ctx->pc = 0x7344B4u;
            goto label_7344b4;
        }
    }
    ctx->pc = 0x734444u;
    // 0x734444: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x734444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x734448: 0xc14df20  jal         func_537C80
    ctx->pc = 0x734448u;
    SET_GPR_U32(ctx, 31, 0x734450u);
    ctx->pc = 0x73444Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x734448u;
    // 0x73444c: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x734448u, 0x734450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x734450u;
label_734450:
    // 0x734450: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x734450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x734454: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x734454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x734458: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x734458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x73445c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x73445Cu;
    {
        const bool branch_taken_0x73445c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x734460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73445Cu;
        // 0x734460: 0x3c056274  lui         $a1, 0x6274 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25204 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73445c) {
            ctx->pc = 0x73447Cu;
            goto label_73447c;
        }
    }
    ctx->pc = 0x734464u;
    // 0x734464: 0x94840b1e  lhu         $a0, 0xB1E($a0)
    ctx->pc = 0x734464u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2846)));
    // 0x734468: 0x34a57067  ori         $a1, $a1, 0x7067
    ctx->pc = 0x734468u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28775);
    // 0x73446c: 0xc19002a  jal         func_6400A8
    ctx->pc = 0x73446Cu;
    SET_GPR_U32(ctx, 31, 0x734474u);
    ctx->pc = 0x734470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73446Cu;
    // 0x734470: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6400A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6400A8u, 0x73446Cu, 0x734474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x734474u;
label_734474:
    // 0x734474: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x734474u;
    {
        const bool branch_taken_0x734474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x734478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734474u;
        // 0x734478: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734474) {
            ctx->pc = 0x734490u;
            goto label_734490;
        }
    }
    ctx->pc = 0x73447Cu;
label_73447c:
    // 0x73447c: 0x94840b1e  lhu         $a0, 0xB1E($a0)
    ctx->pc = 0x73447cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2846)));
    // 0x734480: 0x34a56b67  ori         $a1, $a1, 0x6B67
    ctx->pc = 0x734480u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27495);
    // 0x734484: 0xc19002a  jal         func_6400A8
    ctx->pc = 0x734484u;
    SET_GPR_U32(ctx, 31, 0x73448Cu);
    ctx->pc = 0x734488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x734484u;
    // 0x734488: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6400A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6400A8u, 0x734484u, 0x73448Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73448Cu;
label_73448c:
    // 0x73448c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x73448cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_734490:
    // 0x734490: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x734490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x734494: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x734494u;
    {
        const bool branch_taken_0x734494 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x734498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734494u;
        // 0x734498: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734494) {
            ctx->pc = 0x7344ACu;
            goto label_7344ac;
        }
    }
    ctx->pc = 0x73449Cu;
    // 0x73449c: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x73449Cu;
    {
        const bool branch_taken_0x73449c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x73449c) {
            ctx->pc = 0x7344A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73449Cu;
            // 0x7344a0: 0x3c100040  lui         $s0, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)64 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7344B0u;
            goto label_7344b0;
        }
    }
    ctx->pc = 0x7344A4u;
    // 0x7344a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7344A4u;
    {
        const bool branch_taken_0x7344a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7344A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7344A4u;
        // 0x7344a8: 0x8e220028  lw          $v0, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7344a4) {
            ctx->pc = 0x7344B8u;
            goto label_7344b8;
        }
    }
    ctx->pc = 0x7344ACu;
label_7344ac:
    // 0x7344ac: 0x3c100020  lui         $s0, 0x20
    ctx->pc = 0x7344acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)32 << 16));
label_7344b0:
    // 0x7344b0: 0x36100400  ori         $s0, $s0, 0x400
    ctx->pc = 0x7344b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1024);
label_7344b4:
    // 0x7344b4: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x7344b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_7344b8:
    // 0x7344b8: 0x10400077  beqz        $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x7344B8u;
    {
        const bool branch_taken_0x7344b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7344b8) {
            ctx->pc = 0x734698u;
            goto label_734698;
        }
    }
    ctx->pc = 0x7344C0u;
    // 0x7344c0: 0x9222008c  lbu         $v0, 0x8C($s1)
    ctx->pc = 0x7344c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 140)));
    // 0x7344c4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7344C4u;
    {
        const bool branch_taken_0x7344c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7344C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7344C4u;
        // 0x7344c8: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7344c4) {
            ctx->pc = 0x7344D8u;
            goto label_7344d8;
        }
    }
    ctx->pc = 0x7344CCu;
    // 0x7344cc: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x7344ccu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x7344d0: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x7344d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x7344d4: 0x36520001  ori         $s2, $s2, 0x1
    ctx->pc = 0x7344d4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)1);
label_7344d8:
    // 0x7344d8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x7344D8u;
    SET_GPR_U32(ctx, 31, 0x7344E0u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x7344D8u, 0x7344E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7344E0u;
label_7344e0:
    // 0x7344e0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x7344e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7344e4: 0x9224008d  lbu         $a0, 0x8D($s1)
    ctx->pc = 0x7344e4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 141)));
    // 0x7344e8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x7344e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x7344ec: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x7344ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x7344f0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x7344f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x7344f4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x7344f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x7344f8: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x7344f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7344fc: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x7344fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x734500: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x734500u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x734504: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x734504u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x734508: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x734508u;
    {
        const bool branch_taken_0x734508 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x734508) {
            ctx->pc = 0x73450Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x734508u;
            // 0x73450c: 0xc6200010  lwc1        $f0, 0x10($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x734524u;
            goto label_734524;
        }
    }
    ctx->pc = 0x734510u;
    // 0x734510: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x734510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x734514: 0x36101000  ori         $s0, $s0, 0x1000
    ctx->pc = 0x734514u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4096);
    // 0x734518: 0x3442fbff  ori         $v0, $v0, 0xFBFF
    ctx->pc = 0x734518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64511);
    // 0x73451c: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x73451Cu;
    {
        const bool branch_taken_0x73451c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x734520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73451Cu;
        // 0x734520: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73451c) {
            ctx->pc = 0x734660u;
            goto label_734660;
        }
    }
    ctx->pc = 0x734524u;
label_734524:
    // 0x734524: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x734524u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x734528: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x734528u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x73452c: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x73452cu;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x734530: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x734530u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734534: 0x0  nop
    ctx->pc = 0x734534u;
    // NOP
    // 0x734538: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x734538u;
    {
        const bool branch_taken_0x734538 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73453Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734538u;
        // 0x73453c: 0xc6230080  lwc1        $f3, 0x80($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x734538) {
            ctx->pc = 0x7345A4u;
            goto label_7345a4;
        }
    }
    ctx->pc = 0x734540u;
    // 0x734540: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x734540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x734544: 0x3c01c200  lui         $at, 0xC200
    ctx->pc = 0x734544u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49664 << 16));
    // 0x734548: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734548u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x73454c: 0x0  nop
    ctx->pc = 0x73454cu;
    // NOP
    // 0x734550: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x734550u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734554: 0x0  nop
    ctx->pc = 0x734554u;
    // NOP
    // 0x734558: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x734558u;
    {
        const bool branch_taken_0x734558 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x734558) {
            ctx->pc = 0x7345A4u;
            goto label_7345a4;
        }
    }
    ctx->pc = 0x734560u;
    // 0x734560: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x734560u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x734564: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734564u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x734568: 0x0  nop
    ctx->pc = 0x734568u;
    // NOP
    // 0x73456c: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x73456cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734570: 0x0  nop
    ctx->pc = 0x734570u;
    // NOP
    // 0x734574: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x734574u;
    {
        const bool branch_taken_0x734574 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x734578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734574u;
        // 0x734578: 0x3c020008  lui         $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734574) {
            ctx->pc = 0x73459Cu;
            goto label_73459c;
        }
    }
    ctx->pc = 0x73457Cu;
    // 0x73457c: 0x9222008e  lbu         $v0, 0x8E($s1)
    ctx->pc = 0x73457cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 142)));
    // 0x734580: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x734580u;
    {
        const bool branch_taken_0x734580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x734584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734580u;
        // 0x734584: 0x3c020008  lui         $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734580) {
            ctx->pc = 0x73459Cu;
            goto label_73459c;
        }
    }
    ctx->pc = 0x734588u;
    // 0x734588: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x734588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x73458c: 0x3c030200  lui         $v1, 0x200
    ctx->pc = 0x73458cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
    // 0x734590: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x734590u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x734594: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x734594u;
    {
        const bool branch_taken_0x734594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x734598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734594u;
        // 0x734598: 0x2439025  or          $s2, $s2, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734594) {
            ctx->pc = 0x7345A4u;
            goto label_7345a4;
        }
    }
    ctx->pc = 0x73459Cu;
label_73459c:
    // 0x73459c: 0x36100004  ori         $s0, $s0, 0x4
    ctx->pc = 0x73459cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
    // 0x7345a0: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x7345a0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
label_7345a4:
    // 0x7345a4: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x7345a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x7345a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7345a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7345ac: 0x0  nop
    ctx->pc = 0x7345acu;
    // NOP
    // 0x7345b0: 0x46030834  c.lt.s      $f1, $f3
    ctx->pc = 0x7345b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7345b4: 0x0  nop
    ctx->pc = 0x7345b4u;
    // NOP
    // 0x7345b8: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x7345B8u;
    {
        const bool branch_taken_0x7345b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7345b8) {
            ctx->pc = 0x7345BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7345B8u;
            // 0x7345bc: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7345DCu;
            goto label_7345dc;
        }
    }
    ctx->pc = 0x7345C0u;
    // 0x7345c0: 0xc620006c  lwc1        $f0, 0x6C($s1)
    ctx->pc = 0x7345c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7345c4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x7345c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7345c8: 0x0  nop
    ctx->pc = 0x7345c8u;
    // NOP
    // 0x7345cc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x7345CCu;
    {
        const bool branch_taken_0x7345cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7345D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7345CCu;
        // 0x7345d0: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7345cc) {
            ctx->pc = 0x7345D8u;
            goto label_7345d8;
        }
    }
    ctx->pc = 0x7345D4u;
    // 0x7345d4: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x7345d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_7345d8:
    // 0x7345d8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x7345d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_7345dc:
    // 0x7345dc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7345dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7345e0: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x7345e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x7345e4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7345E4u;
    {
        const bool branch_taken_0x7345e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7345e4) {
            ctx->pc = 0x7345F4u;
            goto label_7345f4;
        }
    }
    ctx->pc = 0x7345ECu;
    // 0x7345ec: 0x24100080  addiu       $s0, $zero, 0x80
    ctx->pc = 0x7345ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x7345f0: 0x3c120040  lui         $s2, 0x40
    ctx->pc = 0x7345f0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)64 << 16));
label_7345f4:
    // 0x7345f4: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x7345f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x7345f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7345f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7345fc: 0x0  nop
    ctx->pc = 0x7345fcu;
    // NOP
    // 0x734600: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x734600u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734604: 0x0  nop
    ctx->pc = 0x734604u;
    // NOP
    // 0x734608: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x734608u;
    {
        const bool branch_taken_0x734608 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x734608) {
            ctx->pc = 0x734634u;
            goto label_734634;
        }
    }
    ctx->pc = 0x734610u;
    // 0x734610: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x734610u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x734614: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734614u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x734618: 0x0  nop
    ctx->pc = 0x734618u;
    // NOP
    // 0x73461c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x73461cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734620: 0x0  nop
    ctx->pc = 0x734620u;
    // NOP
    // 0x734624: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x734624u;
    {
        const bool branch_taken_0x734624 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x734628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734624u;
        // 0x734628: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734624) {
            ctx->pc = 0x73463Cu;
            goto label_73463c;
        }
    }
    ctx->pc = 0x73462Cu;
    // 0x73462c: 0x36100020  ori         $s0, $s0, 0x20
    ctx->pc = 0x73462cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32);
    // 0x734630: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x734630u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
label_734634:
    // 0x734634: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x734634u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x734638: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734638u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_73463c:
    // 0x73463c: 0x0  nop
    ctx->pc = 0x73463cu;
    // NOP
    // 0x734640: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x734640u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734644: 0x0  nop
    ctx->pc = 0x734644u;
    // NOP
    // 0x734648: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x734648u;
    {
        const bool branch_taken_0x734648 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73464Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734648u;
        // 0x73464c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734648) {
            ctx->pc = 0x734660u;
            goto label_734660;
        }
    }
    ctx->pc = 0x734650u;
    // 0x734650: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x734650u;
    {
        const bool branch_taken_0x734650 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x734654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734650u;
        // 0x734654: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734650) {
            ctx->pc = 0x734660u;
            goto label_734660;
        }
    }
    ctx->pc = 0x734658u;
    // 0x734658: 0x36100040  ori         $s0, $s0, 0x40
    ctx->pc = 0x734658u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)64);
    // 0x73465c: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x73465cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
label_734660:
    // 0x734660: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x734660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x734664: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x734664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x734668: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x734668u;
    {
        const bool branch_taken_0x734668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x734668) {
            ctx->pc = 0x734700u;
            goto label_734700;
        }
    }
    ctx->pc = 0x734670u;
    // 0x734670: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x734670u;
    SET_GPR_U32(ctx, 31, 0x734678u);
    ctx->pc = 0x734674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x734670u;
    // 0x734674: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x734670u, 0x734678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x734678u;
label_734678:
    // 0x734678: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x734678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73467c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x73467Cu;
    SET_GPR_U32(ctx, 31, 0x734684u);
    ctx->pc = 0x734680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73467Cu;
    // 0x734680: 0x34128000  ori         $s2, $zero, 0x8000 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x73467Cu, 0x734684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x734684u;
label_734684:
    // 0x734684: 0x8c431554  lw          $v1, 0x1554($v0)
    ctx->pc = 0x734684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5460)));
    // 0x734688: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x734688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x73468c: 0x38630008  xori        $v1, $v1, 0x8
    ctx->pc = 0x73468cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)8);
    // 0x734690: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x734690u;
    {
        const bool branch_taken_0x734690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x734694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734690u;
        // 0x734694: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734690) {
            ctx->pc = 0x734778u;
            goto label_734778;
        }
    }
    ctx->pc = 0x734698u;
label_734698:
    // 0x734698: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x734698u;
    SET_GPR_U32(ctx, 31, 0x7346A0u);
    ctx->pc = 0x73469Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x734698u;
    // 0x73469c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x734698u, 0x7346A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7346A0u;
label_7346a0:
    // 0x7346a0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7346A0u;
    {
        const bool branch_taken_0x7346a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7346a0) {
            ctx->pc = 0x734700u;
            goto label_734700;
        }
    }
    ctx->pc = 0x7346A8u;
    // 0x7346a8: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x7346A8u;
    SET_GPR_U32(ctx, 31, 0x7346B0u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x7346A8u, 0x7346B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7346B0u;
label_7346b0:
    // 0x7346b0: 0xc4400070  lwc1        $f0, 0x70($v0)
    ctx->pc = 0x7346b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7346b4: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x7346b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x7346b8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7346b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7346bc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x7346bcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x7346c0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x7346c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7346c4: 0x0  nop
    ctx->pc = 0x7346c4u;
    // NOP
    // 0x7346c8: 0x4503000c  bc1tl       . + 4 + (0xC << 2)
    ctx->pc = 0x7346C8u;
    {
        const bool branch_taken_0x7346c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7346c8) {
            ctx->pc = 0x7346CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7346C8u;
            // 0x7346cc: 0x36100018  ori         $s0, $s0, 0x18 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)24);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7346FCu;
            goto label_7346fc;
        }
    }
    ctx->pc = 0x7346D0u;
    // 0x7346d0: 0xc6200088  lwc1        $f0, 0x88($s1)
    ctx->pc = 0x7346d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7346d4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x7346d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x7346d8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7346d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7346dc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x7346dcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x7346e0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x7346e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7346e4: 0x0  nop
    ctx->pc = 0x7346e4u;
    // NOP
    // 0x7346e8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x7346E8u;
    {
        const bool branch_taken_0x7346e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7346ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7346E8u;
        // 0x7346ec: 0x24120801  addiu       $s2, $zero, 0x801 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2049));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7346e8) {
            ctx->pc = 0x7346F8u;
            goto label_7346f8;
        }
    }
    ctx->pc = 0x7346F0u;
    // 0x7346f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7346F0u;
    {
        const bool branch_taken_0x7346f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7346F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7346F0u;
        // 0x7346f4: 0x36102000  ori         $s0, $s0, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7346f0) {
            ctx->pc = 0x734700u;
            goto label_734700;
        }
    }
    ctx->pc = 0x7346F8u;
label_7346f8:
    // 0x7346f8: 0x36100018  ori         $s0, $s0, 0x18
    ctx->pc = 0x7346f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)24);
label_7346fc:
    // 0x7346fc: 0x24122001  addiu       $s2, $zero, 0x2001
    ctx->pc = 0x7346fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8193));
label_734700:
    // 0x734700: 0xc187750  jal         func_61DD40
    ctx->pc = 0x734700u;
    SET_GPR_U32(ctx, 31, 0x734708u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x734700u, 0x734708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x734708u;
label_734708:
    // 0x734708: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x734708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x73470c: 0x54430011  bnel        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x73470Cu;
    {
        const bool branch_taken_0x73470c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x73470c) {
            ctx->pc = 0x734710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73470Cu;
            // 0x734710: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x734754u;
            goto label_734754;
        }
    }
    ctx->pc = 0x734714u;
    // 0x734714: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x734714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x734718: 0x5060000e  beql        $v1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x734718u;
    {
        const bool branch_taken_0x734718 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x734718) {
            ctx->pc = 0x73471Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x734718u;
            // 0x73471c: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x734754u;
            goto label_734754;
        }
    }
    ctx->pc = 0x734720u;
    // 0x734720: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x734720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x734724: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x734724u;
    {
        const bool branch_taken_0x734724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x734728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734724u;
        // 0x734728: 0x31a02  srl         $v1, $v1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734724) {
            ctx->pc = 0x734750u;
            goto label_734750;
        }
    }
    ctx->pc = 0x73472Cu;
    // 0x73472c: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x73472cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x734730: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x734730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x734734: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x734734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x734738: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x734738u;
    {
        const bool branch_taken_0x734738 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x734738) {
            ctx->pc = 0x73473Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x734738u;
            // 0x73473c: 0x36100200  ori         $s0, $s0, 0x200 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)512);
            ctx->in_delay_slot = false;
            ctx->pc = 0x73474Cu;
            goto label_73474c;
        }
    }
    ctx->pc = 0x734740u;
    // 0x734740: 0x36100100  ori         $s0, $s0, 0x100
    ctx->pc = 0x734740u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)256);
    // 0x734744: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x734744u;
    {
        const bool branch_taken_0x734744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x734748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734744u;
        // 0x734748: 0x3c120080  lui         $s2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734744) {
            ctx->pc = 0x734750u;
            goto label_734750;
        }
    }
    ctx->pc = 0x73474Cu;
label_73474c:
    // 0x73474c: 0x3c120100  lui         $s2, 0x100
    ctx->pc = 0x73474cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)256 << 16));
label_734750:
    // 0x734750: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x734750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_734754:
    // 0x734754: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x734754u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x734758: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x734758u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x73475c: 0x9225008e  lbu         $a1, 0x8E($s1)
    ctx->pc = 0x73475cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 142)));
    // 0x734760: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x734760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x734764: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x734764u;
    {
        const bool branch_taken_0x734764 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x734768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734764u;
        // 0x734768: 0x62900b  movn        $s2, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734764) {
            ctx->pc = 0x734778u;
            goto label_734778;
        }
    }
    ctx->pc = 0x73476Cu;
    // 0x73476c: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x73476cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x734770: 0x36100002  ori         $s0, $s0, 0x2
    ctx->pc = 0x734770u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
    // 0x734774: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x734774u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
label_734778:
    // 0x734778: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x734778u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73477c: 0x253100b  movn        $v0, $s2, $s3
    ctx->pc = 0x73477cu;
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 18));
label_734780:
    // 0x734780: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x734780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x734784: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x734784u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x734788: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x734788u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x73478c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x73478cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x734790: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x734790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x734794: 0x3e00008  jr          $ra
    ctx->pc = 0x734794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x734798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734794u;
        // 0x734798: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x734794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73479Cu;
    // 0x73479c: 0x0  nop
    ctx->pc = 0x73479cu;
    // NOP
}
