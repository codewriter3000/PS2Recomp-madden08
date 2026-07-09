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

// Function: sub_00495BA0
// Address: 0x495ba0 - 0x495dc0
void sub_00495BA0_0x495ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00495BA0_0x495ba0");
#endif

    switch (ctx->pc) {
        case 0x495bc8u: goto label_495bc8;
        case 0x495be4u: goto label_495be4;
        case 0x495bfcu: goto label_495bfc;
        case 0x495c78u: goto label_495c78;
        case 0x495c88u: goto label_495c88;
        case 0x495cc8u: goto label_495cc8;
        case 0x495cd8u: goto label_495cd8;
        case 0x495ce0u: goto label_495ce0;
        case 0x495cf0u: goto label_495cf0;
        case 0x495cf8u: goto label_495cf8;
        case 0x495d28u: goto label_495d28;
        case 0x495d6cu: goto label_495d6c;
        case 0x495d7cu: goto label_495d7c;
        case 0x495da0u: goto label_495da0;
        default: break;
    }

    ctx->pc = 0x495ba0u;

    // 0x495ba0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x495ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x495ba4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x495ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x495ba8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x495ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x495bac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x495bacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495bb0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x495bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x495bb4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x495bb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495bb8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x495bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x495bbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x495bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x495bc0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x495BC0u;
    SET_GPR_U32(ctx, 31, 0x495BC8u);
    ctx->pc = 0x495BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495BC0u;
    // 0x495bc4: 0x26240260  addiu       $a0, $s1, 0x260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x495BC0u, 0x495BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495BC8u;
label_495bc8:
    // 0x495bc8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x495bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x495bcc: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x495bccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x495bd0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x495bd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495bd4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x495bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x495bd8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x495bd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495bdc: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x495BDCu;
    SET_GPR_U32(ctx, 31, 0x495BE4u);
    ctx->pc = 0x495BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495BDCu;
    // 0x495be0: 0x262701b0  addiu       $a3, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x495BDCu, 0x495BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495BE4u;
label_495be4:
    // 0x495be4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x495be4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x495be8: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x495be8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x495bec: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x495becu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495bf0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x495bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x495bf4: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x495BF4u;
    SET_GPR_U32(ctx, 31, 0x495BFCu);
    ctx->pc = 0x495BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495BF4u;
    // 0x495bf8: 0x264701b0  addiu       $a3, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x495BF4u, 0x495BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495BFCu;
label_495bfc:
    // 0x495bfc: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x495bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x495c00: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x495c00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x495c04: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x495c04u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x495c08: 0x1066001f  beq         $v1, $a2, . + 4 + (0x1F << 2)
    ctx->pc = 0x495C08u;
    {
        const bool branch_taken_0x495c08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x495C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495C08u;
        // 0x495c0c: 0x24020049  addiu       $v0, $zero, 0x49 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495c08) {
            ctx->pc = 0x495C88u;
            goto label_495c88;
        }
    }
    ctx->pc = 0x495C10u;
    // 0x495c10: 0x5062001e  beql        $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x495C10u;
    {
        const bool branch_taken_0x495c10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x495c10) {
            ctx->pc = 0x495C14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x495C10u;
            // 0x495c14: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x495C8Cu;
            goto label_495c8c;
        }
    }
    ctx->pc = 0x495C18u;
    // 0x495c18: 0x12400013  beqz        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x495C18u;
    {
        const bool branch_taken_0x495c18 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x495C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495C18u;
        // 0x495c1c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495c18) {
            ctx->pc = 0x495C68u;
            goto label_495c68;
        }
    }
    ctx->pc = 0x495C20u;
    // 0x495c20: 0x8e43031c  lw          $v1, 0x31C($s2)
    ctx->pc = 0x495c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x495c24: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x495c24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x495c28: 0x1446000a  bne         $v0, $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x495C28u;
    {
        const bool branch_taken_0x495c28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x495C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495C28u;
        // 0x495c2c: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495c28) {
            ctx->pc = 0x495C54u;
            goto label_495c54;
        }
    }
    ctx->pc = 0x495C30u;
    // 0x495c30: 0x8e430c24  lw          $v1, 0xC24($s2)
    ctx->pc = 0x495c30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3108)));
    // 0x495c34: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x495c34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x495c38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x495c38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x495c3c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x495c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x495c40: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x495c40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x495c44: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x495c44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x495c48: 0x0  nop
    ctx->pc = 0x495c48u;
    // NOP
    // 0x495c4c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x495C4Cu;
    {
        const bool branch_taken_0x495c4c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x495c4c) {
            ctx->pc = 0x495C50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x495C4Cu;
            // 0x495c50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x495C54u;
            goto label_495c54;
        }
    }
    ctx->pc = 0x495C54u;
label_495c54:
    // 0x495c54: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x495C54u;
    {
        const bool branch_taken_0x495c54 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x495c54) {
            ctx->pc = 0x495C68u;
            goto label_495c68;
        }
    }
    ctx->pc = 0x495C5Cu;
    // 0x495c5c: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x495c5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x495c60: 0x3842003a  xori        $v0, $v0, 0x3A
    ctx->pc = 0x495c60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)58);
    // 0x495c64: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x495c64u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_495c68:
    // 0x495c68: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x495C68u;
    {
        const bool branch_taken_0x495c68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x495c68) {
            ctx->pc = 0x495C80u;
            goto label_495c80;
        }
    }
    ctx->pc = 0x495C70u;
    // 0x495c70: 0xc1392ba  jal         func_4E4AE8
    ctx->pc = 0x495C70u;
    SET_GPR_U32(ctx, 31, 0x495C78u);
    ctx->pc = 0x495C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495C70u;
    // 0x495c74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E4AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E4AE8u, 0x495C70u, 0x495C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495C78u;
label_495c78:
    // 0x495c78: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x495C78u;
    {
        const bool branch_taken_0x495c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x495C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495C78u;
        // 0x495c7c: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495c78) {
            ctx->pc = 0x495C8Cu;
            goto label_495c8c;
        }
    }
    ctx->pc = 0x495C80u;
label_495c80:
    // 0x495c80: 0xc1301a2  jal         func_4C0688
    ctx->pc = 0x495C80u;
    SET_GPR_U32(ctx, 31, 0x495C88u);
    ctx->pc = 0x495C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495C80u;
    // 0x495c84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C0688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C0688u, 0x495C80u, 0x495C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495C88u;
label_495c88:
    // 0x495c88: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x495c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_495c8c:
    // 0x495c8c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x495c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x495c90: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x495c90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x495c94: 0x14640035  bne         $v1, $a0, . + 4 + (0x35 << 2)
    ctx->pc = 0x495C94u;
    {
        const bool branch_taken_0x495c94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x495c94) {
            ctx->pc = 0x495D6Cu;
            goto label_495d6c;
        }
    }
    ctx->pc = 0x495C9Cu;
    // 0x495c9c: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x495C9Cu;
    {
        const bool branch_taken_0x495c9c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x495CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495C9Cu;
        // 0x495ca0: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495c9c) {
            ctx->pc = 0x495CD8u;
            goto label_495cd8;
        }
    }
    ctx->pc = 0x495CA4u;
    // 0x495ca4: 0x92430008  lbu         $v1, 0x8($s2)
    ctx->pc = 0x495ca4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x495ca8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x495CA8u;
    {
        const bool branch_taken_0x495ca8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x495ca8) {
            ctx->pc = 0x495CD8u;
            goto label_495cd8;
        }
    }
    ctx->pc = 0x495CB0u;
    // 0x495cb0: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x495cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x495cb4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x495cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x495cb8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x495CB8u;
    {
        const bool branch_taken_0x495cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x495cb8) {
            ctx->pc = 0x495CD8u;
            goto label_495cd8;
        }
    }
    ctx->pc = 0x495CC0u;
    // 0x495cc0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x495CC0u;
    SET_GPR_U32(ctx, 31, 0x495CC8u);
    ctx->pc = 0x495CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495CC0u;
    // 0x495cc4: 0x8f90a688  lw          $s0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x495CC0u, 0x495CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495CC8u;
label_495cc8:
    // 0x495cc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x495cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495ccc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x495cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495cd0: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x495CD0u;
    SET_GPR_U32(ctx, 31, 0x495CD8u);
    ctx->pc = 0x495CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495CD0u;
    // 0x495cd4: 0x2406004a  addiu       $a2, $zero, 0x4A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x495CD0u, 0x495CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495CD8u;
label_495cd8:
    // 0x495cd8: 0xc147480  jal         func_51D200
    ctx->pc = 0x495CD8u;
    SET_GPR_U32(ctx, 31, 0x495CE0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x495CD8u, 0x495CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495CE0u;
label_495ce0:
    // 0x495ce0: 0x54510006  bnel        $v0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x495CE0u;
    {
        const bool branch_taken_0x495ce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x495ce0) {
            ctx->pc = 0x495CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x495CE0u;
            // 0x495ce4: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x495CFCu;
            goto label_495cfc;
        }
    }
    ctx->pc = 0x495CE8u;
    // 0x495ce8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x495CE8u;
    SET_GPR_U32(ctx, 31, 0x495CF0u);
    ctx->pc = 0x495CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495CE8u;
    // 0x495cec: 0x26240268  addiu       $a0, $s1, 0x268 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x495CE8u, 0x495CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495CF0u;
label_495cf0:
    // 0x495cf0: 0xc1783c0  jal         func_5E0F00
    ctx->pc = 0x495CF0u;
    SET_GPR_U32(ctx, 31, 0x495CF8u);
    ctx->pc = 0x495CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495CF0u;
    // 0x495cf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F00u, 0x495CF0u, 0x495CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495CF8u;
label_495cf8:
    // 0x495cf8: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x495cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_495cfc:
    // 0x495cfc: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x495cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x495d00: 0x3c02ffef  lui         $v0, 0xFFEF
    ctx->pc = 0x495d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65519 << 16));
    // 0x495d04: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x495d04u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x495d08: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x495d08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x495d0c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x495d0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x495d10: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x495d10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x495d14: 0x2604ce80  addiu       $a0, $s0, -0x3180
    ctx->pc = 0x495d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954624));
    // 0x495d18: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x495d18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x495d1c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x495d1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495d20: 0xc15db86  jal         func_576E18
    ctx->pc = 0x495D20u;
    SET_GPR_U32(ctx, 31, 0x495D28u);
    ctx->pc = 0x495D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495D20u;
    // 0x495d24: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x495D20u, 0x495D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495D28u;
label_495d28:
    // 0x495d28: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x495d28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495d2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x495d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x495d30: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x495D30u;
    {
        const bool branch_taken_0x495d30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x495D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495D30u;
        // 0x495d34: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495d30) {
            ctx->pc = 0x495D58u;
            goto label_495d58;
        }
    }
    ctx->pc = 0x495D38u;
    // 0x495d38: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x495D38u;
    {
        const bool branch_taken_0x495d38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x495D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495D38u;
        // 0x495d3c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495d38) {
            ctx->pc = 0x495D58u;
            goto label_495d58;
        }
    }
    ctx->pc = 0x495D40u;
    // 0x495d40: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x495D40u;
    {
        const bool branch_taken_0x495d40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x495D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495D40u;
        // 0x495d44: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495d40) {
            ctx->pc = 0x495D58u;
            goto label_495d58;
        }
    }
    ctx->pc = 0x495D48u;
    // 0x495d48: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x495D48u;
    {
        const bool branch_taken_0x495d48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x495D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495D48u;
        // 0x495d4c: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495d48) {
            ctx->pc = 0x495D58u;
            goto label_495d58;
        }
    }
    ctx->pc = 0x495D50u;
    // 0x495d50: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x495D50u;
    {
        const bool branch_taken_0x495d50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x495d50) {
            ctx->pc = 0x495D6Cu;
            goto label_495d6c;
        }
    }
    ctx->pc = 0x495D58u;
label_495d58:
    // 0x495d58: 0x2604ce80  addiu       $a0, $s0, -0x3180
    ctx->pc = 0x495d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954624));
    // 0x495d5c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x495d5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495d60: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x495d60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495d64: 0xc15dbf6  jal         func_576FD8
    ctx->pc = 0x495D64u;
    SET_GPR_U32(ctx, 31, 0x495D6Cu);
    ctx->pc = 0x495D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495D64u;
    // 0x495d68: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576FD8u, 0x495D64u, 0x495D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495D6Cu;
label_495d6c:
    // 0x495d6c: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x495D6Cu;
    {
        const bool branch_taken_0x495d6c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x495D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495D6Cu;
        // 0x495d70: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495d6c) {
            ctx->pc = 0x495DA0u;
            goto label_495da0;
        }
    }
    ctx->pc = 0x495D74u;
    // 0x495d74: 0xc1258a6  jal         func_496298
    ctx->pc = 0x495D74u;
    SET_GPR_U32(ctx, 31, 0x495D7Cu);
    ctx->pc = 0x495D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495D74u;
    // 0x495d78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x496298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x496298u, 0x495D74u, 0x495D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495D7Cu;
label_495d7c:
    // 0x495d7c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x495D7Cu;
    {
        const bool branch_taken_0x495d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x495D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495D7Cu;
        // 0x495d80: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495d7c) {
            ctx->pc = 0x495DA4u;
            goto label_495da4;
        }
    }
    ctx->pc = 0x495D84u;
    // 0x495d84: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x495d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x495d88: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x495d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x495d8c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x495d8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x495d90: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x495D90u;
    {
        const bool branch_taken_0x495d90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x495D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495D90u;
        // 0x495d94: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495d90) {
            ctx->pc = 0x495DA8u;
            goto label_495da8;
        }
    }
    ctx->pc = 0x495D98u;
    // 0x495d98: 0xc1392ba  jal         func_4E4AE8
    ctx->pc = 0x495D98u;
    SET_GPR_U32(ctx, 31, 0x495DA0u);
    ctx->pc = 0x495D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495D98u;
    // 0x495d9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E4AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E4AE8u, 0x495D98u, 0x495DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495DA0u;
label_495da0:
    // 0x495da0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x495da0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_495da4:
    // 0x495da4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x495da4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_495da8:
    // 0x495da8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x495da8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x495dac: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x495dacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x495db0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x495db0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x495db4: 0x3e00008  jr          $ra
    ctx->pc = 0x495DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x495DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495DB4u;
        // 0x495db8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x495DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x495DBCu;
    // 0x495dbc: 0x0  nop
    ctx->pc = 0x495dbcu;
    // NOP
}
