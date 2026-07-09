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

// Function: sub_006C61C0
// Address: 0x6c61c0 - 0x6c6408
void sub_006C61C0_0x6c61c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C61C0_0x6c61c0");
#endif

    switch (ctx->pc) {
        case 0x6c624cu: goto label_6c624c;
        case 0x6c62acu: goto label_6c62ac;
        case 0x6c62c4u: goto label_6c62c4;
        case 0x6c62dcu: goto label_6c62dc;
        case 0x6c62f4u: goto label_6c62f4;
        case 0x6c6310u: goto label_6c6310;
        case 0x6c6334u: goto label_6c6334;
        case 0x6c6348u: goto label_6c6348;
        case 0x6c6354u: goto label_6c6354;
        case 0x6c6368u: goto label_6c6368;
        case 0x6c6380u: goto label_6c6380;
        case 0x6c6390u: goto label_6c6390;
        case 0x6c63a8u: goto label_6c63a8;
        case 0x6c63c0u: goto label_6c63c0;
        case 0x6c63d0u: goto label_6c63d0;
        default: break;
    }

    ctx->pc = 0x6c61c0u;

    // 0x6c61c0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x6c61c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x6c61c4: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c61c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c61c8: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x6c61c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x6c61cc: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x6c61ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x6c61d0: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x6c61d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6c61d4: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x6c61d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x6c61d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6c61d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c61dc: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x6c61dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x6c61e0: 0x30d3ffff  andi        $s3, $a2, 0xFFFF
    ctx->pc = 0x6c61e0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x6c61e4: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x6c61e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x6c61e8: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x6c61e8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c61ec: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x6c61ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x6c61f0: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x6c61f0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c61f4: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x6c61f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x6c61f8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6c61f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c61fc: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x6c61fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x6c6200: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6c6200u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6c6204: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x6c6204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x6c6208: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6c6208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c620c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6c620cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6c6210: 0x24496658  addiu       $t1, $v0, 0x6658
    ctx->pc = 0x6c6210u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 26200));
    // 0x6c6214: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6c6214u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6c6218: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6c6218u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6c621c: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6c621cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6c6220: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6c6220u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6c6224: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6c6224u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8E6664u));
    // 0x6c6228: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6c6228u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6c622c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6c622cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6c6230: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6c6230u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6c6234: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6c6234u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6c6238: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6c6238u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6c623c: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6c623cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8E6665u));
    // 0x6c6240: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6c6240u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6c6244: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6C6244u;
    SET_GPR_U32(ctx, 31, 0x6C624Cu);
    ctx->pc = 0x6C6248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6244u;
    // 0x6c6248: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6C6244u, 0x6C624Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C624Cu;
label_6c624c:
    // 0x6c624c: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6C624Cu;
    {
        const bool branch_taken_0x6c624c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C6250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C624Cu;
        // 0x6c6250: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c624c) {
            ctx->pc = 0x6C6274u;
            goto label_6c6274;
        }
    }
    ctx->pc = 0x6C6254u;
    // 0x6c6254: 0x9782bc4c  lhu         $v0, -0x43B4($gp)
    ctx->pc = 0x6c6254u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949964)));
    // 0x6c6258: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6c6258u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c625c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C625Cu;
    {
        const bool branch_taken_0x6c625c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C6260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C625Cu;
        // 0x6c6260: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c625c) {
            ctx->pc = 0x6C6274u;
            goto label_6c6274;
        }
    }
    ctx->pc = 0x6C6264u;
    // 0x6c6264: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c6264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c6268: 0x8c4393f0  lw          $v1, -0x6C10($v0)
    ctx->pc = 0x6c6268u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9093F0u));
    // 0x6c626c: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x6C626Cu;
    {
        const bool branch_taken_0x6c626c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C626Cu;
        // 0x6c6270: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c626c) {
            ctx->pc = 0x6C63C0u;
            goto label_6c63c0;
        }
    }
    ctx->pc = 0x6C6274u;
label_6c6274:
    // 0x6c6274: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C6274u;
    {
        const bool branch_taken_0x6c6274 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C6278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6274u;
        // 0x6c6278: 0x9782bc4e  lhu         $v0, -0x43B2($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949966)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6274) {
            ctx->pc = 0x6C6294u;
            goto label_6c6294;
        }
    }
    ctx->pc = 0x6C627Cu;
    // 0x6c627c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6c627cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c6280: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C6280u;
    {
        const bool branch_taken_0x6c6280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C6284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6280u;
        // 0x6c6284: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6280) {
            ctx->pc = 0x6C6294u;
            goto label_6c6294;
        }
    }
    ctx->pc = 0x6C6288u;
    // 0x6c6288: 0x944393d0  lhu         $v1, -0x6C30($v0)
    ctx->pc = 0x6c6288u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294939600)));
    // 0x6c628c: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x6C628Cu;
    {
        const bool branch_taken_0x6c628c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C628Cu;
        // 0x6c6290: 0xa7a30000  sh          $v1, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c628c) {
            ctx->pc = 0x6C63C0u;
            goto label_6c63c0;
        }
    }
    ctx->pc = 0x6C6294u;
label_6c6294:
    // 0x6c6294: 0x16600013  bnez        $s3, . + 4 + (0x13 << 2)
    ctx->pc = 0x6C6294u;
    {
        const bool branch_taken_0x6c6294 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x6c6294) {
            ctx->pc = 0x6C62E4u;
            goto label_6c62e4;
        }
    }
    ctx->pc = 0x6C629Cu;
    // 0x6c629c: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C629Cu;
    {
        const bool branch_taken_0x6c629c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x6c629c) {
            ctx->pc = 0x6C62BCu;
            goto label_6c62bc;
        }
    }
    ctx->pc = 0x6C62A4u;
    // 0x6c62a4: 0xc1b1c18  jal         func_6C7060
    ctx->pc = 0x6C62A4u;
    SET_GPR_U32(ctx, 31, 0x6C62ACu);
    ctx->pc = 0x6C62A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C62A4u;
    // 0x6c62a8: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C7060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7060u, 0x6C62A4u, 0x6C62ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C62ACu;
label_6c62ac:
    // 0x6c62ac: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x6c62acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x6c62b0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6c62b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c62b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6C62B4u;
    {
        const bool branch_taken_0x6c62b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C62B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C62B4u;
        // 0x6c62b8: 0x2484cb0e  addiu       $a0, $a0, -0x34F2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953742));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c62b4) {
            ctx->pc = 0x6C62D0u;
            goto label_6c62d0;
        }
    }
    ctx->pc = 0x6C62BCu;
label_6c62bc:
    // 0x6c62bc: 0xc1b1bbc  jal         func_6C6EF0
    ctx->pc = 0x6C62BCu;
    SET_GPR_U32(ctx, 31, 0x6C62C4u);
    ctx->pc = 0x6C62C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C62BCu;
    // 0x6c62c0: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C6EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C6EF0u, 0x6C62BCu, 0x6C62C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C62C4u;
label_6c62c4:
    // 0x6c62c4: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x6c62c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x6c62c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6c62c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c62cc: 0x2484cad6  addiu       $a0, $a0, -0x352A
    ctx->pc = 0x6c62ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953686));
label_6c62d0:
    // 0x6c62d0: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x6c62d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c62d4: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x6C62D4u;
    SET_GPR_U32(ctx, 31, 0x6C62DCu);
    ctx->pc = 0x6C62D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C62D4u;
    // 0x6c62d8: 0x2485000c  addiu       $a1, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x6C62D4u, 0x6C62DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C62DCu;
label_6c62dc:
    // 0x6c62dc: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x6C62DCu;
    {
        const bool branch_taken_0x6c62dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C62E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C62DCu;
        // 0x6c62e0: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c62dc) {
            ctx->pc = 0x6C63C4u;
            goto label_6c63c4;
        }
    }
    ctx->pc = 0x6C62E4u;
label_6c62e4:
    // 0x6c62e4: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6C62E4u;
    {
        const bool branch_taken_0x6c62e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C62E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C62E4u;
        // 0x6c62e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c62e4) {
            ctx->pc = 0x6C6308u;
            goto label_6c6308;
        }
    }
    ctx->pc = 0x6C62ECu;
    // 0x6c62ec: 0xc1b1c92  jal         func_6C7248
    ctx->pc = 0x6C62ECu;
    SET_GPR_U32(ctx, 31, 0x6C62F4u);
    ctx->pc = 0x6C62F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C62ECu;
    // 0x6c62f0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C7248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7248u, 0x6C62ECu, 0x6C62F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C62F4u;
label_6c62f4:
    // 0x6c62f4: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6c62f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6c62f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6c62f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c62fc: 0x2462caf0  addiu       $v0, $v1, -0x3510
    ctx->pc = 0x6c62fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953712));
    // 0x6c6300: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6C6300u;
    {
        const bool branch_taken_0x6c6300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6300u;
        // 0x6c6304: 0x9075caf0  lbu         $s5, -0x3510($v1) (Delay Slot)
        SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294953712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6300) {
            ctx->pc = 0x6C6320u;
            goto label_6c6320;
        }
    }
    ctx->pc = 0x6C6308u;
label_6c6308:
    // 0x6c6308: 0xc1b1cf2  jal         func_6C73C8
    ctx->pc = 0x6C6308u;
    SET_GPR_U32(ctx, 31, 0x6C6310u);
    ctx->pc = 0x6C630Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6308u;
    // 0x6c630c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C73C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C73C8u, 0x6C6308u, 0x6C6310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6310u;
label_6c6310:
    // 0x6c6310: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6c6310u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6c6314: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6c6314u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6318: 0x2462cab8  addiu       $v0, $v1, -0x3548
    ctx->pc = 0x6c6318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953656));
    // 0x6c631c: 0x9075cab8  lbu         $s5, -0x3548($v1)
    ctx->pc = 0x6c631cu;
    SET_GPR_U32(ctx, 21, (uint8_t)FAST_READ8(0x86CAB8u));
label_6c6320:
    // 0x6c6320: 0x9452001c  lhu         $s2, 0x1C($v0)
    ctx->pc = 0x6c6320u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x6c6324: 0x90540001  lbu         $s4, 0x1($v0)
    ctx->pc = 0x6c6324u;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x6c6328: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6c6328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c632c: 0xc1b1d52  jal         func_6C7548
    ctx->pc = 0x6C632Cu;
    SET_GPR_U32(ctx, 31, 0x6C6334u);
    ctx->pc = 0x6C6330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C632Cu;
    // 0x6c6330: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C7548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7548u, 0x6C632Cu, 0x6C6334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6334u;
label_6c6334:
    // 0x6c6334: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x6c6334u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c6338: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6c6338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c633c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c633cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6340: 0xc150678  jal         func_5419E0
    ctx->pc = 0x6C6340u;
    SET_GPR_U32(ctx, 31, 0x6C6348u);
    ctx->pc = 0x6C6344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6340u;
    // 0x6c6344: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5419E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5419E0u, 0x6C6340u, 0x6C6348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6348u;
label_6c6348:
    // 0x6c6348: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6c6348u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c634c: 0xc1b1d52  jal         func_6C7548
    ctx->pc = 0x6C634Cu;
    SET_GPR_U32(ctx, 31, 0x6C6354u);
    ctx->pc = 0x6C6350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C634Cu;
    // 0x6c6350: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C7548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7548u, 0x6C634Cu, 0x6C6354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6354u;
label_6c6354:
    // 0x6c6354: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6c6354u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6358: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6c6358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c635c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6c635cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6360: 0xc15069c  jal         func_541A70
    ctx->pc = 0x6C6360u;
    SET_GPR_U32(ctx, 31, 0x6C6368u);
    ctx->pc = 0x6C6364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6360u;
    // 0x6c6364: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541A70u, 0x6C6360u, 0x6C6368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6368u;
label_6c6368:
    // 0x6c6368: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6c6368u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c636c: 0x16760006  bne         $s3, $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C636Cu;
    {
        const bool branch_taken_0x6c636c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 22));
        ctx->pc = 0x6C6370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C636Cu;
        // 0x6c6370: 0x2309023  subu        $s2, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c636c) {
            ctx->pc = 0x6C6388u;
            goto label_6c6388;
        }
    }
    ctx->pc = 0x6C6374u;
    // 0x6c6374: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6c6374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6378: 0xc1a0eaa  jal         func_683AA8
    ctx->pc = 0x6C6378u;
    SET_GPR_U32(ctx, 31, 0x6C6380u);
    ctx->pc = 0x6C637Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6378u;
    // 0x6c637c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683AA8u, 0x6C6378u, 0x6C6380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6380u;
label_6c6380:
    // 0x6c6380: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6C6380u;
    {
        const bool branch_taken_0x6c6380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6380u;
        // 0x6c6384: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6380) {
            ctx->pc = 0x6C63C4u;
            goto label_6c63c4;
        }
    }
    ctx->pc = 0x6C6388u;
label_6c6388:
    // 0x6c6388: 0xc18d578  jal         func_6355E0
    ctx->pc = 0x6C6388u;
    SET_GPR_U32(ctx, 31, 0x6C6390u);
    ctx->pc = 0x6355E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6355E0u, 0x6C6388u, 0x6C6390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6390u;
label_6c6390:
    // 0x6c6390: 0x14560007  bne         $v0, $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C6390u;
    {
        const bool branch_taken_0x6c6390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x6C6394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6390u;
        // 0x6c6394: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6390) {
            ctx->pc = 0x6C63B0u;
            goto label_6c63b0;
        }
    }
    ctx->pc = 0x6C6398u;
    // 0x6c6398: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6c6398u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6c639c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6c639cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c63a0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6C63A0u;
    SET_GPR_U32(ctx, 31, 0x6C63A8u);
    ctx->pc = 0x6C63A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C63A0u;
    // 0x6c63a4: 0x24a593f8  addiu       $a1, $a1, -0x6C08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6C63A0u, 0x6C63A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C63A8u;
label_6c63a8:
    // 0x6c63a8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6C63A8u;
    {
        const bool branch_taken_0x6c63a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C63ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C63A8u;
        // 0x6c63ac: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c63a8) {
            ctx->pc = 0x6C63C4u;
            goto label_6c63c4;
        }
    }
    ctx->pc = 0x6C63B0u;
label_6c63b0:
    // 0x6c63b0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c63b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c63b4: 0x24a593e0  addiu       $a1, $a1, -0x6C20
    ctx->pc = 0x6c63b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939616));
    // 0x6c63b8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6C63B8u;
    SET_GPR_U32(ctx, 31, 0x6C63C0u);
    ctx->pc = 0x6C63BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C63B8u;
    // 0x6c63bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6C63B8u, 0x6C63C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C63C0u;
label_6c63c0:
    // 0x6c63c0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x6c63c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_6c63c4:
    // 0x6c63c4: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x6c63c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c63c8: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6C63C8u;
    SET_GPR_U32(ctx, 31, 0x6C63D0u);
    ctx->pc = 0x6C63CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C63C8u;
    // 0x6c63cc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6C63C8u, 0x6C63D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C63D0u;
label_6c63d0:
    // 0x6c63d0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6c63d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c63d4: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x6c63d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6c63d8: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x6c63d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6c63dc: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x6c63dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6c63e0: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x6c63e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6c63e4: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x6c63e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6c63e8: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x6c63e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6c63ec: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x6c63ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6c63f0: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x6c63f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6c63f4: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x6c63f4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c63f8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6c63f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c63fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6C63FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C6400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C63FCu;
        // 0x6c6400: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C63FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C6404u;
    // 0x6c6404: 0x0  nop
    ctx->pc = 0x6c6404u;
    // NOP
}
