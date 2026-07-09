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

// Function: FUN_002a41a0
// Address: 0x2a41a0 - 0x2a4330
void FUN_002a41a0_0x2a41a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a41a0_0x2a41a0");
#endif

    switch (ctx->pc) {
        case 0x2a4218u: goto label_2a4218;
        case 0x2a4248u: goto label_2a4248;
        case 0x2a4274u: goto label_2a4274;
        case 0x2a42acu: goto label_2a42ac;
        case 0x2a42dcu: goto label_2a42dc;
        case 0x2a42f8u: goto label_2a42f8;
        case 0x2a4314u: goto label_2a4314;
        default: break;
    }

    ctx->pc = 0x2a41a0u;

    // 0x2a41a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2a41a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2a41a4: 0x24c8ffff  addiu       $t0, $a2, -0x1
    ctx->pc = 0x2a41a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x2a41a8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2a41a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2a41ac: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2a41acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2a41b0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2a41b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2a41b4: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x2a41b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2a41b8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2a41b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2a41bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2a41bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a41c0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2a41c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a41c4: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x2a41c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    // 0x2a41c8: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x2a41c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x2a41cc: 0x2d030014  sltiu       $v1, $t0, 0x14
    ctx->pc = 0x2a41ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x2a41d0: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x2a41d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x2a41d4: 0x10600037  beqz        $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x2A41D4u;
    {
        const bool branch_taken_0x2a41d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A41D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A41D4u;
        // 0x2a41d8: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a41d4) {
            ctx->pc = 0x2A42B4u;
            goto label_2a42b4;
        }
    }
    ctx->pc = 0x2A41DCu;
    // 0x2a41dc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a41dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a41e0: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x2a41e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2a41e4: 0x2442d100  addiu       $v0, $v0, -0x2F00
    ctx->pc = 0x2a41e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955264));
    // 0x2a41e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2a41e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a41ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2a41ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a41f0: 0x800008  jr          $a0
    ctx->pc = 0x2A41F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2A41F8u: goto label_2a41f8;
            case 0x2A4228u: goto label_2a4228;
            case 0x2A427Cu: goto label_2a427c;
            case 0x2A42B4u: goto label_2a42b4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A41F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2A41F8u;
label_2a41f8:
    // 0x2a41f8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a41f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a41fc: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x2a41fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a4200: 0x24a5cec8  addiu       $a1, $a1, -0x3138
    ctx->pc = 0x2a4200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954696));
    // 0x2a4204: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a4204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4208: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x2a4208u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x2a420c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2a420cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4210: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A4210u;
    SET_GPR_U32(ctx, 31, 0x2A4218u);
    ctx->pc = 0x2A4214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4210u;
    // 0x2a4214: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A4210u, 0x2A4218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4218u;
label_2a4218:
    // 0x2a4218: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2A4218u;
    {
        const bool branch_taken_0x2a4218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A421Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4218u;
        // 0x2a421c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4218) {
            ctx->pc = 0x2A4254u;
            goto label_2a4254;
        }
    }
    ctx->pc = 0x2A4220u;
    // 0x2a4220: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2A4220u;
    {
        const bool branch_taken_0x2a4220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4220u;
        // 0x2a4224: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4220) {
            ctx->pc = 0x2A42DCu;
            goto label_2a42dc;
        }
    }
    ctx->pc = 0x2A4228u;
label_2a4228:
    // 0x2a4228: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a4228u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a422c: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x2a422cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a4230: 0x24a5cec8  addiu       $a1, $a1, -0x3138
    ctx->pc = 0x2a4230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954696));
    // 0x2a4234: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a4234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4238: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x2a4238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x2a423c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2a423cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4240: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A4240u;
    SET_GPR_U32(ctx, 31, 0x2A4248u);
    ctx->pc = 0x2A4244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4240u;
    // 0x2a4244: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A4240u, 0x2A4248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4248u;
label_2a4248:
    // 0x2a4248: 0x54400024  bnel        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x2A4248u;
    {
        const bool branch_taken_0x2a4248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a4248) {
            ctx->pc = 0x2A424Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A4248u;
            // 0x2a424c: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A42DCu;
            goto label_2a42dc;
        }
    }
    ctx->pc = 0x2A4250u;
    // 0x2a4250: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a4250u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_2a4254:
    // 0x2a4254: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x2a4254u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2a4258: 0x83a80014  lb          $t0, 0x14($sp)
    ctx->pc = 0x2a4258u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2a425c: 0x24a5cf20  addiu       $a1, $a1, -0x30E0
    ctx->pc = 0x2a425cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954784));
    // 0x2a4260: 0x83a90016  lb          $t1, 0x16($sp)
    ctx->pc = 0x2a4260u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 22)));
    // 0x2a4264: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a4264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4268: 0x83aa0015  lb          $t2, 0x15($sp)
    ctx->pc = 0x2a4268u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 21)));
    // 0x2a426c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A426Cu;
    SET_GPR_U32(ctx, 31, 0x2A4274u);
    ctx->pc = 0x2A4270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A426Cu;
    // 0x2a4270: 0x27a6001c  addiu       $a2, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A426Cu, 0x2A4274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4274u;
label_2a4274:
    // 0x2a4274: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2A4274u;
    {
        const bool branch_taken_0x2a4274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4274u;
        // 0x2a4278: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4274) {
            ctx->pc = 0x2A42E0u;
            goto label_2a42e0;
        }
    }
    ctx->pc = 0x2A427Cu;
label_2a427c:
    // 0x2a427c: 0x83a20015  lb          $v0, 0x15($sp)
    ctx->pc = 0x2a427cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 21)));
    // 0x2a4280: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a4280u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a4284: 0x83aa0014  lb          $t2, 0x14($sp)
    ctx->pc = 0x2a4284u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2a4288: 0x24a5cf98  addiu       $a1, $a1, -0x3068
    ctx->pc = 0x2a4288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954904));
    // 0x2a428c: 0x83ab0016  lb          $t3, 0x16($sp)
    ctx->pc = 0x2a428cu;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 22)));
    // 0x2a4290: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a4290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4294: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x2a4294u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a4298: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x2a4298u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x2a429c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2a429cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2a42a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2a42a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a42a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A42A4u;
    SET_GPR_U32(ctx, 31, 0x2A42ACu);
    ctx->pc = 0x2A42A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A42A4u;
    // 0x2a42a8: 0x2409001e  addiu       $t1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A42A4u, 0x2A42ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A42ACu;
label_2a42ac:
    // 0x2a42ac: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2A42ACu;
    {
        const bool branch_taken_0x2a42ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A42B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A42ACu;
        // 0x2a42b0: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a42ac) {
            ctx->pc = 0x2A42E0u;
            goto label_2a42e0;
        }
    }
    ctx->pc = 0x2A42B4u;
label_2a42b4:
    // 0x2a42b4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a42b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a42b8: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x2a42b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a42bc: 0x83a90014  lb          $t1, 0x14($sp)
    ctx->pc = 0x2a42bcu;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2a42c0: 0x24a5d030  addiu       $a1, $a1, -0x2FD0
    ctx->pc = 0x2a42c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955056));
    // 0x2a42c4: 0x83aa0016  lb          $t2, 0x16($sp)
    ctx->pc = 0x2a42c4u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 22)));
    // 0x2a42c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a42c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a42cc: 0x83ab0015  lb          $t3, 0x15($sp)
    ctx->pc = 0x2a42ccu;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 21)));
    // 0x2a42d0: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x2a42d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x2a42d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A42D4u;
    SET_GPR_U32(ctx, 31, 0x2A42DCu);
    ctx->pc = 0x2A42D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A42D4u;
    // 0x2a42d8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A42D4u, 0x2A42DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A42DCu;
label_2a42dc:
    // 0x2a42dc: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x2a42dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_2a42e0:
    // 0x2a42e0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2A42E0u;
    {
        const bool branch_taken_0x2a42e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A42E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A42E0u;
        // 0x2a42e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a42e0) {
            ctx->pc = 0x2A431Cu;
            goto label_2a431c;
        }
    }
    ctx->pc = 0x2A42E8u;
    // 0x2a42e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a42e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a42ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a42ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a42f0: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x2A42F0u;
    SET_GPR_U32(ctx, 31, 0x2A42F8u);
    ctx->pc = 0x2A42F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A42F0u;
    // 0x2a42f4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x2A42F0u, 0x2A42F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A42F8u;
label_2a42f8:
    // 0x2a42f8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a42f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a42fc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2a42fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4300: 0x24a5d0b8  addiu       $a1, $a1, -0x2F48
    ctx->pc = 0x2a4300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955192));
    // 0x2a4304: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2a4304u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4308: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a4308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a430c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A430Cu;
    SET_GPR_U32(ctx, 31, 0x2A4314u);
    ctx->pc = 0x2A4310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A430Cu;
    // 0x2a4310: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A430Cu, 0x2A4314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4314u;
label_2a4314:
    // 0x2a4314: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2a4314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a4318: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2a4318u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2a431c:
    // 0x2a431c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2a431cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a4320: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2a4320u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a4324: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2a4324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a4328: 0x3e00008  jr          $ra
    ctx->pc = 0x2A4328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4328u;
        // 0x2a432c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A4328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A4330u;
}
