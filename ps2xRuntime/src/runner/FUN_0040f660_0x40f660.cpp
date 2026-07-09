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

// Function: FUN_0040f660
// Address: 0x40f660 - 0x40f768
void FUN_0040f660_0x40f660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040f660_0x40f660");
#endif

    switch (ctx->pc) {
        case 0x40f69cu: goto label_40f69c;
        case 0x40f6b0u: goto label_40f6b0;
        case 0x40f6c4u: goto label_40f6c4;
        case 0x40f6d0u: goto label_40f6d0;
        case 0x40f6f4u: goto label_40f6f4;
        case 0x40f724u: goto label_40f724;
        case 0x40f72cu: goto label_40f72c;
        case 0x40f734u: goto label_40f734;
        case 0x40f73cu: goto label_40f73c;
        default: break;
    }

    ctx->pc = 0x40f660u;

    // 0x40f660: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x40f660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x40f664: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x40f664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x40f668: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x40f668u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f66c: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x40f66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x40f670: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x40f670u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x40f674: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x40f674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x40f678: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x40f678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x40f67c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x40f67cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f680: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x40f680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x40f684: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x40f684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x40f688: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x40f688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x40f68c: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x40f68cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x40f690: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x40f690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x40f694: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x40F694u;
    SET_GPR_U32(ctx, 31, 0x40F69Cu);
    ctx->pc = 0x40F698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F694u;
    // 0x40f698: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x40F694u, 0x40F69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F69Cu;
label_40f69c:
    // 0x40f69c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x40f69cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f6a0: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x40f6a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x40f6a4: 0x27b30031  addiu       $s3, $sp, 0x31
    ctx->pc = 0x40f6a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 49));
    // 0x40f6a8: 0x27b70040  addiu       $s7, $sp, 0x40
    ctx->pc = 0x40f6a8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x40f6ac: 0x27b60010  addiu       $s6, $sp, 0x10
    ctx->pc = 0x40f6acu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_40f6b0:
    // 0x40f6b0: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x40f6b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x40f6b4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x40f6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f6b8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x40f6b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f6bc: 0xc168190  jal         func_5A0640
    ctx->pc = 0x40F6BCu;
    SET_GPR_U32(ctx, 31, 0x40F6C4u);
    ctx->pc = 0x40F6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F6BCu;
    // 0x40f6c0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0640u, 0x40F6BCu, 0x40F6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F6C4u;
label_40f6c4:
    // 0x40f6c4: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x40f6c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x40f6c8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x40F6C8u;
    SET_GPR_U32(ctx, 31, 0x40F6D0u);
    ctx->pc = 0x40F6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F6C8u;
    // 0x40f6cc: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x40F6C8u, 0x40F6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F6D0u;
label_40f6d0:
    // 0x40f6d0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x40f6d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x40f6d4: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x40f6d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40f6d8: 0x2a04000b  slti        $a0, $s0, 0xB
    ctx->pc = 0x40f6d8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x40f6dc: 0x1480fff4  bnez        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x40F6DCu;
    {
        const bool branch_taken_0x40f6dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x40F6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F6DCu;
        // 0x40f6e0: 0xa0430b30  sb          $v1, 0xB30($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 2864), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f6dc) {
            ctx->pc = 0x40F6B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40f6b0;
        }
    }
    ctx->pc = 0x40F6E4u;
    // 0x40f6e4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x40f6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f6e8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x40f6e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f6ec: 0xc12461a  jal         func_491868
    ctx->pc = 0x40F6ECu;
    SET_GPR_U32(ctx, 31, 0x40F6F4u);
    ctx->pc = 0x40F6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F6ECu;
    // 0x40f6f0: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491868u, 0x40F6ECu, 0x40F6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F6F4u;
label_40f6f4:
    // 0x40f6f4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x40f6f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f6f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x40f6f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f6fc: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x40f6fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x40f700: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x40f700u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x40f704: 0x6ba3004f  ldl         $v1, 0x4F($sp)
    ctx->pc = 0x40f704u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x40f708: 0x6fa30048  ldr         $v1, 0x48($sp)
    ctx->pc = 0x40f708u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x40f70c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x40f70cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40f710: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x40f710u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40f714: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x40f714u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40f718: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x40f718u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40f71c: 0xc124652  jal         func_491948
    ctx->pc = 0x40F71Cu;
    SET_GPR_U32(ctx, 31, 0x40F724u);
    ctx->pc = 0x40F720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F71Cu;
    // 0x40f720: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491948u, 0x40F71Cu, 0x40F724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F724u;
label_40f724:
    // 0x40f724: 0xc124640  jal         func_491900
    ctx->pc = 0x40F724u;
    SET_GPR_U32(ctx, 31, 0x40F72Cu);
    ctx->pc = 0x40F728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F724u;
    // 0x40f728: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491900u, 0x40F724u, 0x40F72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F72Cu;
label_40f72c:
    // 0x40f72c: 0xc152484  jal         func_549210
    ctx->pc = 0x40F72Cu;
    SET_GPR_U32(ctx, 31, 0x40F734u);
    ctx->pc = 0x549210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549210u, 0x40F72Cu, 0x40F734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F734u;
label_40f734:
    // 0x40f734: 0xc150aae  jal         func_542AB8
    ctx->pc = 0x40F734u;
    SET_GPR_U32(ctx, 31, 0x40F73Cu);
    ctx->pc = 0x40F738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F734u;
    // 0x40f738: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542AB8u, 0x40F734u, 0x40F73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F73Cu;
label_40f73c:
    // 0x40f73c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x40f73cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x40f740: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x40f740u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x40f744: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x40f744u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x40f748: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x40f748u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x40f74c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x40f74cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x40f750: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x40f750u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x40f754: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x40f754u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x40f758: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x40f758u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x40f75c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x40f75cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x40f760: 0x3e00008  jr          $ra
    ctx->pc = 0x40F760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40F764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F760u;
        // 0x40f764: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40F760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40F768u;
}
