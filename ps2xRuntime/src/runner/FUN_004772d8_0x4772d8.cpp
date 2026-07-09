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

// Function: FUN_004772d8
// Address: 0x4772d8 - 0x477618
void FUN_004772d8_0x4772d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004772d8_0x4772d8");
#endif

    switch (ctx->pc) {
        case 0x477320u: goto label_477320;
        case 0x477340u: goto label_477340;
        case 0x477348u: goto label_477348;
        case 0x47736cu: goto label_47736c;
        case 0x4773c4u: goto label_4773c4;
        case 0x477468u: goto label_477468;
        case 0x477480u: goto label_477480;
        case 0x4774d4u: goto label_4774d4;
        case 0x477534u: goto label_477534;
        case 0x47753cu: goto label_47753c;
        case 0x477548u: goto label_477548;
        case 0x477554u: goto label_477554;
        case 0x477560u: goto label_477560;
        case 0x47756cu: goto label_47756c;
        case 0x477578u: goto label_477578;
        case 0x477580u: goto label_477580;
        case 0x477588u: goto label_477588;
        case 0x477590u: goto label_477590;
        case 0x4775bcu: goto label_4775bc;
        case 0x4775c4u: goto label_4775c4;
        case 0x4775d4u: goto label_4775d4;
        default: break;
    }

    ctx->pc = 0x4772d8u;

    // 0x4772d8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4772d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4772dc: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4772dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4772e0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4772e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4772e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4772e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4772e8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4772e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4772ec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4772ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4772f0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4772f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4772f4: 0x2416001a  addiu       $s6, $zero, 0x1A
    ctx->pc = 0x4772f4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x4772f8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x4772f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x4772fc: 0x24170084  addiu       $s7, $zero, 0x84
    ctx->pc = 0x4772fcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x477300: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x477300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x477304: 0x263e0d94  addiu       $fp, $s1, 0xD94
    ctx->pc = 0x477304u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 3476));
    // 0x477308: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x477308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x47730c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x47730cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x477310: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x477310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x477314: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x477314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x477318: 0x240205ac  addiu       $v0, $zero, 0x5AC
    ctx->pc = 0x477318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1452));
    // 0x47731c: 0x0  nop
    ctx->pc = 0x47731cu;
    // NOP
label_477320:
    // 0x477320: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x477320u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477324: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x477324u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x477328: 0x26550001  addiu       $s5, $s2, 0x1
    ctx->pc = 0x477328u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x47732c: 0x51a021  addu        $s4, $v0, $s1
    ctx->pc = 0x47732cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x477330: 0x2402011e  addiu       $v0, $zero, 0x11E
    ctx->pc = 0x477330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 286));
    // 0x477334: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x477334u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x477338: 0x519821  addu        $s3, $v0, $s1
    ctx->pc = 0x477338u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x47733c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x47733cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_477340:
    // 0x477340: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x477340u;
    SET_GPR_U32(ctx, 31, 0x477348u);
    ctx->pc = 0x477344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477340u;
    // 0x477344: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x477340u, 0x477348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477348u;
label_477348:
    // 0x477348: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x477348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47734c: 0x2171018  mult        $v0, $s0, $s7
    ctx->pc = 0x47734cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x477350: 0x24a30b14  addiu       $v1, $a1, 0xB14
    ctx->pc = 0x477350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 2836));
    // 0x477354: 0x542021  addu        $a0, $v0, $s4
    ctx->pc = 0x477354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x477358: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x477358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x47735c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x47735cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x477360: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x477360u;
    {
        const bool branch_taken_0x477360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x477364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477360u;
        // 0x477364: 0x24a20b94  addiu       $v0, $a1, 0xB94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 2964));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477360) {
            ctx->pc = 0x4773C0u;
            goto label_4773c0;
        }
    }
    ctx->pc = 0x477368u;
    // 0x477368: 0x26060001  addiu       $a2, $s0, 0x1
    ctx->pc = 0x477368u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_47736c:
    // 0x47736c: 0x68670007  ldl         $a3, 0x7($v1)
    ctx->pc = 0x47736cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x477370: 0x6c670000  ldr         $a3, 0x0($v1)
    ctx->pc = 0x477370u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x477374: 0x6868000f  ldl         $t0, 0xF($v1)
    ctx->pc = 0x477374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x477378: 0x6c680008  ldr         $t0, 0x8($v1)
    ctx->pc = 0x477378u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x47737c: 0x68690017  ldl         $t1, 0x17($v1)
    ctx->pc = 0x47737cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x477380: 0x6c690010  ldr         $t1, 0x10($v1)
    ctx->pc = 0x477380u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x477384: 0x686a001f  ldl         $t2, 0x1F($v1)
    ctx->pc = 0x477384u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x477388: 0x6c6a0018  ldr         $t2, 0x18($v1)
    ctx->pc = 0x477388u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x47738c: 0xb0870007  sdl         $a3, 0x7($a0)
    ctx->pc = 0x47738cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x477390: 0xb4870000  sdr         $a3, 0x0($a0)
    ctx->pc = 0x477390u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x477394: 0xb088000f  sdl         $t0, 0xF($a0)
    ctx->pc = 0x477394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x477398: 0xb4880008  sdr         $t0, 0x8($a0)
    ctx->pc = 0x477398u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47739c: 0xb0890017  sdl         $t1, 0x17($a0)
    ctx->pc = 0x47739cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4773a0: 0xb4890010  sdr         $t1, 0x10($a0)
    ctx->pc = 0x4773a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4773a4: 0xb08a001f  sdl         $t2, 0x1F($a0)
    ctx->pc = 0x4773a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4773a8: 0xb48a0018  sdr         $t2, 0x18($a0)
    ctx->pc = 0x4773a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4773ac: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x4773acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x4773b0: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x4773B0u;
    {
        const bool branch_taken_0x4773b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4773B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4773B0u;
        // 0x4773b4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4773b0) {
            ctx->pc = 0x47736Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47736c;
        }
    }
    ctx->pc = 0x4773B8u;
    // 0x4773b8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4773B8u;
    {
        const bool branch_taken_0x4773b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4773b8) {
            ctx->pc = 0x4773F0u;
            goto label_4773f0;
        }
    }
    ctx->pc = 0x4773C0u;
label_4773c0:
    // 0x4773c0: 0x26060001  addiu       $a2, $s0, 0x1
    ctx->pc = 0x4773c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4773c4:
    // 0x4773c4: 0xdc670000  ld          $a3, 0x0($v1)
    ctx->pc = 0x4773c4u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4773c8: 0xdc680008  ld          $t0, 0x8($v1)
    ctx->pc = 0x4773c8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x4773cc: 0xdc690010  ld          $t1, 0x10($v1)
    ctx->pc = 0x4773ccu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x4773d0: 0xdc6a0018  ld          $t2, 0x18($v1)
    ctx->pc = 0x4773d0u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x4773d4: 0xfc870000  sd          $a3, 0x0($a0)
    ctx->pc = 0x4773d4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 7));
    // 0x4773d8: 0xfc880008  sd          $t0, 0x8($a0)
    ctx->pc = 0x4773d8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 8));
    // 0x4773dc: 0xfc890010  sd          $t1, 0x10($a0)
    ctx->pc = 0x4773dcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 9));
    // 0x4773e0: 0xfc8a0018  sd          $t2, 0x18($a0)
    ctx->pc = 0x4773e0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 10));
    // 0x4773e4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x4773e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x4773e8: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x4773E8u;
    {
        const bool branch_taken_0x4773e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4773ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4773E8u;
        // 0x4773ec: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4773e8) {
            ctx->pc = 0x4773C4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4773c4;
        }
    }
    ctx->pc = 0x4773F0u;
label_4773f0:
    // 0x4773f0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4773f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4773f4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x4773f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x4773f8: 0x8ca30c28  lw          $v1, 0xC28($a1)
    ctx->pc = 0x4773f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 3112)));
    // 0x4773fc: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x4773FCu;
    {
        const bool branch_taken_0x4773fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x477400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4773FCu;
        // 0x477400: 0x2162018  mult        $a0, $s0, $s6 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4773fc) {
            ctx->pc = 0x477440u;
            goto label_477440;
        }
    }
    ctx->pc = 0x477404u;
    // 0x477404: 0x931021  addu        $v0, $a0, $s3
    ctx->pc = 0x477404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x477408: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x477408u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x47740c: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x47740cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x477410: 0x6867000f  ldl         $a3, 0xF($v1)
    ctx->pc = 0x477410u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x477414: 0x6c670008  ldr         $a3, 0x8($v1)
    ctx->pc = 0x477414u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x477418: 0x68680017  ldl         $t0, 0x17($v1)
    ctx->pc = 0x477418u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x47741c: 0x6c680010  ldr         $t0, 0x10($v1)
    ctx->pc = 0x47741cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x477420: 0x84690018  lh          $t1, 0x18($v1)
    ctx->pc = 0x477420u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x477424: 0xb0450b5f  sdl         $a1, 0xB5F($v0)
    ctx->pc = 0x477424u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2911); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x477428: 0xb4450b58  sdr         $a1, 0xB58($v0)
    ctx->pc = 0x477428u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2904); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47742c: 0xb0470b67  sdl         $a3, 0xB67($v0)
    ctx->pc = 0x47742cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2919); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x477430: 0xb4470b60  sdr         $a3, 0xB60($v0)
    ctx->pc = 0x477430u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2912); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x477434: 0xb0480b6f  sdl         $t0, 0xB6F($v0)
    ctx->pc = 0x477434u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2927); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x477438: 0xb4480b68  sdr         $t0, 0xB68($v0)
    ctx->pc = 0x477438u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2920); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47743c: 0xa4490b70  sh          $t1, 0xB70($v0)
    ctx->pc = 0x47743cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2928), (uint16_t)GPR_U32(ctx, 9));
label_477440:
    // 0x477440: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x477440u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477444: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x477444u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x477448: 0x1440ffbd  bnez        $v0, . + 4 + (-0x43 << 2)
    ctx->pc = 0x477448u;
    {
        const bool branch_taken_0x477448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47744Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477448u;
        // 0x47744c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477448) {
            ctx->pc = 0x477340u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_477340;
        }
    }
    ctx->pc = 0x477450u;
    // 0x477450: 0x32b200ff  andi        $s2, $s5, 0xFF
    ctx->pc = 0x477450u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x477454: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x477454u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x477458: 0x1440ffb1  bnez        $v0, . + 4 + (-0x4F << 2)
    ctx->pc = 0x477458u;
    {
        const bool branch_taken_0x477458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47745Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477458u;
        // 0x47745c: 0x240205ac  addiu       $v0, $zero, 0x5AC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1452));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477458) {
            ctx->pc = 0x477320u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_477320;
        }
    }
    ctx->pc = 0x477460u;
    // 0x477460: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x477460u;
    SET_GPR_U32(ctx, 31, 0x477468u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x477460u, 0x477468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477468u;
label_477468:
    // 0x477468: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x477468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47746c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x47746cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477470: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x477470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x477474: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x477474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x477478: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x477478u;
    {
        const bool branch_taken_0x477478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477478u;
        // 0x47747c: 0x24620040  addiu       $v0, $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477478) {
            ctx->pc = 0x4774D4u;
            goto label_4774d4;
        }
    }
    ctx->pc = 0x477480u;
label_477480:
    // 0x477480: 0x686a0007  ldl         $t2, 0x7($v1)
    ctx->pc = 0x477480u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x477484: 0x6c6a0000  ldr         $t2, 0x0($v1)
    ctx->pc = 0x477484u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x477488: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x477488u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x47748c: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x47748cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x477490: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x477490u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x477494: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x477494u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x477498: 0x6867001f  ldl         $a3, 0x1F($v1)
    ctx->pc = 0x477498u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x47749c: 0x6c670018  ldr         $a3, 0x18($v1)
    ctx->pc = 0x47749cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x4774a0: 0xb08a0007  sdl         $t2, 0x7($a0)
    ctx->pc = 0x4774a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4774a4: 0xb48a0000  sdr         $t2, 0x0($a0)
    ctx->pc = 0x4774a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4774a8: 0xb085000f  sdl         $a1, 0xF($a0)
    ctx->pc = 0x4774a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4774ac: 0xb4850008  sdr         $a1, 0x8($a0)
    ctx->pc = 0x4774acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4774b0: 0xb0860017  sdl         $a2, 0x17($a0)
    ctx->pc = 0x4774b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4774b4: 0xb4860010  sdr         $a2, 0x10($a0)
    ctx->pc = 0x4774b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4774b8: 0xb087001f  sdl         $a3, 0x1F($a0)
    ctx->pc = 0x4774b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4774bc: 0xb4870018  sdr         $a3, 0x18($a0)
    ctx->pc = 0x4774bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4774c0: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x4774c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x4774c4: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x4774C4u;
    {
        const bool branch_taken_0x4774c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4774C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4774C4u;
        // 0x4774c8: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4774c4) {
            ctx->pc = 0x477480u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_477480;
        }
    }
    ctx->pc = 0x4774CCu;
    // 0x4774cc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4774CCu;
    {
        const bool branch_taken_0x4774cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4774cc) {
            ctx->pc = 0x477500u;
            goto label_477500;
        }
    }
    ctx->pc = 0x4774D4u;
label_4774d4:
    // 0x4774d4: 0xdc680000  ld          $t0, 0x0($v1)
    ctx->pc = 0x4774d4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4774d8: 0xdc690008  ld          $t1, 0x8($v1)
    ctx->pc = 0x4774d8u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x4774dc: 0xdc6a0010  ld          $t2, 0x10($v1)
    ctx->pc = 0x4774dcu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x4774e0: 0xdc650018  ld          $a1, 0x18($v1)
    ctx->pc = 0x4774e0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x4774e4: 0xfc880000  sd          $t0, 0x0($a0)
    ctx->pc = 0x4774e4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 8));
    // 0x4774e8: 0xfc890008  sd          $t1, 0x8($a0)
    ctx->pc = 0x4774e8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 9));
    // 0x4774ec: 0xfc8a0010  sd          $t2, 0x10($a0)
    ctx->pc = 0x4774ecu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 10));
    // 0x4774f0: 0xfc850018  sd          $a1, 0x18($a0)
    ctx->pc = 0x4774f0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 5));
    // 0x4774f4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x4774f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x4774f8: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x4774F8u;
    {
        const bool branch_taken_0x4774f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4774FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4774F8u;
        // 0x4774fc: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4774f8) {
            ctx->pc = 0x4774D4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4774d4;
        }
    }
    ctx->pc = 0x477500u;
label_477500:
    // 0x477500: 0x68660007  ldl         $a2, 0x7($v1)
    ctx->pc = 0x477500u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x477504: 0x6c660000  ldr         $a2, 0x0($v1)
    ctx->pc = 0x477504u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x477508: 0x6867000f  ldl         $a3, 0xF($v1)
    ctx->pc = 0x477508u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x47750c: 0x6c670008  ldr         $a3, 0x8($v1)
    ctx->pc = 0x47750cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x477510: 0x68680017  ldl         $t0, 0x17($v1)
    ctx->pc = 0x477510u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x477514: 0x6c680010  ldr         $t0, 0x10($v1)
    ctx->pc = 0x477514u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x477518: 0xb0860007  sdl         $a2, 0x7($a0)
    ctx->pc = 0x477518u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47751c: 0xb4860000  sdr         $a2, 0x0($a0)
    ctx->pc = 0x47751cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x477520: 0xb087000f  sdl         $a3, 0xF($a0)
    ctx->pc = 0x477520u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x477524: 0xb4870008  sdr         $a3, 0x8($a0)
    ctx->pc = 0x477524u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x477528: 0xb0880017  sdl         $t0, 0x17($a0)
    ctx->pc = 0x477528u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47752c: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x47752Cu;
    SET_GPR_U32(ctx, 31, 0x477534u);
    ctx->pc = 0x477530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47752Cu;
    // 0x477530: 0xb4880010  sdr         $t0, 0x10($a0) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x47752Cu, 0x477534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477534u;
label_477534:
    // 0x477534: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x477534u;
    SET_GPR_U32(ctx, 31, 0x47753Cu);
    ctx->pc = 0x477538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477534u;
    // 0x477538: 0xae220dec  sw          $v0, 0xDEC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 3564), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x477534u, 0x47753Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47753Cu;
label_47753c:
    // 0x47753c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47753cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477540: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x477540u;
    SET_GPR_U32(ctx, 31, 0x477548u);
    ctx->pc = 0x477544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477540u;
    // 0x477544: 0xae220df0  sw          $v0, 0xDF0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 3568), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x477540u, 0x477548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477548u;
label_477548:
    // 0x477548: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x477548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47754c: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x47754Cu;
    SET_GPR_U32(ctx, 31, 0x477554u);
    ctx->pc = 0x477550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47754Cu;
    // 0x477550: 0xae220e00  sw          $v0, 0xE00($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 3584), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x47754Cu, 0x477554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477554u;
label_477554:
    // 0x477554: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x477554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x477558: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x477558u;
    SET_GPR_U32(ctx, 31, 0x477560u);
    ctx->pc = 0x47755Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477558u;
    // 0x47755c: 0xae220e04  sw          $v0, 0xE04($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 3588), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x477558u, 0x477560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477560u;
label_477560:
    // 0x477560: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x477560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477564: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x477564u;
    SET_GPR_U32(ctx, 31, 0x47756Cu);
    ctx->pc = 0x477568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477564u;
    // 0x477568: 0xae220e08  sw          $v0, 0xE08($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 3592), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x477564u, 0x47756Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47756Cu;
label_47756c:
    // 0x47756c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x47756cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x477570: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x477570u;
    SET_GPR_U32(ctx, 31, 0x477578u);
    ctx->pc = 0x477574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477570u;
    // 0x477574: 0xa6220e0c  sh          $v0, 0xE0C($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 3596), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x477570u, 0x477578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477578u;
label_477578:
    // 0x477578: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x477578u;
    SET_GPR_U32(ctx, 31, 0x477580u);
    ctx->pc = 0x47757Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477578u;
    // 0x47757c: 0xa6220e0e  sh          $v0, 0xE0E($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 3598), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x477578u, 0x477580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477580u;
label_477580:
    // 0x477580: 0xc16681c  jal         func_59A070
    ctx->pc = 0x477580u;
    SET_GPR_U32(ctx, 31, 0x477588u);
    ctx->pc = 0x477584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477580u;
    // 0x477584: 0xa6220e10  sh          $v0, 0xE10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 3600), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59A070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59A070u, 0x477580u, 0x477588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477588u;
label_477588:
    // 0x477588: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x477588u;
    SET_GPR_U32(ctx, 31, 0x477590u);
    ctx->pc = 0x47758Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477588u;
    // 0x47758c: 0xa2220e12  sb          $v0, 0xE12($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 3602), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x477588u, 0x477590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477590u;
label_477590:
    // 0x477590: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x477590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x477594: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x477594u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x477598: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x477598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x47759c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x47759cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4775a0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4775a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4775a4: 0x6baa0007  ldl         $t2, 0x7($sp)
    ctx->pc = 0x4775a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x4775a8: 0x6faa0000  ldr         $t2, 0x0($sp)
    ctx->pc = 0x4775a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x4775ac: 0xb22a0dfb  sdl         $t2, 0xDFB($s1)
    ctx->pc = 0x4775acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3579); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4775b0: 0xb62a0df4  sdr         $t2, 0xDF4($s1)
    ctx->pc = 0x4775b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3572); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4775b4: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x4775B4u;
    SET_GPR_U32(ctx, 31, 0x4775BCu);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x4775B4u, 0x4775BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4775BCu;
label_4775bc:
    // 0x4775bc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4775BCu;
    SET_GPR_U32(ctx, 31, 0x4775C4u);
    ctx->pc = 0x4775C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4775BCu;
    // 0x4775c0: 0xe6200dfc  swc1        $f0, 0xDFC($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 3580), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4775BCu, 0x4775C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4775C4u;
label_4775c4:
    // 0x4775c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4775c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4775c8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x4775c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4775cc: 0xc11d91a  jal         func_476468
    ctx->pc = 0x4775CCu;
    SET_GPR_U32(ctx, 31, 0x4775D4u);
    ctx->pc = 0x4775D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4775CCu;
    // 0x4775d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x4775CCu, 0x4775D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4775D4u;
label_4775d4:
    // 0x4775d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4775D4u;
    {
        const bool branch_taken_0x4775d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4775D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4775D4u;
        // 0x4775d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4775d4) {
            ctx->pc = 0x4775E4u;
            goto label_4775e4;
        }
    }
    ctx->pc = 0x4775DCu;
    // 0x4775dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4775DCu;
    {
        const bool branch_taken_0x4775dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4775E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4775DCu;
        // 0x4775e0: 0xa2220e13  sb          $v0, 0xE13($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 3603), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4775dc) {
            ctx->pc = 0x4775E8u;
            goto label_4775e8;
        }
    }
    ctx->pc = 0x4775E4u;
label_4775e4:
    // 0x4775e4: 0xa2200e13  sb          $zero, 0xE13($s1)
    ctx->pc = 0x4775e4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3603), (uint8_t)GPR_U32(ctx, 0));
label_4775e8:
    // 0x4775e8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4775e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4775ec: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4775ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4775f0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4775f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4775f4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4775f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4775f8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4775f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4775fc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4775fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x477600: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x477600u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x477604: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x477604u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x477608: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x477608u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47760c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x47760cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x477610: 0x3e00008  jr          $ra
    ctx->pc = 0x477610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x477614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477610u;
        // 0x477614: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x477610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x477618u;
}
