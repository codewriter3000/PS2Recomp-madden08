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

// Function: sub_00453918
// Address: 0x453918 - 0x453ad0
void sub_00453918_0x453918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00453918_0x453918");
#endif

    switch (ctx->pc) {
        case 0x453954u: goto label_453954;
        case 0x453980u: goto label_453980;
        case 0x4539acu: goto label_4539ac;
        case 0x4539d0u: goto label_4539d0;
        case 0x453a18u: goto label_453a18;
        case 0x453ac4u: goto label_453ac4;
        default: break;
    }

    ctx->pc = 0x453918u;

label_453918:
    // 0x453918: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x453918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x45391c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x45391cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x453920: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x453920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x453924: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x453924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x453928: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x453928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x45392c: 0x14a20042  bne         $a1, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x45392Cu;
    {
        const bool branch_taken_0x45392c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x453930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45392Cu;
        // 0x453930: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45392c) {
            ctx->pc = 0x453A38u;
            goto label_453a38;
        }
    }
    ctx->pc = 0x453934u;
    // 0x453934: 0x10800040  beqz        $a0, . + 4 + (0x40 << 2)
    ctx->pc = 0x453934u;
    {
        const bool branch_taken_0x453934 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x453938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453934u;
        // 0x453938: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x453934) {
            ctx->pc = 0x453A38u;
            goto label_453a38;
        }
    }
    ctx->pc = 0x45393Cu;
    // 0x45393c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45393cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453940: 0x26104750  addiu       $s0, $s0, 0x4750
    ctx->pc = 0x453940u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18256));
    // 0x453944: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x453944u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x453948: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x453948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45394c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x45394Cu;
    SET_GPR_U32(ctx, 31, 0x453954u);
    ctx->pc = 0x453950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45394Cu;
    // 0x453950: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x45394Cu, 0x453954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453954u;
label_453954:
    // 0x453954: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x453954u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x453958: 0x8e31ffa8  lw          $s1, -0x58($s1)
    ctx->pc = 0x453958u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x90FFA8u));
    // 0x45395c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45395cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453960: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x453960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x453964: 0x8c42ffac  lw          $v0, -0x54($v0)
    ctx->pc = 0x453964u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90FFACu));
    // 0x453968: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x453968u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x45396c: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x45396cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x453970: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x453970u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x453974: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x453974u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x453978: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x453978u;
    SET_GPR_U32(ctx, 31, 0x453980u);
    ctx->pc = 0x45397Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453978u;
    // 0x45397c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x453978u, 0x453980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453980u;
label_453980:
    // 0x453980: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x453980u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x453984: 0x8c63ffb0  lw          $v1, -0x50($v1)
    ctx->pc = 0x453984u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90FFB0u));
    // 0x453988: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x453988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x45398c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x45398cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x453990: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x453990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453994: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x453994u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x453998: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x453998u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x45399c: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x45399cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x4539a0: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x4539a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x4539a4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4539A4u;
    SET_GPR_U32(ctx, 31, 0x4539ACu);
    ctx->pc = 0x4539A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4539A4u;
    // 0x4539a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4539A4u, 0x4539ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4539ACu;
label_4539ac:
    // 0x4539ac: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4539acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4539b0: 0x8c63ffbc  lw          $v1, -0x44($v1)
    ctx->pc = 0x4539b0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90FFBCu));
    // 0x4539b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4539b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4539b8: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x4539b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
    // 0x4539bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4539bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4539c0: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x4539c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x4539c4: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x4539c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4539c8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4539C8u;
    SET_GPR_U32(ctx, 31, 0x4539D0u);
    ctx->pc = 0x4539CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4539C8u;
    // 0x4539cc: 0xae110004  sw          $s1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4539C8u, 0x4539D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4539D0u;
label_4539d0:
    // 0x4539d0: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x4539d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x4539d4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4539d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4539d8: 0x8c63ea58  lw          $v1, -0x15A8($v1)
    ctx->pc = 0x4539d8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90EA58u));
    // 0x4539dc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4539dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4539e0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x4539e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x4539e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4539e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4539e8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x4539e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x4539ec: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x4539ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4539f0: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x4539f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x4539f4: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x4539f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4539f8: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x4539f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4539fc: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x4539fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x453a00: 0xb2020007  sdl         $v0, 0x7($s0)
    ctx->pc = 0x453a00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x453a04: 0xb6020000  sdr         $v0, 0x0($s0)
    ctx->pc = 0x453a04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x453a08: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x453a08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x453a0c: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x453a0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x453a10: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x453A10u;
    SET_GPR_U32(ctx, 31, 0x453A18u);
    ctx->pc = 0x453A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453A10u;
    // 0x453a14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x453A10u, 0x453A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453A18u;
label_453a18:
    // 0x453a18: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x453a18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x453a1c: 0x8c840020  lw          $a0, 0x20($a0)
    ctx->pc = 0x453a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x910020u));
    // 0x453a20: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x453a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x453a24: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x453a24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x453a28: 0x8c630058  lw          $v1, 0x58($v1)
    ctx->pc = 0x453a28u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x910058u));
    // 0x453a2c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x453a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x453a30: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x453a30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x453a34: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x453a34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_453a38:
    // 0x453a38: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x453a38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x453a3c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x453a3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x453a40: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x453a40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x453a44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x453a44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x453a48: 0x3e00008  jr          $ra
    ctx->pc = 0x453A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x453A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453A48u;
        // 0x453a4c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x453A50u;
    // 0x453a50: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x453a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x453a54: 0x0  nop
    ctx->pc = 0x453a54u;
    // NOP
    // 0x453a58: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x453a58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x453a5c: 0x0  nop
    ctx->pc = 0x453a5cu;
    // NOP
    // 0x453a60: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x453a60u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x453a64: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x453a64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x453a68: 0x3e00008  jr          $ra
    ctx->pc = 0x453A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x453A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453A68u;
        // 0x453a6c: 0xac860004  sw          $a2, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x453A70u;
    // 0x453a70: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x453a70u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x453a74: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x453a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x453a78: 0x3e00008  jr          $ra
    ctx->pc = 0x453A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x453A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453A78u;
        // 0x453a7c: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x453A80u;
    // 0x453a80: 0x3e00008  jr          $ra
    ctx->pc = 0x453A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x453A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453A80u;
        // 0x453a84: 0x2402004a  addiu       $v0, $zero, 0x4A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x453A88u;
    // 0x453a88: 0x3e00008  jr          $ra
    ctx->pc = 0x453A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x453A90u;
    // 0x453a90: 0x3e00008  jr          $ra
    ctx->pc = 0x453A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x453A98u;
    // 0x453a98: 0x3e00008  jr          $ra
    ctx->pc = 0x453A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x453AA0u;
    // 0x453aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x453AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x453AA8u;
    // 0x453aa8: 0x3e00008  jr          $ra
    ctx->pc = 0x453AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x453AB0u;
    // 0x453ab0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x453ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x453ab4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x453ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x453ab8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x453ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x453abc: 0xc114e46  jal         func_453918
    ctx->pc = 0x453ABCu;
    SET_GPR_U32(ctx, 31, 0x453AC4u);
    ctx->pc = 0x453AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453ABCu;
    // 0x453ac0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x453918u;
    goto label_453918;
    ctx->pc = 0x453AC4u;
label_453ac4:
    // 0x453ac4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x453ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x453ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x453AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x453ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453AC8u;
        // 0x453acc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x453AD0u;
}
