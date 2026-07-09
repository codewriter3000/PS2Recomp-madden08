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

// Function: FUN_0024a930
// Address: 0x24a930 - 0x24ab98
void FUN_0024a930_0x24a930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024a930_0x24a930");
#endif

    switch (ctx->pc) {
        case 0x24a998u: goto label_24a998;
        case 0x24a9acu: goto label_24a9ac;
        case 0x24a9c0u: goto label_24a9c0;
        case 0x24aa00u: goto label_24aa00;
        case 0x24aa28u: goto label_24aa28;
        case 0x24aa48u: goto label_24aa48;
        case 0x24aa68u: goto label_24aa68;
        case 0x24aac0u: goto label_24aac0;
        case 0x24ab0cu: goto label_24ab0c;
        case 0x24ab2cu: goto label_24ab2c;
        case 0x24ab50u: goto label_24ab50;
        case 0x24ab68u: goto label_24ab68;
        default: break;
    }

    ctx->pc = 0x24a930u;

    // 0x24a930: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x24a930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x24a934: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x24a934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x24a938: 0x7fb40150  sq          $s4, 0x150($sp)
    ctx->pc = 0x24a938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 20));
    // 0x24a93c: 0x7fb50140  sq          $s5, 0x140($sp)
    ctx->pc = 0x24a93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 21));
    // 0x24a940: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x24a940u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a944: 0x7fb60130  sq          $s6, 0x130($sp)
    ctx->pc = 0x24a944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 22));
    // 0x24a948: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x24a948u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a94c: 0x7fb70120  sq          $s7, 0x120($sp)
    ctx->pc = 0x24a94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 23));
    // 0x24a950: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x24a950u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a954: 0x7fbe0110  sq          $fp, 0x110($sp)
    ctx->pc = 0x24a954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 30));
    // 0x24a958: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x24a958u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a95c: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x24a95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x24a960: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x24a960u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a964: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x24a964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x24a968: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x24a968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x24a96c: 0x7fb30160  sq          $s3, 0x160($sp)
    ctx->pc = 0x24a96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 19));
    // 0x24a970: 0x1282007d  beq         $s4, $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x24A970u;
    {
        const bool branch_taken_0x24a970 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x24A974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A970u;
        // 0x24a974: 0xffbf0100  sd          $ra, 0x100($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a970) {
            ctx->pc = 0x24AB68u;
            goto label_24ab68;
        }
    }
    ctx->pc = 0x24A978u;
    // 0x24a978: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x24a978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x24a97c: 0x12a2007a  beq         $s5, $v0, . + 4 + (0x7A << 2)
    ctx->pc = 0x24A97Cu;
    {
        const bool branch_taken_0x24a97c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x24A980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A97Cu;
        // 0x24a980: 0x27b00090  addiu       $s0, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a97c) {
            ctx->pc = 0x24AB68u;
            goto label_24ab68;
        }
    }
    ctx->pc = 0x24A984u;
    // 0x24a984: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24a984u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a988: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24a988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a98c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x24a98cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24a990: 0xc092d50  jal         func_24B540
    ctx->pc = 0x24A990u;
    SET_GPR_U32(ctx, 31, 0x24A998u);
    ctx->pc = 0x24A994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A990u;
    // 0x24a994: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B540u, 0x24A990u, 0x24A998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A998u;
label_24a998:
    // 0x24a998: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x24a998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x24a99c: 0x3284ffff  andi        $a0, $s4, 0xFFFF
    ctx->pc = 0x24a99cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x24a9a0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x24a9a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a9a4: 0xc0929d2  jal         func_24A748
    ctx->pc = 0x24A9A4u;
    SET_GPR_U32(ctx, 31, 0x24A9ACu);
    ctx->pc = 0x24A9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A9A4u;
    // 0x24a9a8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A748u, 0x24A9A4u, 0x24A9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A9ACu;
label_24a9ac:
    // 0x24a9ac: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x24a9acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x24a9b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x24a9b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a9b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x24a9b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a9b8: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x24A9B8u;
    SET_GPR_U32(ctx, 31, 0x24A9C0u);
    ctx->pc = 0x24A9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A9B8u;
    // 0x24a9bc: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x24A9B8u, 0x24A9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A9C0u;
label_24a9c0:
    // 0x24a9c0: 0x26e3fff9  addiu       $v1, $s7, -0x7
    ctx->pc = 0x24a9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967289));
    // 0x24a9c4: 0x2c620017  sltiu       $v0, $v1, 0x17
    ctx->pc = 0x24a9c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x24a9c8: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x24A9C8u;
    {
        const bool branch_taken_0x24a9c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A9C8u;
        // 0x24a9cc: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a9c8) {
            ctx->pc = 0x24AB50u;
            goto label_24ab50;
        }
    }
    ctx->pc = 0x24A9D0u;
    // 0x24a9d0: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24a9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24a9d4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24a9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24a9d8: 0x244210b0  addiu       $v0, $v0, 0x10B0
    ctx->pc = 0x24a9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4272));
    // 0x24a9dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24a9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24a9e0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x24a9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24a9e4: 0x800008  jr          $a0
    ctx->pc = 0x24A9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x24A9ECu: goto label_24a9ec;
            case 0x24AA08u: goto label_24aa08;
            case 0x24AA18u: goto label_24aa18;
            case 0x24AA70u: goto label_24aa70;
            case 0x24AA80u: goto label_24aa80;
            case 0x24AA94u: goto label_24aa94;
            case 0x24AAA4u: goto label_24aaa4;
            case 0x24AAC8u: goto label_24aac8;
            case 0x24AB34u: goto label_24ab34;
            case 0x24AB50u: goto label_24ab50;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A9E4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x24A9ECu;
label_24a9ec:
    // 0x24a9ec: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24a9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24a9f0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x24a9f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a9f4: 0x24a50e10  addiu       $a1, $a1, 0xE10
    ctx->pc = 0x24a9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3600));
    // 0x24a9f8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x24A9F8u;
    SET_GPR_U32(ctx, 31, 0x24AA00u);
    ctx->pc = 0x24A9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A9F8u;
    // 0x24a9fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x24A9F8u, 0x24AA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AA00u;
label_24aa00:
    // 0x24aa00: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x24AA00u;
    {
        const bool branch_taken_0x24aa00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AA00u;
        // 0x24aa04: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24aa00) {
            ctx->pc = 0x24AB50u;
            goto label_24ab50;
        }
    }
    ctx->pc = 0x24AA08u;
label_24aa08:
    // 0x24aa08: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24aa08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24aa0c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x24aa0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aa10: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x24AA10u;
    {
        const bool branch_taken_0x24aa10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AA10u;
        // 0x24aa14: 0x24a50e40  addiu       $a1, $a1, 0xE40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24aa10) {
            ctx->pc = 0x24AB1Cu;
            goto label_24ab1c;
        }
    }
    ctx->pc = 0x24AA18u;
label_24aa18:
    // 0x24aa18: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24aa18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aa1c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x24aa1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aa20: 0xc0853ee  jal         func_214FB8
    ctx->pc = 0x24AA20u;
    SET_GPR_U32(ctx, 31, 0x24AA28u);
    ctx->pc = 0x24AA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AA20u;
    // 0x24aa24: 0x27a600f0  addiu       $a2, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214FB8u, 0x24AA20u, 0x24AA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AA28u;
label_24aa28:
    // 0x24aa28: 0x93a300f0  lbu         $v1, 0xF0($sp)
    ctx->pc = 0x24aa28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24aa2c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x24AA2Cu;
    {
        const bool branch_taken_0x24aa2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AA2Cu;
        // 0x24aa30: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24aa2c) {
            ctx->pc = 0x24AA50u;
            goto label_24aa50;
        }
    }
    ctx->pc = 0x24AA34u;
    // 0x24aa34: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x24aa34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aa38: 0x24a50e78  addiu       $a1, $a1, 0xE78
    ctx->pc = 0x24aa38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3704));
    // 0x24aa3c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x24aa3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aa40: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x24AA40u;
    SET_GPR_U32(ctx, 31, 0x24AA48u);
    ctx->pc = 0x24AA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AA40u;
    // 0x24aa44: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x24AA40u, 0x24AA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AA48u;
label_24aa48:
    // 0x24aa48: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x24AA48u;
    {
        const bool branch_taken_0x24aa48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AA48u;
        // 0x24aa4c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24aa48) {
            ctx->pc = 0x24AB50u;
            goto label_24ab50;
        }
    }
    ctx->pc = 0x24AA50u;
label_24aa50:
    // 0x24aa50: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24aa50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24aa54: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x24aa54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aa58: 0x24a50ea0  addiu       $a1, $a1, 0xEA0
    ctx->pc = 0x24aa58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3744));
    // 0x24aa5c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x24aa5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aa60: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x24AA60u;
    SET_GPR_U32(ctx, 31, 0x24AA68u);
    ctx->pc = 0x24AA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AA60u;
    // 0x24aa64: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x24AA60u, 0x24AA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AA68u;
label_24aa68:
    // 0x24aa68: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x24AA68u;
    {
        const bool branch_taken_0x24aa68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AA68u;
        // 0x24aa6c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24aa68) {
            ctx->pc = 0x24AB50u;
            goto label_24ab50;
        }
    }
    ctx->pc = 0x24AA70u;
label_24aa70:
    // 0x24aa70: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24aa70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24aa74: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x24aa74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aa78: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x24AA78u;
    {
        const bool branch_taken_0x24aa78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AA78u;
        // 0x24aa7c: 0x24a50ee0  addiu       $a1, $a1, 0xEE0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3808));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24aa78) {
            ctx->pc = 0x24AB1Cu;
            goto label_24ab1c;
        }
    }
    ctx->pc = 0x24AA80u;
label_24aa80:
    // 0x24aa80: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24aa80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24aa84: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x24aa84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aa88: 0x24a50f20  addiu       $a1, $a1, 0xF20
    ctx->pc = 0x24aa88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3872));
    // 0x24aa8c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x24AA8Cu;
    {
        const bool branch_taken_0x24aa8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AA8Cu;
        // 0x24aa90: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24aa8c) {
            ctx->pc = 0x24AB20u;
            goto label_24ab20;
        }
    }
    ctx->pc = 0x24AA94u;
label_24aa94:
    // 0x24aa94: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24aa94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24aa98: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x24aa98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aa9c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x24AA9Cu;
    {
        const bool branch_taken_0x24aa9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AA9Cu;
        // 0x24aaa0: 0x24a50f58  addiu       $a1, $a1, 0xF58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24aa9c) {
            ctx->pc = 0x24AAFCu;
            goto label_24aafc;
        }
    }
    ctx->pc = 0x24AAA4u;
label_24aaa4:
    // 0x24aaa4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24aaa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24aaa8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x24aaa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aaac: 0x24a50fa8  addiu       $a1, $a1, 0xFA8
    ctx->pc = 0x24aaacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4008));
    // 0x24aab0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24aab0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aab4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24aab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aab8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x24AAB8u;
    SET_GPR_U32(ctx, 31, 0x24AAC0u);
    ctx->pc = 0x24AABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AAB8u;
    // 0x24aabc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x24AAB8u, 0x24AAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AAC0u;
label_24aac0:
    // 0x24aac0: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x24AAC0u;
    {
        const bool branch_taken_0x24aac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AAC0u;
        // 0x24aac4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24aac0) {
            ctx->pc = 0x24AB54u;
            goto label_24ab54;
        }
    }
    ctx->pc = 0x24AAC8u;
label_24aac8:
    // 0x24aac8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x24aac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24aacc: 0x16c20006  bne         $s6, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24AACCu;
    {
        const bool branch_taken_0x24aacc = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x24AAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AACCu;
        // 0x24aad0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24aacc) {
            ctx->pc = 0x24AAE8u;
            goto label_24aae8;
        }
    }
    ctx->pc = 0x24AAD4u;
    // 0x24aad4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24aad4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24aad8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x24aad8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aadc: 0x24a50fb8  addiu       $a1, $a1, 0xFB8
    ctx->pc = 0x24aadcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4024));
    // 0x24aae0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x24AAE0u;
    {
        const bool branch_taken_0x24aae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AAE0u;
        // 0x24aae4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24aae0) {
            ctx->pc = 0x24AB20u;
            goto label_24ab20;
        }
    }
    ctx->pc = 0x24AAE8u;
label_24aae8:
    // 0x24aae8: 0x16c2000a  bne         $s6, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x24AAE8u;
    {
        const bool branch_taken_0x24aae8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x24AAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AAE8u;
        // 0x24aaec: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24aae8) {
            ctx->pc = 0x24AB14u;
            goto label_24ab14;
        }
    }
    ctx->pc = 0x24AAF0u;
    // 0x24aaf0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24aaf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24aaf4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x24aaf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aaf8: 0x24a50ff0  addiu       $a1, $a1, 0xFF0
    ctx->pc = 0x24aaf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4080));
label_24aafc:
    // 0x24aafc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x24aafcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ab00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24ab00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ab04: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x24AB04u;
    SET_GPR_U32(ctx, 31, 0x24AB0Cu);
    ctx->pc = 0x24AB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AB04u;
    // 0x24ab08: 0x24070037  addiu       $a3, $zero, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x24AB04u, 0x24AB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AB0Cu;
label_24ab0c:
    // 0x24ab0c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x24AB0Cu;
    {
        const bool branch_taken_0x24ab0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AB0Cu;
        // 0x24ab10: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ab0c) {
            ctx->pc = 0x24AB50u;
            goto label_24ab50;
        }
    }
    ctx->pc = 0x24AB14u;
label_24ab14:
    // 0x24ab14: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x24ab14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ab18: 0x24a51048  addiu       $a1, $a1, 0x1048
    ctx->pc = 0x24ab18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4168));
label_24ab1c:
    // 0x24ab1c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24ab1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_24ab20:
    // 0x24ab20: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24ab20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ab24: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x24AB24u;
    SET_GPR_U32(ctx, 31, 0x24AB2Cu);
    ctx->pc = 0x24AB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AB24u;
    // 0x24ab28: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x24AB24u, 0x24AB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AB2Cu;
label_24ab2c:
    // 0x24ab2c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x24AB2Cu;
    {
        const bool branch_taken_0x24ab2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AB2Cu;
        // 0x24ab30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ab2c) {
            ctx->pc = 0x24AB54u;
            goto label_24ab54;
        }
    }
    ctx->pc = 0x24AB34u;
label_24ab34:
    // 0x24ab34: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24ab34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24ab38: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x24ab38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ab3c: 0x24a51070  addiu       $a1, $a1, 0x1070
    ctx->pc = 0x24ab3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4208));
    // 0x24ab40: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24ab40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ab44: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24ab44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ab48: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x24AB48u;
    SET_GPR_U32(ctx, 31, 0x24AB50u);
    ctx->pc = 0x24AB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AB48u;
    // 0x24ab4c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x24AB48u, 0x24AB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AB50u;
label_24ab50:
    // 0x24ab50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24ab50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24ab54:
    // 0x24ab54: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24AB54u;
    {
        const bool branch_taken_0x24ab54 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x24AB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AB54u;
        // 0x24ab58: 0x7bb00190  lq          $s0, 0x190($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ab54) {
            ctx->pc = 0x24AB6Cu;
            goto label_24ab6c;
        }
    }
    ctx->pc = 0x24AB5Cu;
    // 0x24ab5c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x24ab5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ab60: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x24AB60u;
    SET_GPR_U32(ctx, 31, 0x24AB68u);
    ctx->pc = 0x24AB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AB60u;
    // 0x24ab64: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x24AB60u, 0x24AB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AB68u;
label_24ab68:
    // 0x24ab68: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x24ab68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_24ab6c:
    // 0x24ab6c: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x24ab6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x24ab70: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x24ab70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x24ab74: 0x7bb30160  lq          $s3, 0x160($sp)
    ctx->pc = 0x24ab74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x24ab78: 0x7bb40150  lq          $s4, 0x150($sp)
    ctx->pc = 0x24ab78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x24ab7c: 0x7bb50140  lq          $s5, 0x140($sp)
    ctx->pc = 0x24ab7cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x24ab80: 0x7bb60130  lq          $s6, 0x130($sp)
    ctx->pc = 0x24ab80u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x24ab84: 0x7bb70120  lq          $s7, 0x120($sp)
    ctx->pc = 0x24ab84u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x24ab88: 0x7bbe0110  lq          $fp, 0x110($sp)
    ctx->pc = 0x24ab88u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x24ab8c: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x24ab8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x24ab90: 0x3e00008  jr          $ra
    ctx->pc = 0x24AB90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24AB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AB90u;
        // 0x24ab94: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24AB90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24AB98u;
}
