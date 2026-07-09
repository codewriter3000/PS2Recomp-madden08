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

// Function: FUN_0034fcb8
// Address: 0x34fcb8 - 0x34fe20
void FUN_0034fcb8_0x34fcb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034fcb8_0x34fcb8");
#endif

    switch (ctx->pc) {
        case 0x34fcb8u: goto label_34fcb8;
        case 0x34fcbcu: goto label_34fcbc;
        case 0x34fcc0u: goto label_34fcc0;
        case 0x34fcc4u: goto label_34fcc4;
        case 0x34fcc8u: goto label_34fcc8;
        case 0x34fcccu: goto label_34fccc;
        case 0x34fcd0u: goto label_34fcd0;
        case 0x34fcd4u: goto label_34fcd4;
        case 0x34fcd8u: goto label_34fcd8;
        case 0x34fcdcu: goto label_34fcdc;
        case 0x34fce0u: goto label_34fce0;
        case 0x34fce4u: goto label_34fce4;
        case 0x34fce8u: goto label_34fce8;
        case 0x34fcecu: goto label_34fcec;
        case 0x34fcf0u: goto label_34fcf0;
        case 0x34fcf4u: goto label_34fcf4;
        case 0x34fcf8u: goto label_34fcf8;
        case 0x34fcfcu: goto label_34fcfc;
        case 0x34fd00u: goto label_34fd00;
        case 0x34fd04u: goto label_34fd04;
        case 0x34fd08u: goto label_34fd08;
        case 0x34fd0cu: goto label_34fd0c;
        case 0x34fd10u: goto label_34fd10;
        case 0x34fd14u: goto label_34fd14;
        case 0x34fd18u: goto label_34fd18;
        case 0x34fd1cu: goto label_34fd1c;
        case 0x34fd20u: goto label_34fd20;
        case 0x34fd24u: goto label_34fd24;
        case 0x34fd28u: goto label_34fd28;
        case 0x34fd2cu: goto label_34fd2c;
        case 0x34fd30u: goto label_34fd30;
        case 0x34fd34u: goto label_34fd34;
        case 0x34fd38u: goto label_34fd38;
        case 0x34fd3cu: goto label_34fd3c;
        case 0x34fd40u: goto label_34fd40;
        case 0x34fd44u: goto label_34fd44;
        case 0x34fd48u: goto label_34fd48;
        case 0x34fd4cu: goto label_34fd4c;
        case 0x34fd50u: goto label_34fd50;
        case 0x34fd54u: goto label_34fd54;
        case 0x34fd58u: goto label_34fd58;
        case 0x34fd5cu: goto label_34fd5c;
        case 0x34fd60u: goto label_34fd60;
        case 0x34fd64u: goto label_34fd64;
        case 0x34fd68u: goto label_34fd68;
        case 0x34fd6cu: goto label_34fd6c;
        case 0x34fd70u: goto label_34fd70;
        case 0x34fd74u: goto label_34fd74;
        case 0x34fd78u: goto label_34fd78;
        case 0x34fd7cu: goto label_34fd7c;
        case 0x34fd80u: goto label_34fd80;
        case 0x34fd84u: goto label_34fd84;
        case 0x34fd88u: goto label_34fd88;
        case 0x34fd8cu: goto label_34fd8c;
        case 0x34fd90u: goto label_34fd90;
        case 0x34fd94u: goto label_34fd94;
        case 0x34fd98u: goto label_34fd98;
        case 0x34fd9cu: goto label_34fd9c;
        case 0x34fda0u: goto label_34fda0;
        case 0x34fda4u: goto label_34fda4;
        case 0x34fda8u: goto label_34fda8;
        case 0x34fdacu: goto label_34fdac;
        case 0x34fdb0u: goto label_34fdb0;
        case 0x34fdb4u: goto label_34fdb4;
        case 0x34fdb8u: goto label_34fdb8;
        case 0x34fdbcu: goto label_34fdbc;
        case 0x34fdc0u: goto label_34fdc0;
        case 0x34fdc4u: goto label_34fdc4;
        case 0x34fdc8u: goto label_34fdc8;
        case 0x34fdccu: goto label_34fdcc;
        case 0x34fdd0u: goto label_34fdd0;
        case 0x34fdd4u: goto label_34fdd4;
        case 0x34fdd8u: goto label_34fdd8;
        case 0x34fddcu: goto label_34fddc;
        case 0x34fde0u: goto label_34fde0;
        case 0x34fde4u: goto label_34fde4;
        case 0x34fde8u: goto label_34fde8;
        case 0x34fdecu: goto label_34fdec;
        case 0x34fdf0u: goto label_34fdf0;
        case 0x34fdf4u: goto label_34fdf4;
        case 0x34fdf8u: goto label_34fdf8;
        case 0x34fdfcu: goto label_34fdfc;
        case 0x34fe00u: goto label_34fe00;
        case 0x34fe04u: goto label_34fe04;
        case 0x34fe08u: goto label_34fe08;
        case 0x34fe0cu: goto label_34fe0c;
        case 0x34fe10u: goto label_34fe10;
        case 0x34fe14u: goto label_34fe14;
        case 0x34fe18u: goto label_34fe18;
        case 0x34fe1cu: goto label_34fe1c;
        default: break;
    }

    ctx->pc = 0x34fcb8u;

label_34fcb8:
    // 0x34fcb8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x34fcb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_34fcbc:
    // 0x34fcbc: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x34fcbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_34fcc0:
    // 0x34fcc0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x34fcc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_34fcc4:
    // 0x34fcc4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x34fcc4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34fcc8:
    // 0x34fcc8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x34fcc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_34fccc:
    // 0x34fccc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x34fcccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34fcd0:
    // 0x34fcd0: 0x3c05766f  lui         $a1, 0x766F
    ctx->pc = 0x34fcd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30319 << 16));
label_34fcd4:
    // 0x34fcd4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x34fcd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_34fcd8:
    // 0x34fcd8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x34fcd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_34fcdc:
    // 0x34fcdc: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x34fcdcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_34fce0:
    // 0x34fce0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x34fce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_34fce4:
    // 0x34fce4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x34fce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_34fce8:
    // 0x34fce8: 0x34a56970  ori         $a1, $a1, 0x6970
    ctx->pc = 0x34fce8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26992);
label_34fcec:
    // 0x34fcec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34fcecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34fcf0:
    // 0x34fcf0: 0xc0d3b94  jal         func_34EE50
label_34fcf4:
    if (ctx->pc == 0x34FCF4u) {
        ctx->pc = 0x34FCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FCF0u;
        // 0x34fcf4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FCF8u;
        goto label_34fcf8;
    }
    ctx->pc = 0x34FCF0u;
    SET_GPR_U32(ctx, 31, 0x34FCF8u);
    ctx->pc = 0x34FCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FCF0u;
    // 0x34fcf4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE50u, 0x34FCF0u, 0x34FCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FCF8u;
label_34fcf8:
    // 0x34fcf8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x34fcf8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34fcfc:
    // 0x34fcfc: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x34fcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_34fd00:
    // 0x34fd00: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x34fd00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_34fd04:
    // 0x34fd04: 0x8c51002c  lw          $s1, 0x2C($v0)
    ctx->pc = 0x34fd04u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_34fd08:
    // 0x34fd08: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x34fd08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_34fd0c:
    // 0x34fd0c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
label_34fd10:
    if (ctx->pc == 0x34FD10u) {
        ctx->pc = 0x34FD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FD0Cu;
        // 0x34fd10: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FD14u;
        goto label_34fd14;
    }
    ctx->pc = 0x34FD0Cu;
    {
        const bool branch_taken_0x34fd0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x34FD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FD0Cu;
        // 0x34fd10: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34fd0c) {
            ctx->pc = 0x34FD50u;
            goto label_34fd50;
        }
    }
    ctx->pc = 0x34FD14u;
label_34fd14:
    // 0x34fd14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34fd14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34fd18:
    // 0x34fd18: 0xc116efa  jal         func_45BBE8
label_34fd1c:
    if (ctx->pc == 0x34FD1Cu) {
        ctx->pc = 0x34FD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FD18u;
        // 0x34fd1c: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FD20u;
        goto label_34fd20;
    }
    ctx->pc = 0x34FD18u;
    SET_GPR_U32(ctx, 31, 0x34FD20u);
    ctx->pc = 0x34FD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FD18u;
    // 0x34fd1c: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x34FD18u, 0x34FD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FD20u;
label_34fd20:
    // 0x34fd20: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34fd20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_34fd24:
    // 0x34fd24: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x34fd24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_34fd28:
    // 0x34fd28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34fd28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34fd2c:
    // 0x34fd2c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x34fd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_34fd30:
    // 0x34fd30: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34fd30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34fd34:
    // 0x34fd34: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x34fd34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_34fd38:
    // 0x34fd38: 0x8c670054  lw          $a3, 0x54($v1)
    ctx->pc = 0x34fd38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_34fd3c:
    // 0x34fd3c: 0xe0f809  jalr        $a3
label_34fd40:
    if (ctx->pc == 0x34FD40u) {
        ctx->pc = 0x34FD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FD3Cu;
        // 0x34fd40: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FD44u;
        goto label_34fd44;
    }
    ctx->pc = 0x34FD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x34FD44u);
        ctx->pc = 0x34FD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FD3Cu;
        // 0x34fd40: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34FD3Cu, 0x34FD44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34FD44u;
label_34fd44:
    // 0x34fd44: 0x212182b  sltu        $v1, $s0, $s2
    ctx->pc = 0x34fd44u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_34fd48:
    // 0x34fd48: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
label_34fd4c:
    if (ctx->pc == 0x34FD4Cu) {
        ctx->pc = 0x34FD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FD48u;
        // 0x34fd4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FD50u;
        goto label_34fd50;
    }
    ctx->pc = 0x34FD48u;
    {
        const bool branch_taken_0x34fd48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x34FD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FD48u;
        // 0x34fd4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34fd48) {
            ctx->pc = 0x34FD18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34fd18;
        }
    }
    ctx->pc = 0x34FD50u;
label_34fd50:
    // 0x34fd50: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x34fd50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_34fd54:
    // 0x34fd54: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x34fd54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_34fd58:
    // 0x34fd58: 0x8c510044  lw          $s1, 0x44($v0)
    ctx->pc = 0x34fd58u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_34fd5c:
    // 0x34fd5c: 0x8e320014  lw          $s2, 0x14($s1)
    ctx->pc = 0x34fd5cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_34fd60:
    // 0x34fd60: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
label_34fd64:
    if (ctx->pc == 0x34FD64u) {
        ctx->pc = 0x34FD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FD60u;
        // 0x34fd64: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FD68u;
        goto label_34fd68;
    }
    ctx->pc = 0x34FD60u;
    {
        const bool branch_taken_0x34fd60 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x34FD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FD60u;
        // 0x34fd64: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34fd60) {
            ctx->pc = 0x34FDA4u;
            goto label_34fda4;
        }
    }
    ctx->pc = 0x34FD68u;
label_34fd68:
    // 0x34fd68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34fd68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34fd6c:
    // 0x34fd6c: 0x0  nop
    ctx->pc = 0x34fd6cu;
    // NOP
label_34fd70:
    // 0x34fd70: 0xc116efa  jal         func_45BBE8
label_34fd74:
    if (ctx->pc == 0x34FD74u) {
        ctx->pc = 0x34FD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FD70u;
        // 0x34fd74: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FD78u;
        goto label_34fd78;
    }
    ctx->pc = 0x34FD70u;
    SET_GPR_U32(ctx, 31, 0x34FD78u);
    ctx->pc = 0x34FD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FD70u;
    // 0x34fd74: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x34FD70u, 0x34FD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FD78u;
label_34fd78:
    // 0x34fd78: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34fd78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_34fd7c:
    // 0x34fd7c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x34fd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_34fd80:
    // 0x34fd80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34fd80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34fd84:
    // 0x34fd84: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x34fd84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
label_34fd88:
    // 0x34fd88: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x34fd88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_34fd8c:
    // 0x34fd8c: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x34fd8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_34fd90:
    // 0x34fd90: 0xc0f809  jalr        $a2
label_34fd94:
    if (ctx->pc == 0x34FD94u) {
        ctx->pc = 0x34FD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FD90u;
        // 0x34fd94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FD98u;
        goto label_34fd98;
    }
    ctx->pc = 0x34FD90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x34FD98u);
        ctx->pc = 0x34FD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FD90u;
        // 0x34fd94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34FD90u, 0x34FD98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34FD98u;
label_34fd98:
    // 0x34fd98: 0x212182b  sltu        $v1, $s0, $s2
    ctx->pc = 0x34fd98u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_34fd9c:
    // 0x34fd9c: 0x5460fff4  bnel        $v1, $zero, . + 4 + (-0xC << 2)
label_34fda0:
    if (ctx->pc == 0x34FDA0u) {
        ctx->pc = 0x34FDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FD9Cu;
        // 0x34fda0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FDA4u;
        goto label_34fda4;
    }
    ctx->pc = 0x34FD9Cu;
    {
        const bool branch_taken_0x34fd9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x34fd9c) {
            ctx->pc = 0x34FDA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34FD9Cu;
            // 0x34fda0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34FD70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34fd70;
        }
    }
    ctx->pc = 0x34FDA4u;
label_34fda4:
    // 0x34fda4: 0xc117a02  jal         func_45E808
label_34fda8:
    if (ctx->pc == 0x34FDA8u) {
        ctx->pc = 0x34FDACu;
        goto label_34fdac;
    }
    ctx->pc = 0x34FDA4u;
    SET_GPR_U32(ctx, 31, 0x34FDACu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34FDA4u, 0x34FDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FDACu;
label_34fdac:
    // 0x34fdac: 0xc117170  jal         func_45C5C0
label_34fdb0:
    if (ctx->pc == 0x34FDB0u) {
        ctx->pc = 0x34FDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FDACu;
        // 0x34fdb0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FDB4u;
        goto label_34fdb4;
    }
    ctx->pc = 0x34FDACu;
    SET_GPR_U32(ctx, 31, 0x34FDB4u);
    ctx->pc = 0x34FDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FDACu;
    // 0x34fdb0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34FDACu, 0x34FDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FDB4u;
label_34fdb4:
    // 0x34fdb4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34fdb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34fdb8:
    // 0x34fdb8: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x34fdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_34fdbc:
    // 0x34fdbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34fdbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34fdc0:
    // 0x34fdc0: 0xc115ce6  jal         func_457398
label_34fdc4:
    if (ctx->pc == 0x34FDC4u) {
        ctx->pc = 0x34FDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FDC0u;
        // 0x34fdc4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FDC8u;
        goto label_34fdc8;
    }
    ctx->pc = 0x34FDC0u;
    SET_GPR_U32(ctx, 31, 0x34FDC8u);
    ctx->pc = 0x34FDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FDC0u;
    // 0x34fdc4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34FDC0u, 0x34FDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FDC8u;
label_34fdc8:
    // 0x34fdc8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x34fdc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34fdcc:
    // 0x34fdcc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x34fdccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_34fdd0:
    // 0x34fdd0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34fdd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34fdd4:
    // 0x34fdd4: 0xc0d4ba4  jal         func_352E90
label_34fdd8:
    if (ctx->pc == 0x34FDD8u) {
        ctx->pc = 0x34FDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FDD4u;
        // 0x34fdd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FDDCu;
        goto label_34fddc;
    }
    ctx->pc = 0x34FDD4u;
    SET_GPR_U32(ctx, 31, 0x34FDDCu);
    ctx->pc = 0x34FDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FDD4u;
    // 0x34fdd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x352E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x352E90u, 0x34FDD4u, 0x34FDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FDDCu;
label_34fddc:
    // 0x34fddc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34fddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34fde0:
    // 0x34fde0: 0xc117a4c  jal         func_45E930
label_34fde4:
    if (ctx->pc == 0x34FDE4u) {
        ctx->pc = 0x34FDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FDE0u;
        // 0x34fde4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FDE8u;
        goto label_34fde8;
    }
    ctx->pc = 0x34FDE0u;
    SET_GPR_U32(ctx, 31, 0x34FDE8u);
    ctx->pc = 0x34FDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FDE0u;
    // 0x34fde4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34FDE0u, 0x34FDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FDE8u;
label_34fde8:
    // 0x34fde8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34fde8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34fdec:
    // 0x34fdec: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x34fdecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_34fdf0:
    // 0x34fdf0: 0xc0d3fac  jal         func_34FEB0
label_34fdf4:
    if (ctx->pc == 0x34FDF4u) {
        ctx->pc = 0x34FDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FDF0u;
        // 0x34fdf4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FDF8u;
        goto label_34fdf8;
    }
    ctx->pc = 0x34FDF0u;
    SET_GPR_U32(ctx, 31, 0x34FDF8u);
    ctx->pc = 0x34FDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FDF0u;
    // 0x34fdf4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34FEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34FEB0u, 0x34FDF0u, 0x34FDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FDF8u;
label_34fdf8:
    // 0x34fdf8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x34fdf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_34fdfc:
    // 0x34fdfc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x34fdfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34fe00:
    // 0x34fe00: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x34fe00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34fe04:
    // 0x34fe04: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x34fe04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34fe08:
    // 0x34fe08: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x34fe08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34fe0c:
    // 0x34fe0c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x34fe0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34fe10:
    // 0x34fe10: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x34fe10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34fe14:
    // 0x34fe14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34fe14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34fe18:
    // 0x34fe18: 0x3e00008  jr          $ra
label_34fe1c:
    if (ctx->pc == 0x34FE1Cu) {
        ctx->pc = 0x34FE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FE18u;
        // 0x34fe1c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FE20u;
        goto label_fallthrough_0x34fe18;
    }
    ctx->pc = 0x34FE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34FE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FE18u;
        // 0x34fe1c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34FE18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34fe18:
    ctx->pc = 0x34FE20u;
}
