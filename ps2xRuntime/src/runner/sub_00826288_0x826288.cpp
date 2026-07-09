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

// Function: sub_00826288
// Address: 0x826288 - 0x826470
void sub_00826288_0x826288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00826288_0x826288");
#endif

    switch (ctx->pc) {
        case 0x8262acu: goto label_8262ac;
        case 0x8262d8u: goto label_8262d8;
        case 0x8262f0u: goto label_8262f0;
        case 0x826314u: goto label_826314;
        case 0x8263d4u: goto label_8263d4;
        case 0x8263f8u: goto label_8263f8;
        default: break;
    }

    ctx->pc = 0x826288u;

    // 0x826288: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x826288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x82628c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x82628cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x826290: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x826290u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x826294: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x826294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x826298: 0x101202  srl         $v0, $s0, 8
    ctx->pc = 0x826298u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 8));
    // 0x82629c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x82629cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x8262a0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x8262a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x8262a4: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x8262A4u;
    SET_GPR_U32(ctx, 31, 0x8262ACu);
    ctx->pc = 0x8262A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8262A4u;
    // 0x8262a8: 0x28900  sll         $s1, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x8262A4u, 0x8262ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8262ACu;
label_8262ac:
    // 0x8262ac: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8262ACu;
    {
        const bool branch_taken_0x8262ac = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x8262B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8262ACu;
        // 0x8262b0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8262ac) {
            ctx->pc = 0x8262C8u;
            goto label_8262c8;
        }
    }
    ctx->pc = 0x8262B4u;
    // 0x8262b4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x8262b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x8262b8: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x8262b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x8262bc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x8262bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x8262c0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x8262C0u;
    {
        const bool branch_taken_0x8262c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8262c0) {
            ctx->pc = 0x8262E4u;
            goto label_8262e4;
        }
    }
    ctx->pc = 0x8262C8u;
label_8262c8:
    // 0x8262c8: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x8262C8u;
    {
        const bool branch_taken_0x8262c8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x8262c8) {
            ctx->pc = 0x8262D8u;
            goto label_8262d8;
        }
    }
    ctx->pc = 0x8262D0u;
    // 0x8262d0: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x8262D0u;
    SET_GPR_U32(ctx, 31, 0x8262D8u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x8262D0u, 0x8262D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8262D8u;
label_8262d8:
    // 0x8262d8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x8262d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x8262dc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x8262DCu;
    {
        const bool branch_taken_0x8262dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8262E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8262DCu;
        // 0x8262e0: 0x34428002  ori         $v0, $v0, 0x8002 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32770);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8262dc) {
            ctx->pc = 0x826318u;
            goto label_826318;
        }
    }
    ctx->pc = 0x8262E4u;
label_8262e4:
    // 0x8262e4: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x8262e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x8262e8: 0xc20970e  jal         func_825C38
    ctx->pc = 0x8262E8u;
    SET_GPR_U32(ctx, 31, 0x8262F0u);
    ctx->pc = 0x825C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825C38u, 0x8262E8u, 0x8262F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8262F0u;
label_8262f0:
    // 0x8262f0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x8262f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x8262f4: 0x8c62b8c0  lw          $v0, -0x4740($v1)
    ctx->pc = 0x8262f4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x96B8C0u));
    // 0x8262f8: 0xac71b8c0  sw          $s1, -0x4740($v1)
    ctx->pc = 0x8262f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x96B8C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x96B8C0u, _value); } while (0);
    // 0x8262fc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x8262fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x826300: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x826300u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x826304: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x826304u;
    {
        const bool branch_taken_0x826304 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x826308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826304u;
        // 0x826308: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x826304) {
            ctx->pc = 0x826318u;
            goto label_826318;
        }
    }
    ctx->pc = 0x82630Cu;
    // 0x82630c: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x82630Cu;
    SET_GPR_U32(ctx, 31, 0x826314u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x82630Cu, 0x826314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x826314u;
label_826314:
    // 0x826314: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x826314u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_826318:
    // 0x826318: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x826318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x82631c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x82631cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x826320: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x826320u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x826324: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x826324u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x826328: 0x3e00008  jr          $ra
    ctx->pc = 0x826328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82632Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826328u;
        // 0x82632c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x826328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x826330u;
    // 0x826330: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x826330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x826334: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x826334u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x826338: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x826338u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
    // 0x82633c: 0xac400cd0  sw          $zero, 0xCD0($v0)
    ctx->pc = 0x82633cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x890CD0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x890CD0u, _value); } while (0);
    // 0x826340: 0xac600cd4  sw          $zero, 0xCD4($v1)
    ctx->pc = 0x826340u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x890CD4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x890CD4u, _value); } while (0);
    // 0x826344: 0x2484b8c8  addiu       $a0, $a0, -0x4738
    ctx->pc = 0x826344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949064));
    // 0x826348: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x826348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82634c: 0x81eb53a  j           func_7AD4E8
    ctx->pc = 0x82634Cu;
    ctx->pc = 0x826350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82634Cu;
    // 0x826350: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    sub_007AD4E8_0x7ad4e8(rdram, ctx, runtime); return;
    ctx->pc = 0x826354u;
    // 0x826354: 0x0  nop
    ctx->pc = 0x826354u;
    // NOP
    // 0x826358: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x826358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x82635c: 0x0  nop
    ctx->pc = 0x82635cu;
    // NOP
    // 0x826360: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x826360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x826364: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x826364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x826368: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x826368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x82636c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x82636cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x826370: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x826370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x826374: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x826374u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x826378: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x826378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x82637c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x82637cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x826380: 0x6010008  bgez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x826380u;
    {
        const bool branch_taken_0x826380 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x826384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826380u;
        // 0x826384: 0xffb10010  sd          $s1, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x826380) {
            ctx->pc = 0x8263A4u;
            goto label_8263a4;
        }
    }
    ctx->pc = 0x826388u;
    // 0x826388: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x826388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x82638c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x82638cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x826390: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x826390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x826394: 0x2471b8c8  addiu       $s1, $v1, -0x4738
    ctx->pc = 0x826394u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949064));
    // 0x826398: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x826398u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x82639c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x82639Cu;
    {
        const bool branch_taken_0x82639c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8263A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82639Cu;
        // 0x8263a0: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82639c) {
            ctx->pc = 0x8263B4u;
            goto label_8263b4;
        }
    }
    ctx->pc = 0x8263A4u;
label_8263a4:
    // 0x8263a4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x8263a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x8263a8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x8263a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x8263ac: 0x8c510cd0  lw          $s1, 0xCD0($v0)
    ctx->pc = 0x8263acu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x890CD0u));
    // 0x8263b0: 0x8c620cd4  lw          $v0, 0xCD4($v1)
    ctx->pc = 0x8263b0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x890CD4u));
label_8263b4:
    // 0x8263b4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x8263b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x8263b8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8263B8u;
    {
        const bool branch_taken_0x8263b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8263b8) {
            ctx->pc = 0x8263CCu;
            goto label_8263cc;
        }
    }
    ctx->pc = 0x8263C0u;
    // 0x8263c0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x8263c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x8263c4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x8263C4u;
    {
        const bool branch_taken_0x8263c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8263C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8263C4u;
        // 0x8263c8: 0x34420069  ori         $v0, $v0, 0x69 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)105);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8263c4) {
            ctx->pc = 0x8263FCu;
            goto label_8263fc;
        }
    }
    ctx->pc = 0x8263CCu;
label_8263cc:
    // 0x8263cc: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x8263CCu;
    SET_GPR_U32(ctx, 31, 0x8263D4u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x8263CCu, 0x8263D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8263D4u;
label_8263d4:
    // 0x8263d4: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x8263d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x8263d8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x8263d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x8263dc: 0xac720000  sw          $s2, 0x0($v1)
    ctx->pc = 0x8263dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 18));
    // 0x8263e0: 0xac730004  sw          $s3, 0x4($v1)
    ctx->pc = 0x8263e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 19));
    // 0x8263e4: 0x380202d  daddu       $a0, $gp, $zero
    ctx->pc = 0x8263e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8263e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8263E8u;
    {
        const bool branch_taken_0x8263e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8263ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8263E8u;
        // 0x8263ec: 0xac640008  sw          $a0, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8263e8) {
            ctx->pc = 0x8263F8u;
            goto label_8263f8;
        }
    }
    ctx->pc = 0x8263F0u;
    // 0x8263f0: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x8263F0u;
    SET_GPR_U32(ctx, 31, 0x8263F8u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x8263F0u, 0x8263F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8263F8u;
label_8263f8:
    // 0x8263f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8263f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8263fc:
    // 0x8263fc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x8263fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x826400: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x826400u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x826404: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x826404u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x826408: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x826408u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82640c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82640cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x826410: 0x3e00008  jr          $ra
    ctx->pc = 0x826410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x826414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826410u;
        // 0x826414: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x826410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x826418u;
    // 0x826418: 0x4830008  bgezl       $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x826418u;
    {
        const bool branch_taken_0x826418 = (GPR_S32(ctx, 4) >= 0);
        if (branch_taken_0x826418) {
            ctx->pc = 0x82641Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x826418u;
            // 0x82641c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82643Cu;
            goto label_82643c;
        }
    }
    ctx->pc = 0x826420u;
    // 0x826420: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x826420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x826424: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x826424u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x826428: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x826428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x82642c: 0x2465b8c8  addiu       $a1, $v1, -0x4738
    ctx->pc = 0x82642cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949064));
    // 0x826430: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x826430u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x826434: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x826434u;
    {
        const bool branch_taken_0x826434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x826438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826434u;
        // 0x826438: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x826434) {
            ctx->pc = 0x826448u;
            goto label_826448;
        }
    }
    ctx->pc = 0x82643Cu;
label_82643c:
    // 0x82643c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x82643cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x826440: 0x8c450cd0  lw          $a1, 0xCD0($v0)
    ctx->pc = 0x826440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3280)));
    // 0x826444: 0x8c620cd4  lw          $v0, 0xCD4($v1)
    ctx->pc = 0x826444u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x890CD4u));
label_826448:
    // 0x826448: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x826448u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x82644c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x82644Cu;
    {
        const bool branch_taken_0x82644c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x826450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82644Cu;
        // 0x826450: 0x41900  sll         $v1, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82644c) {
            ctx->pc = 0x82645Cu;
            goto label_82645c;
        }
    }
    ctx->pc = 0x826454u;
    // 0x826454: 0x3e00008  jr          $ra
    ctx->pc = 0x826454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x826458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826454u;
        // 0x826458: 0x2402ff97  addiu       $v0, $zero, -0x69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967191));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x826454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82645Cu;
label_82645c:
    // 0x82645c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x82645cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x826460: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x826460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x826464: 0x3e00008  jr          $ra
    ctx->pc = 0x826464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x826468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826464u;
        // 0x826468: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x826464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82646Cu;
    // 0x82646c: 0x0  nop
    ctx->pc = 0x82646cu;
    // NOP
}
