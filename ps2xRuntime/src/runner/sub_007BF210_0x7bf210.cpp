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

// Function: sub_007BF210
// Address: 0x7bf210 - 0x7bf520
void sub_007BF210_0x7bf210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BF210_0x7bf210");
#endif

    switch (ctx->pc) {
        case 0x7bf29cu: goto label_7bf29c;
        case 0x7bf2e4u: goto label_7bf2e4;
        case 0x7bf2ecu: goto label_7bf2ec;
        case 0x7bf2f4u: goto label_7bf2f4;
        case 0x7bf2fcu: goto label_7bf2fc;
        case 0x7bf304u: goto label_7bf304;
        case 0x7bf318u: goto label_7bf318;
        case 0x7bf324u: goto label_7bf324;
        case 0x7bf350u: goto label_7bf350;
        case 0x7bf35cu: goto label_7bf35c;
        case 0x7bf36cu: goto label_7bf36c;
        case 0x7bf37cu: goto label_7bf37c;
        case 0x7bf38cu: goto label_7bf38c;
        case 0x7bf3a8u: goto label_7bf3a8;
        case 0x7bf3b0u: goto label_7bf3b0;
        case 0x7bf41cu: goto label_7bf41c;
        case 0x7bf44cu: goto label_7bf44c;
        case 0x7bf454u: goto label_7bf454;
        case 0x7bf45cu: goto label_7bf45c;
        case 0x7bf464u: goto label_7bf464;
        case 0x7bf46cu: goto label_7bf46c;
        case 0x7bf474u: goto label_7bf474;
        case 0x7bf480u: goto label_7bf480;
        case 0x7bf4a0u: goto label_7bf4a0;
        case 0x7bf4acu: goto label_7bf4ac;
        case 0x7bf4b4u: goto label_7bf4b4;
        case 0x7bf4c4u: goto label_7bf4c4;
        case 0x7bf4d4u: goto label_7bf4d4;
        case 0x7bf4f4u: goto label_7bf4f4;
        case 0x7bf4fcu: goto label_7bf4fc;
        default: break;
    }

    ctx->pc = 0x7bf210u;

    // 0x7bf210: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7bf210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7bf214: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x7bf214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x7bf218: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7bf218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7bf21c: 0x34423c30  ori         $v0, $v0, 0x3C30
    ctx->pc = 0x7bf21cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15408);
    // 0x7bf220: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7bf220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7bf224: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x7bf224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7bf228: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7bf228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7bf22c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bf22cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bf230: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x7bf230u;
    runtime->Store32(rdram, ctx, 0x10003C30u, GPR_U32(ctx, 3));
    // 0x7bf234: 0xa7801bf8  sh          $zero, 0x1BF8($gp)
    ctx->pc = 0x7bf234u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 7160), (uint16_t)GPR_U32(ctx, 0));
    // 0x7bf238: 0xa7801bfa  sh          $zero, 0x1BFA($gp)
    ctx->pc = 0x7bf238u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 7162), (uint16_t)GPR_U32(ctx, 0));
    // 0x7bf23c: 0x90820020  lbu         $v0, 0x20($a0)
    ctx->pc = 0x7bf23cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x7bf240: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x7BF240u;
    {
        const bool branch_taken_0x7bf240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BF244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF240u;
        // 0x7bf244: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf240) {
            ctx->pc = 0x7BF3C0u;
            goto label_7bf3c0;
        }
    }
    ctx->pc = 0x7BF248u;
    // 0x7bf248: 0x24477a20  addiu       $a3, $v0, 0x7A20
    ctx->pc = 0x7bf248u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 31264));
    // 0x7bf24c: 0x68830007  ldl         $v1, 0x7($a0)
    ctx->pc = 0x7bf24cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x7bf250: 0x6c830000  ldr         $v1, 0x0($a0)
    ctx->pc = 0x7bf250u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x7bf254: 0x6885000f  ldl         $a1, 0xF($a0)
    ctx->pc = 0x7bf254u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x7bf258: 0x6c850008  ldr         $a1, 0x8($a0)
    ctx->pc = 0x7bf258u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x7bf25c: 0x68860017  ldl         $a2, 0x17($a0)
    ctx->pc = 0x7bf25cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x7bf260: 0x6c860010  ldr         $a2, 0x10($a0)
    ctx->pc = 0x7bf260u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x7bf264: 0xb0e30007  sdl         $v1, 0x7($a3)
    ctx->pc = 0x7bf264u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7bf268: 0xb4e30000  sdr         $v1, 0x0($a3)
    ctx->pc = 0x7bf268u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7bf26c: 0xb0e5000f  sdl         $a1, 0xF($a3)
    ctx->pc = 0x7bf26cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7bf270: 0xb4e50008  sdr         $a1, 0x8($a3)
    ctx->pc = 0x7bf270u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7bf274: 0xb0e60017  sdl         $a2, 0x17($a3)
    ctx->pc = 0x7bf274u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7bf278: 0xb4e60010  sdr         $a2, 0x10($a3)
    ctx->pc = 0x7bf278u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7bf27c: 0x6883001f  ldl         $v1, 0x1F($a0)
    ctx->pc = 0x7bf27cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x7bf280: 0x6c830018  ldr         $v1, 0x18($a0)
    ctx->pc = 0x7bf280u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x7bf284: 0x8c850020  lw          $a1, 0x20($a0)
    ctx->pc = 0x7bf284u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x7bf288: 0xb0e3001f  sdl         $v1, 0x1F($a3)
    ctx->pc = 0x7bf288u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7bf28c: 0xb4e30018  sdr         $v1, 0x18($a3)
    ctx->pc = 0x7bf28cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7bf290: 0xace50020  sw          $a1, 0x20($a3)
    ctx->pc = 0x7bf290u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 5));
    // 0x7bf294: 0xc2074d8  jal         func_81D360
    ctx->pc = 0x7BF294u;
    SET_GPR_U32(ctx, 31, 0x7BF29Cu);
    ctx->pc = 0x7BF298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF294u;
    // 0x7bf298: 0x24507a20  addiu       $s0, $v0, 0x7A20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 31264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81D360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81D360u, 0x7BF294u, 0x7BF29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF29Cu;
label_7bf29c:
    // 0x7bf29c: 0x92060019  lbu         $a2, 0x19($s0)
    ctx->pc = 0x7bf29cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 25)));
    // 0x7bf2a0: 0x92050018  lbu         $a1, 0x18($s0)
    ctx->pc = 0x7bf2a0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7bf2a4: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x7bf2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7bf2a8: 0x2cc20001  sltiu       $v0, $a2, 0x1
    ctx->pc = 0x7bf2a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x7bf2ac: 0x5182b  sltu        $v1, $zero, $a1
    ctx->pc = 0x7bf2acu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7bf2b0: 0xa3825939  sb          $v0, 0x5939($gp)
    ctx->pc = 0x7bf2b0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 22841), (uint8_t)GPR_U32(ctx, 2));
    // 0x7bf2b4: 0xa3835938  sb          $v1, 0x5938($gp)
    ctx->pc = 0x7bf2b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 22840), (uint8_t)GPR_U32(ctx, 3));
    // 0x7bf2b8: 0xaf845940  sw          $a0, 0x5940($gp)
    ctx->pc = 0x7bf2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22848), GPR_U32(ctx, 4));
    // 0x7bf2bc: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BF2BCu;
    {
        const bool branch_taken_0x7bf2bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BF2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF2BCu;
        // 0x7bf2c0: 0xaf84593c  sw          $a0, 0x593C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22844), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf2bc) {
            ctx->pc = 0x7BF2D4u;
            goto label_7bf2d4;
        }
    }
    ctx->pc = 0x7BF2C4u;
    // 0x7bf2c4: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7BF2C4u;
    {
        const bool branch_taken_0x7bf2c4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BF2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF2C4u;
        // 0x7bf2c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf2c4) {
            ctx->pc = 0x7BF2D8u;
            goto label_7bf2d8;
        }
    }
    ctx->pc = 0x7BF2CCu;
    // 0x7bf2cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7BF2CCu;
    {
        const bool branch_taken_0x7bf2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BF2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF2CCu;
        // 0x7bf2d0: 0xa380593a  sb          $zero, 0x593A($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 22842), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf2cc) {
            ctx->pc = 0x7BF2DCu;
            goto label_7bf2dc;
        }
    }
    ctx->pc = 0x7BF2D4u;
label_7bf2d4:
    // 0x7bf2d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7bf2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7bf2d8:
    // 0x7bf2d8: 0xa382593a  sb          $v0, 0x593A($gp)
    ctx->pc = 0x7bf2d8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 22842), (uint8_t)GPR_U32(ctx, 2));
label_7bf2dc:
    // 0x7bf2dc: 0xc1efae8  jal         func_7BEBA0
    ctx->pc = 0x7BF2DCu;
    SET_GPR_U32(ctx, 31, 0x7BF2E4u);
    ctx->pc = 0x7BF2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF2DCu;
    // 0x7bf2e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BEBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BEBA0u, 0x7BF2DCu, 0x7BF2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF2E4u;
label_7bf2e4:
    // 0x7bf2e4: 0xc1efa5a  jal         func_7BE968
    ctx->pc = 0x7BF2E4u;
    SET_GPR_U32(ctx, 31, 0x7BF2ECu);
    ctx->pc = 0x7BF2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF2E4u;
    // 0x7bf2e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE968u, 0x7BF2E4u, 0x7BF2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF2ECu;
label_7bf2ec:
    // 0x7bf2ec: 0xc1efb5e  jal         func_7BED78
    ctx->pc = 0x7BF2ECu;
    SET_GPR_U32(ctx, 31, 0x7BF2F4u);
    ctx->pc = 0x7BF2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF2ECu;
    // 0x7bf2f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BED78u, 0x7BF2ECu, 0x7BF2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF2F4u;
label_7bf2f4:
    // 0x7bf2f4: 0xc1efc34  jal         func_7BF0D0
    ctx->pc = 0x7BF2F4u;
    SET_GPR_U32(ctx, 31, 0x7BF2FCu);
    ctx->pc = 0x7BF0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF0D0u, 0x7BF2F4u, 0x7BF2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF2FCu;
label_7bf2fc:
    // 0x7bf2fc: 0xc1efb92  jal         func_7BEE48
    ctx->pc = 0x7BF2FCu;
    SET_GPR_U32(ctx, 31, 0x7BF304u);
    ctx->pc = 0x7BF300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF2FCu;
    // 0x7bf300: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BEE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BEE48u, 0x7BF2FCu, 0x7BF304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF304u;
label_7bf304:
    // 0x7bf304: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7bf304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7bf308: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7bf308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bf30c: 0xa3821bc0  sb          $v0, 0x1BC0($gp)
    ctx->pc = 0x7bf30cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7104), (uint8_t)GPR_U32(ctx, 2));
    // 0x7bf310: 0xc1ef87a  jal         func_7BE1E8
    ctx->pc = 0x7BF310u;
    SET_GPR_U32(ctx, 31, 0x7BF318u);
    ctx->pc = 0x7BE1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE1E8u, 0x7BF310u, 0x7BF318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF318u;
label_7bf318:
    // 0x7bf318: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x7bf318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7bf31c: 0xc1ef87a  jal         func_7BE1E8
    ctx->pc = 0x7BF31Cu;
    SET_GPR_U32(ctx, 31, 0x7BF324u);
    ctx->pc = 0x7BF320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF31Cu;
    // 0x7bf320: 0xa782592e  sh          $v0, 0x592E($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 22830), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE1E8u, 0x7BF31Cu, 0x7BF324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF324u;
label_7bf324:
    // 0x7bf324: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7bf324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bf328: 0x93835938  lbu         $v1, 0x5938($gp)
    ctx->pc = 0x7bf328u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22840)));
    // 0x7bf32c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7bf32cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bf330: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BF330u;
    {
        const bool branch_taken_0x7bf330 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7BF334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF330u;
        // 0x7bf334: 0xa7845930  sh          $a0, 0x5930($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 22832), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf330) {
            ctx->pc = 0x7BF348u;
            goto label_7bf348;
        }
    }
    ctx->pc = 0x7BF338u;
    // 0x7bf338: 0x93825939  lbu         $v0, 0x5939($gp)
    ctx->pc = 0x7bf338u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22841)));
    // 0x7bf33c: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7BF33Cu;
    {
        const bool branch_taken_0x7bf33c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7BF340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF33Cu;
        // 0x7bf340: 0x2482ffff  addiu       $v0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf33c) {
            ctx->pc = 0x7BF348u;
            goto label_7bf348;
        }
    }
    ctx->pc = 0x7BF344u;
    // 0x7bf344: 0xa7825930  sh          $v0, 0x5930($gp)
    ctx->pc = 0x7bf344u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 22832), (uint16_t)GPR_U32(ctx, 2));
label_7bf348:
    // 0x7bf348: 0xc1efd48  jal         func_7BF520
    ctx->pc = 0x7BF348u;
    SET_GPR_U32(ctx, 31, 0x7BF350u);
    ctx->pc = 0x7BF34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF348u;
    // 0x7bf34c: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF520u, 0x7BF348u, 0x7BF350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF350u;
label_7bf350:
    // 0x7bf350: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7bf350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bf354: 0xc1efeb0  jal         func_7BFAC0
    ctx->pc = 0x7BF354u;
    SET_GPR_U32(ctx, 31, 0x7BF35Cu);
    ctx->pc = 0x7BF358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF354u;
    // 0x7bf358: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFAC0u, 0x7BF354u, 0x7BF35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF35Cu;
label_7bf35c:
    // 0x7bf35c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7bf35cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bf360: 0xa380594d  sb          $zero, 0x594D($gp)
    ctx->pc = 0x7bf360u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 22861), (uint8_t)GPR_U32(ctx, 0));
    // 0x7bf364: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x7BF364u;
    SET_GPR_U32(ctx, 31, 0x7BF36Cu);
    ctx->pc = 0x7BF368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF364u;
    // 0x7bf368: 0xa380594c  sb          $zero, 0x594C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 22860), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x7BF364u, 0x7BF36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF36Cu;
label_7bf36c:
    // 0x7bf36c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7bf36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bf370: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7bf370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bf374: 0xc1ef8b2  jal         func_7BE2C8
    ctx->pc = 0x7BF374u;
    SET_GPR_U32(ctx, 31, 0x7BF37Cu);
    ctx->pc = 0x7BF378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF374u;
    // 0x7bf378: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE2C8u, 0x7BF374u, 0x7BF37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF37Cu;
label_7bf37c:
    // 0x7bf37c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7bf37cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bf380: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7bf380u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bf384: 0xc1ef8b2  jal         func_7BE2C8
    ctx->pc = 0x7BF384u;
    SET_GPR_U32(ctx, 31, 0x7BF38Cu);
    ctx->pc = 0x7BF388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF384u;
    // 0x7bf388: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE2C8u, 0x7BF384u, 0x7BF38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF38Cu;
label_7bf38c:
    // 0x7bf38c: 0xaf801bc8  sw          $zero, 0x1BC8($gp)
    ctx->pc = 0x7bf38cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7112), GPR_U32(ctx, 0));
    // 0x7bf390: 0x3c04007c  lui         $a0, 0x7C
    ctx->pc = 0x7bf390u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)124 << 16));
    // 0x7bf394: 0x2484e700  addiu       $a0, $a0, -0x1900
    ctx->pc = 0x7bf394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960896));
    // 0x7bf398: 0xaf801bd8  sw          $zero, 0x1BD8($gp)
    ctx->pc = 0x7bf398u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7128), GPR_U32(ctx, 0));
    // 0x7bf39c: 0xaf801bec  sw          $zero, 0x1BEC($gp)
    ctx->pc = 0x7bf39cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7148), GPR_U32(ctx, 0));
    // 0x7bf3a0: 0xc207a8a  jal         func_81EA28
    ctx->pc = 0x7BF3A0u;
    SET_GPR_U32(ctx, 31, 0x7BF3A8u);
    ctx->pc = 0x7BF3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF3A0u;
    // 0x7bf3a4: 0xaf801bf0  sw          $zero, 0x1BF0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7152), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81EA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81EA28u, 0x7BF3A0u, 0x7BF3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF3A8u;
label_7bf3a8:
    // 0x7bf3a8: 0xc1efd62  jal         func_7BF588
    ctx->pc = 0x7BF3A8u;
    SET_GPR_U32(ctx, 31, 0x7BF3B0u);
    ctx->pc = 0x7BF3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF3A8u;
    // 0x7bf3ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF588u, 0x7BF3A8u, 0x7BF3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF3B0u;
label_7bf3b0:
    // 0x7bf3b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7bf3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bf3b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7bf3b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bf3b8: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x7BF3B8u;
    {
        const bool branch_taken_0x7bf3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BF3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF3B8u;
        // 0x7bf3bc: 0xa3831c0c  sb          $v1, 0x1C0C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7180), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf3b8) {
            ctx->pc = 0x7BF504u;
            goto label_7bf504;
        }
    }
    ctx->pc = 0x7BF3C0u;
label_7bf3c0:
    // 0x7bf3c0: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x7bf3c0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
    // 0x7bf3c4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x7bf3c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bf3c8: 0x26067a20  addiu       $a2, $s0, 0x7A20
    ctx->pc = 0x7bf3c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 31264));
    // 0x7bf3cc: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x7bf3ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7bf3d0: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x7bf3d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7bf3d4: 0x6883000f  ldl         $v1, 0xF($a0)
    ctx->pc = 0x7bf3d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x7bf3d8: 0x6c830008  ldr         $v1, 0x8($a0)
    ctx->pc = 0x7bf3d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x7bf3dc: 0x68850017  ldl         $a1, 0x17($a0)
    ctx->pc = 0x7bf3dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x7bf3e0: 0x6c850010  ldr         $a1, 0x10($a0)
    ctx->pc = 0x7bf3e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x7bf3e4: 0xb0c20007  sdl         $v0, 0x7($a2)
    ctx->pc = 0x7bf3e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7bf3e8: 0xb4c20000  sdr         $v0, 0x0($a2)
    ctx->pc = 0x7bf3e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7bf3ec: 0xb0c3000f  sdl         $v1, 0xF($a2)
    ctx->pc = 0x7bf3ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7bf3f0: 0xb4c30008  sdr         $v1, 0x8($a2)
    ctx->pc = 0x7bf3f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7bf3f4: 0xb0c50017  sdl         $a1, 0x17($a2)
    ctx->pc = 0x7bf3f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7bf3f8: 0xb4c50010  sdr         $a1, 0x10($a2)
    ctx->pc = 0x7bf3f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7bf3fc: 0x6882001f  ldl         $v0, 0x1F($a0)
    ctx->pc = 0x7bf3fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7bf400: 0x6c820018  ldr         $v0, 0x18($a0)
    ctx->pc = 0x7bf400u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7bf404: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x7bf404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x7bf408: 0xb0c2001f  sdl         $v0, 0x1F($a2)
    ctx->pc = 0x7bf408u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7bf40c: 0xb4c20018  sdr         $v0, 0x18($a2)
    ctx->pc = 0x7bf40cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7bf410: 0xacc30020  sw          $v1, 0x20($a2)
    ctx->pc = 0x7bf410u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x957A40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x957A40u, _value); } while (0);
    // 0x7bf414: 0xc2074d8  jal         func_81D360
    ctx->pc = 0x7BF414u;
    SET_GPR_U32(ctx, 31, 0x7BF41Cu);
    ctx->pc = 0x7BF418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF414u;
    // 0x7bf418: 0x26117a20  addiu       $s1, $s0, 0x7A20 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 31264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81D360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81D360u, 0x7BF414u, 0x7BF41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF41Cu;
label_7bf41c:
    // 0x7bf41c: 0x92230018  lbu         $v1, 0x18($s1)
    ctx->pc = 0x7bf41cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7bf420: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7bf420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bf424: 0x92220019  lbu         $v0, 0x19($s1)
    ctx->pc = 0x7bf424u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
    // 0x7bf428: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x7bf428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7bf42c: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x7bf42cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7bf430: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x7bf430u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x7bf434: 0xa3835938  sb          $v1, 0x5938($gp)
    ctx->pc = 0x7bf434u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 22840), (uint8_t)GPR_U32(ctx, 3));
    // 0x7bf438: 0xaf855940  sw          $a1, 0x5940($gp)
    ctx->pc = 0x7bf438u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22848), GPR_U32(ctx, 5));
    // 0x7bf43c: 0xaf85593c  sw          $a1, 0x593C($gp)
    ctx->pc = 0x7bf43cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22844), GPR_U32(ctx, 5));
    // 0x7bf440: 0xa3825939  sb          $v0, 0x5939($gp)
    ctx->pc = 0x7bf440u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 22841), (uint8_t)GPR_U32(ctx, 2));
    // 0x7bf444: 0xc1efa5a  jal         func_7BE968
    ctx->pc = 0x7BF444u;
    SET_GPR_U32(ctx, 31, 0x7BF44Cu);
    ctx->pc = 0x7BE968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE968u, 0x7BF444u, 0x7BF44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF44Cu;
label_7bf44c:
    // 0x7bf44c: 0xc1efae8  jal         func_7BEBA0
    ctx->pc = 0x7BF44Cu;
    SET_GPR_U32(ctx, 31, 0x7BF454u);
    ctx->pc = 0x7BF450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF44Cu;
    // 0x7bf450: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BEBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BEBA0u, 0x7BF44Cu, 0x7BF454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF454u;
label_7bf454:
    // 0x7bf454: 0xc1efb5e  jal         func_7BED78
    ctx->pc = 0x7BF454u;
    SET_GPR_U32(ctx, 31, 0x7BF45Cu);
    ctx->pc = 0x7BF458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF454u;
    // 0x7bf458: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BED78u, 0x7BF454u, 0x7BF45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF45Cu;
label_7bf45c:
    // 0x7bf45c: 0xc1efb92  jal         func_7BEE48
    ctx->pc = 0x7BF45Cu;
    SET_GPR_U32(ctx, 31, 0x7BF464u);
    ctx->pc = 0x7BF460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF45Cu;
    // 0x7bf460: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BEE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BEE48u, 0x7BF45Cu, 0x7BF464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF464u;
label_7bf464:
    // 0x7bf464: 0xc1efc34  jal         func_7BF0D0
    ctx->pc = 0x7BF464u;
    SET_GPR_U32(ctx, 31, 0x7BF46Cu);
    ctx->pc = 0x7BF0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF0D0u, 0x7BF464u, 0x7BF46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF46Cu;
label_7bf46c:
    // 0x7bf46c: 0xc1ef87a  jal         func_7BE1E8
    ctx->pc = 0x7BF46Cu;
    SET_GPR_U32(ctx, 31, 0x7BF474u);
    ctx->pc = 0x7BF470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF46Cu;
    // 0x7bf470: 0x8e047a20  lw          $a0, 0x7A20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 31264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE1E8u, 0x7BF46Cu, 0x7BF474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF474u;
label_7bf474:
    // 0x7bf474: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x7bf474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7bf478: 0xc1ef87a  jal         func_7BE1E8
    ctx->pc = 0x7BF478u;
    SET_GPR_U32(ctx, 31, 0x7BF480u);
    ctx->pc = 0x7BF47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF478u;
    // 0x7bf47c: 0xa782592e  sh          $v0, 0x592E($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 22830), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE1E8u, 0x7BF478u, 0x7BF480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF480u;
label_7bf480:
    // 0x7bf480: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7bf480u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bf484: 0x93825939  lbu         $v0, 0x5939($gp)
    ctx->pc = 0x7bf484u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22841)));
    // 0x7bf488: 0x14520003  bne         $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x7BF488u;
    {
        const bool branch_taken_0x7bf488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x7BF48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF488u;
        // 0x7bf48c: 0xa7835930  sh          $v1, 0x5930($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 22832), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf488) {
            ctx->pc = 0x7BF498u;
            goto label_7bf498;
        }
    }
    ctx->pc = 0x7BF490u;
    // 0x7bf490: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x7bf490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7bf494: 0xa7825930  sh          $v0, 0x5930($gp)
    ctx->pc = 0x7bf494u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 22832), (uint16_t)GPR_U32(ctx, 2));
label_7bf498:
    // 0x7bf498: 0xc1efd48  jal         func_7BF520
    ctx->pc = 0x7BF498u;
    SET_GPR_U32(ctx, 31, 0x7BF4A0u);
    ctx->pc = 0x7BF49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF498u;
    // 0x7bf49c: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF520u, 0x7BF498u, 0x7BF4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF4A0u;
label_7bf4a0:
    // 0x7bf4a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7bf4a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bf4a4: 0xc1efeb0  jal         func_7BFAC0
    ctx->pc = 0x7BF4A4u;
    SET_GPR_U32(ctx, 31, 0x7BF4ACu);
    ctx->pc = 0x7BF4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF4A4u;
    // 0x7bf4a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFAC0u, 0x7BF4A4u, 0x7BF4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF4ACu;
label_7bf4ac:
    // 0x7bf4ac: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x7BF4ACu;
    SET_GPR_U32(ctx, 31, 0x7BF4B4u);
    ctx->pc = 0x7BF4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF4ACu;
    // 0x7bf4b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x7BF4ACu, 0x7BF4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF4B4u;
label_7bf4b4:
    // 0x7bf4b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7bf4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bf4b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7bf4b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bf4bc: 0xc1ef8b2  jal         func_7BE2C8
    ctx->pc = 0x7BF4BCu;
    SET_GPR_U32(ctx, 31, 0x7BF4C4u);
    ctx->pc = 0x7BF4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF4BCu;
    // 0x7bf4c0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE2C8u, 0x7BF4BCu, 0x7BF4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF4C4u;
label_7bf4c4:
    // 0x7bf4c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7bf4c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bf4c8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7bf4c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bf4cc: 0xc1ef8b2  jal         func_7BE2C8
    ctx->pc = 0x7BF4CCu;
    SET_GPR_U32(ctx, 31, 0x7BF4D4u);
    ctx->pc = 0x7BF4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF4CCu;
    // 0x7bf4d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE2C8u, 0x7BF4CCu, 0x7BF4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF4D4u;
label_7bf4d4:
    // 0x7bf4d4: 0xaf801bc8  sw          $zero, 0x1BC8($gp)
    ctx->pc = 0x7bf4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7112), GPR_U32(ctx, 0));
    // 0x7bf4d8: 0x3c04007c  lui         $a0, 0x7C
    ctx->pc = 0x7bf4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)124 << 16));
    // 0x7bf4dc: 0x2484e700  addiu       $a0, $a0, -0x1900
    ctx->pc = 0x7bf4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960896));
    // 0x7bf4e0: 0xa380592d  sb          $zero, 0x592D($gp)
    ctx->pc = 0x7bf4e0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 22829), (uint8_t)GPR_U32(ctx, 0));
    // 0x7bf4e4: 0xaf801bd8  sw          $zero, 0x1BD8($gp)
    ctx->pc = 0x7bf4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7128), GPR_U32(ctx, 0));
    // 0x7bf4e8: 0xaf801bec  sw          $zero, 0x1BEC($gp)
    ctx->pc = 0x7bf4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7148), GPR_U32(ctx, 0));
    // 0x7bf4ec: 0xc207a8a  jal         func_81EA28
    ctx->pc = 0x7BF4ECu;
    SET_GPR_U32(ctx, 31, 0x7BF4F4u);
    ctx->pc = 0x7BF4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF4ECu;
    // 0x7bf4f0: 0xaf801bf0  sw          $zero, 0x1BF0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7152), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81EA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81EA28u, 0x7BF4ECu, 0x7BF4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF4F4u;
label_7bf4f4:
    // 0x7bf4f4: 0xc1efd62  jal         func_7BF588
    ctx->pc = 0x7BF4F4u;
    SET_GPR_U32(ctx, 31, 0x7BF4FCu);
    ctx->pc = 0x7BF4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF4F4u;
    // 0x7bf4f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF588u, 0x7BF4F4u, 0x7BF4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF4FCu;
label_7bf4fc:
    // 0x7bf4fc: 0xa3921c0c  sb          $s2, 0x1C0C($gp)
    ctx->pc = 0x7bf4fcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7180), (uint8_t)GPR_U32(ctx, 18));
    // 0x7bf500: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7bf500u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7bf504:
    // 0x7bf504: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7bf504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bf508: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7bf508u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bf50c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7bf50cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bf510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bf510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bf514: 0x3e00008  jr          $ra
    ctx->pc = 0x7BF514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BF518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF514u;
        // 0x7bf518: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BF514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BF51Cu;
    // 0x7bf51c: 0x0  nop
    ctx->pc = 0x7bf51cu;
    // NOP
}
