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

// Function: sub_00304FD0
// Address: 0x304fd0 - 0x305190
void sub_00304FD0_0x304fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00304FD0_0x304fd0");
#endif

    switch (ctx->pc) {
        case 0x304fd0u: goto label_304fd0;
        case 0x304fd4u: goto label_304fd4;
        case 0x304fd8u: goto label_304fd8;
        case 0x304fdcu: goto label_304fdc;
        case 0x304fe0u: goto label_304fe0;
        case 0x304fe4u: goto label_304fe4;
        case 0x304fe8u: goto label_304fe8;
        case 0x304fecu: goto label_304fec;
        case 0x304ff0u: goto label_304ff0;
        case 0x304ff4u: goto label_304ff4;
        case 0x304ff8u: goto label_304ff8;
        case 0x304ffcu: goto label_304ffc;
        case 0x305000u: goto label_305000;
        case 0x305004u: goto label_305004;
        case 0x305008u: goto label_305008;
        case 0x30500cu: goto label_30500c;
        case 0x305010u: goto label_305010;
        case 0x305014u: goto label_305014;
        case 0x305018u: goto label_305018;
        case 0x30501cu: goto label_30501c;
        case 0x305020u: goto label_305020;
        case 0x305024u: goto label_305024;
        case 0x305028u: goto label_305028;
        case 0x30502cu: goto label_30502c;
        case 0x305030u: goto label_305030;
        case 0x305034u: goto label_305034;
        case 0x305038u: goto label_305038;
        case 0x30503cu: goto label_30503c;
        case 0x305040u: goto label_305040;
        case 0x305044u: goto label_305044;
        case 0x305048u: goto label_305048;
        case 0x30504cu: goto label_30504c;
        case 0x305050u: goto label_305050;
        case 0x305054u: goto label_305054;
        case 0x305058u: goto label_305058;
        case 0x30505cu: goto label_30505c;
        case 0x305060u: goto label_305060;
        case 0x305064u: goto label_305064;
        case 0x305068u: goto label_305068;
        case 0x30506cu: goto label_30506c;
        case 0x305070u: goto label_305070;
        case 0x305074u: goto label_305074;
        case 0x305078u: goto label_305078;
        case 0x30507cu: goto label_30507c;
        case 0x305080u: goto label_305080;
        case 0x305084u: goto label_305084;
        case 0x305088u: goto label_305088;
        case 0x30508cu: goto label_30508c;
        case 0x305090u: goto label_305090;
        case 0x305094u: goto label_305094;
        case 0x305098u: goto label_305098;
        case 0x30509cu: goto label_30509c;
        case 0x3050a0u: goto label_3050a0;
        case 0x3050a4u: goto label_3050a4;
        case 0x3050a8u: goto label_3050a8;
        case 0x3050acu: goto label_3050ac;
        case 0x3050b0u: goto label_3050b0;
        case 0x3050b4u: goto label_3050b4;
        case 0x3050b8u: goto label_3050b8;
        case 0x3050bcu: goto label_3050bc;
        case 0x3050c0u: goto label_3050c0;
        case 0x3050c4u: goto label_3050c4;
        case 0x3050c8u: goto label_3050c8;
        case 0x3050ccu: goto label_3050cc;
        case 0x3050d0u: goto label_3050d0;
        case 0x3050d4u: goto label_3050d4;
        case 0x3050d8u: goto label_3050d8;
        case 0x3050dcu: goto label_3050dc;
        case 0x3050e0u: goto label_3050e0;
        case 0x3050e4u: goto label_3050e4;
        case 0x3050e8u: goto label_3050e8;
        case 0x3050ecu: goto label_3050ec;
        case 0x3050f0u: goto label_3050f0;
        case 0x3050f4u: goto label_3050f4;
        case 0x3050f8u: goto label_3050f8;
        case 0x3050fcu: goto label_3050fc;
        case 0x305100u: goto label_305100;
        case 0x305104u: goto label_305104;
        case 0x305108u: goto label_305108;
        case 0x30510cu: goto label_30510c;
        case 0x305110u: goto label_305110;
        case 0x305114u: goto label_305114;
        case 0x305118u: goto label_305118;
        case 0x30511cu: goto label_30511c;
        case 0x305120u: goto label_305120;
        case 0x305124u: goto label_305124;
        case 0x305128u: goto label_305128;
        case 0x30512cu: goto label_30512c;
        case 0x305130u: goto label_305130;
        case 0x305134u: goto label_305134;
        case 0x305138u: goto label_305138;
        case 0x30513cu: goto label_30513c;
        case 0x305140u: goto label_305140;
        case 0x305144u: goto label_305144;
        case 0x305148u: goto label_305148;
        case 0x30514cu: goto label_30514c;
        case 0x305150u: goto label_305150;
        case 0x305154u: goto label_305154;
        case 0x305158u: goto label_305158;
        case 0x30515cu: goto label_30515c;
        case 0x305160u: goto label_305160;
        case 0x305164u: goto label_305164;
        case 0x305168u: goto label_305168;
        case 0x30516cu: goto label_30516c;
        case 0x305170u: goto label_305170;
        case 0x305174u: goto label_305174;
        case 0x305178u: goto label_305178;
        case 0x30517cu: goto label_30517c;
        case 0x305180u: goto label_305180;
        case 0x305184u: goto label_305184;
        case 0x305188u: goto label_305188;
        case 0x30518cu: goto label_30518c;
        default: break;
    }

    ctx->pc = 0x304fd0u;

label_304fd0:
    // 0x304fd0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x304fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_304fd4:
    // 0x304fd4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x304fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_304fd8:
    // 0x304fd8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x304fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_304fdc:
    // 0x304fdc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x304fdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_304fe0:
    // 0x304fe0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x304fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_304fe4:
    // 0x304fe4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x304fe4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_304fe8:
    // 0x304fe8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x304fe8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_304fec:
    // 0x304fec: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x304fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_304ff0:
    // 0x304ff0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x304ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_304ff4:
    // 0x304ff4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x304ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_304ff8:
    // 0x304ff8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x304ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_304ffc:
    // 0x304ffc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x304ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_305000:
    // 0x305000: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x305000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_305004:
    // 0x305004: 0xc0beb5a  jal         func_2FAD68
label_305008:
    if (ctx->pc == 0x305008u) {
        ctx->pc = 0x305008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305004u;
        // 0x305008: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30500Cu;
        goto label_30500c;
    }
    ctx->pc = 0x305004u;
    SET_GPR_U32(ctx, 31, 0x30500Cu);
    ctx->pc = 0x305008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x305004u;
    // 0x305008: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FAD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FAD68u, 0x305004u, 0x30500Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30500Cu;
label_30500c:
    // 0x30500c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x30500cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_305010:
    // 0x305010: 0x8e043128  lw          $a0, 0x3128($s0)
    ctx->pc = 0x305010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12584)));
label_305014:
    // 0x305014: 0xc0bbf90  jal         func_2EFE40
label_305018:
    if (ctx->pc == 0x305018u) {
        ctx->pc = 0x305018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305014u;
        // 0x305018: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30501Cu;
        goto label_30501c;
    }
    ctx->pc = 0x305014u;
    SET_GPR_U32(ctx, 31, 0x30501Cu);
    ctx->pc = 0x305018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x305014u;
    // 0x305018: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EFE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EFE40u, 0x305014u, 0x30501Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30501Cu;
label_30501c:
    // 0x30501c: 0x8e043128  lw          $a0, 0x3128($s0)
    ctx->pc = 0x30501cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12584)));
label_305020:
    // 0x305020: 0xc0bc044  jal         func_2F0110
label_305024:
    if (ctx->pc == 0x305024u) {
        ctx->pc = 0x305024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305020u;
        // 0x305024: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305028u;
        goto label_305028;
    }
    ctx->pc = 0x305020u;
    SET_GPR_U32(ctx, 31, 0x305028u);
    ctx->pc = 0x305024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x305020u;
    // 0x305024: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F0110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F0110u, 0x305020u, 0x305028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305028u;
label_305028:
    // 0x305028: 0x8e043128  lw          $a0, 0x3128($s0)
    ctx->pc = 0x305028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12584)));
label_30502c:
    // 0x30502c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x30502cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_305030:
    // 0x305030: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x305030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_305034:
    // 0x305034: 0x1051000a  beq         $v0, $s1, . + 4 + (0xA << 2)
label_305038:
    if (ctx->pc == 0x305038u) {
        ctx->pc = 0x305038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305034u;
        // 0x305038: 0x24850014  addiu       $a1, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30503Cu;
        goto label_30503c;
    }
    ctx->pc = 0x305034u;
    {
        const bool branch_taken_0x305034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x305038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305034u;
        // 0x305038: 0x24850014  addiu       $a1, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305034) {
            ctx->pc = 0x305060u;
            goto label_305060;
        }
    }
    ctx->pc = 0x30503Cu;
label_30503c:
    // 0x30503c: 0x24840018  addiu       $a0, $a0, 0x18
    ctx->pc = 0x30503cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
label_305040:
    // 0x305040: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x305040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_305044:
    // 0x305044: 0x0  nop
    ctx->pc = 0x305044u;
    // NOP
label_305048:
    // 0x305048: 0x28620200  slti        $v0, $v1, 0x200
    ctx->pc = 0x305048u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)512) ? 1 : 0);
label_30504c:
    // 0x30504c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_305050:
    if (ctx->pc == 0x305050u) {
        ctx->pc = 0x305050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30504Cu;
        // 0x305050: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305054u;
        goto label_305054;
    }
    ctx->pc = 0x30504Cu;
    {
        const bool branch_taken_0x30504c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x305050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30504Cu;
        // 0x305050: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30504c) {
            ctx->pc = 0x30509Cu;
            goto label_30509c;
        }
    }
    ctx->pc = 0x305054u;
label_305054:
    // 0x305054: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x305054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_305058:
    // 0x305058: 0x5451fffb  bnel        $v0, $s1, . + 4 + (-0x5 << 2)
label_30505c:
    if (ctx->pc == 0x30505Cu) {
        ctx->pc = 0x30505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305058u;
        // 0x30505c: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305060u;
        goto label_305060;
    }
    ctx->pc = 0x305058u;
    {
        const bool branch_taken_0x305058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x305058) {
            ctx->pc = 0x30505Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305058u;
            // 0x30505c: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305048u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_305048;
        }
    }
    ctx->pc = 0x305060u;
label_305060:
    // 0x305060: 0x28620200  slti        $v0, $v1, 0x200
    ctx->pc = 0x305060u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)512) ? 1 : 0);
label_305064:
    // 0x305064: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_305068:
    if (ctx->pc == 0x305068u) {
        ctx->pc = 0x305068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305064u;
        // 0x305068: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30506Cu;
        goto label_30506c;
    }
    ctx->pc = 0x305064u;
    {
        const bool branch_taken_0x305064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x305068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305064u;
        // 0x305068: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305064) {
            ctx->pc = 0x30509Cu;
            goto label_30509c;
        }
    }
    ctx->pc = 0x30506Cu;
label_30506c:
    // 0x30506c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x30506cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_305070:
    // 0x305070: 0x24b00004  addiu       $s0, $a1, 0x4
    ctx->pc = 0x305070u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_305074:
    // 0x305074: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x305074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_305078:
    // 0x305078: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x305078u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_30507c:
    // 0x30507c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x30507cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_305080:
    // 0x305080: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x305080u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_305084:
    // 0x305084: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x305084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_305088:
    // 0x305088: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x305088u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30508c:
    // 0x30508c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30508cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_305090:
    // 0x305090: 0x60f809  jalr        $v1
label_305094:
    if (ctx->pc == 0x305094u) {
        ctx->pc = 0x305094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305090u;
        // 0x305094: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305098u;
        goto label_305098;
    }
    ctx->pc = 0x305090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x305098u);
        ctx->pc = 0x305094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305090u;
        // 0x305094: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305090u, 0x305098u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x305098u;
label_305098:
    // 0x305098: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x305098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_30509c:
    // 0x30509c: 0x8e443128  lw          $a0, 0x3128($s2)
    ctx->pc = 0x30509cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
label_3050a0:
    // 0x3050a0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x3050a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3050a4:
    // 0x3050a4: 0x26330008  addiu       $s3, $s1, 0x8
    ctx->pc = 0x3050a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3050a8:
    // 0x3050a8: 0x8c820928  lw          $v0, 0x928($a0)
    ctx->pc = 0x3050a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2344)));
label_3050ac:
    // 0x3050ac: 0x1051000a  beq         $v0, $s1, . + 4 + (0xA << 2)
label_3050b0:
    if (ctx->pc == 0x3050B0u) {
        ctx->pc = 0x3050B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3050ACu;
        // 0x3050b0: 0x24850924  addiu       $a1, $a0, 0x924 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 2340));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3050B4u;
        goto label_3050b4;
    }
    ctx->pc = 0x3050ACu;
    {
        const bool branch_taken_0x3050ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x3050B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3050ACu;
        // 0x3050b0: 0x24850924  addiu       $a1, $a0, 0x924 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 2340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3050ac) {
            ctx->pc = 0x3050D8u;
            goto label_3050d8;
        }
    }
    ctx->pc = 0x3050B4u;
label_3050b4:
    // 0x3050b4: 0x24840928  addiu       $a0, $a0, 0x928
    ctx->pc = 0x3050b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2344));
label_3050b8:
    // 0x3050b8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3050b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_3050bc:
    // 0x3050bc: 0x0  nop
    ctx->pc = 0x3050bcu;
    // NOP
label_3050c0:
    // 0x3050c0: 0x28620200  slti        $v0, $v1, 0x200
    ctx->pc = 0x3050c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)512) ? 1 : 0);
label_3050c4:
    // 0x3050c4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_3050c8:
    if (ctx->pc == 0x3050C8u) {
        ctx->pc = 0x3050C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3050C4u;
        // 0x3050c8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3050CCu;
        goto label_3050cc;
    }
    ctx->pc = 0x3050C4u;
    {
        const bool branch_taken_0x3050c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3050C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3050C4u;
        // 0x3050c8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3050c4) {
            ctx->pc = 0x305114u;
            goto label_305114;
        }
    }
    ctx->pc = 0x3050CCu;
label_3050cc:
    // 0x3050cc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3050ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_3050d0:
    // 0x3050d0: 0x5451fffb  bnel        $v0, $s1, . + 4 + (-0x5 << 2)
label_3050d4:
    if (ctx->pc == 0x3050D4u) {
        ctx->pc = 0x3050D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3050D0u;
        // 0x3050d4: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3050D8u;
        goto label_3050d8;
    }
    ctx->pc = 0x3050D0u;
    {
        const bool branch_taken_0x3050d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x3050d0) {
            ctx->pc = 0x3050D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3050D0u;
            // 0x3050d4: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3050C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3050c0;
        }
    }
    ctx->pc = 0x3050D8u;
label_3050d8:
    // 0x3050d8: 0x28620200  slti        $v0, $v1, 0x200
    ctx->pc = 0x3050d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)512) ? 1 : 0);
label_3050dc:
    // 0x3050dc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3050e0:
    if (ctx->pc == 0x3050E0u) {
        ctx->pc = 0x3050E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3050DCu;
        // 0x3050e0: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3050E4u;
        goto label_3050e4;
    }
    ctx->pc = 0x3050DCu;
    {
        const bool branch_taken_0x3050dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3050E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3050DCu;
        // 0x3050e0: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3050dc) {
            ctx->pc = 0x305114u;
            goto label_305114;
        }
    }
    ctx->pc = 0x3050E4u;
label_3050e4:
    // 0x3050e4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3050e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3050e8:
    // 0x3050e8: 0x24b00004  addiu       $s0, $a1, 0x4
    ctx->pc = 0x3050e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_3050ec:
    // 0x3050ec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3050ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3050f0:
    // 0x3050f0: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x3050f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_3050f4:
    // 0x3050f4: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x3050f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_3050f8:
    // 0x3050f8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3050f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3050fc:
    // 0x3050fc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3050fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_305100:
    // 0x305100: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x305100u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_305104:
    // 0x305104: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x305104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_305108:
    // 0x305108: 0x60f809  jalr        $v1
label_30510c:
    if (ctx->pc == 0x30510Cu) {
        ctx->pc = 0x30510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305108u;
        // 0x30510c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305110u;
        goto label_305110;
    }
    ctx->pc = 0x305108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x305110u);
        ctx->pc = 0x30510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305108u;
        // 0x30510c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305108u, 0x305110u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x305110u;
label_305110:
    // 0x305110: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x305110u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_305114:
    // 0x305114: 0x8e423128  lw          $v0, 0x3128($s2)
    ctx->pc = 0x305114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
label_305118:
    // 0x305118: 0x8c431164  lw          $v1, 0x1164($v0)
    ctx->pc = 0x305118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4452)));
label_30511c:
    // 0x30511c: 0x14710009  bne         $v1, $s1, . + 4 + (0x9 << 2)
label_305120:
    if (ctx->pc == 0x305120u) {
        ctx->pc = 0x305120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30511Cu;
        // 0x305120: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305124u;
        goto label_305124;
    }
    ctx->pc = 0x30511Cu;
    {
        const bool branch_taken_0x30511c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x305120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30511Cu;
        // 0x305120: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30511c) {
            ctx->pc = 0x305144u;
            goto label_305144;
        }
    }
    ctx->pc = 0x305124u;
label_305124:
    // 0x305124: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x305124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_305128:
    // 0x305128: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x305128u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30512c:
    // 0x30512c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30512cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_305130:
    // 0x305130: 0x60f809  jalr        $v1
label_305134:
    if (ctx->pc == 0x305134u) {
        ctx->pc = 0x305134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305130u;
        // 0x305134: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305138u;
        goto label_305138;
    }
    ctx->pc = 0x305130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x305138u);
        ctx->pc = 0x305134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305130u;
        // 0x305134: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305130u, 0x305138u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x305138u;
label_305138:
    // 0x305138: 0x8e423128  lw          $v0, 0x3128($s2)
    ctx->pc = 0x305138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
label_30513c:
    // 0x30513c: 0xac401164  sw          $zero, 0x1164($v0)
    ctx->pc = 0x30513cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4452), GPR_U32(ctx, 0));
label_305140:
    // 0x305140: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x305140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_305144:
    // 0x305144: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x305144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_305148:
    // 0x305148: 0x24422cc8  addiu       $v0, $v0, 0x2CC8
    ctx->pc = 0x305148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
label_30514c:
    // 0x30514c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_305150:
    if (ctx->pc == 0x305150u) {
        ctx->pc = 0x305150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30514Cu;
        // 0x305150: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305154u;
        goto label_305154;
    }
    ctx->pc = 0x30514Cu;
    {
        const bool branch_taken_0x30514c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x305150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30514Cu;
        // 0x305150: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30514c) {
            ctx->pc = 0x30515Cu;
            goto label_30515c;
        }
    }
    ctx->pc = 0x305154u;
label_305154:
    // 0x305154: 0xc0c456a  jal         func_3115A8
label_305158:
    if (ctx->pc == 0x305158u) {
        ctx->pc = 0x305158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305154u;
        // 0x305158: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30515Cu;
        goto label_30515c;
    }
    ctx->pc = 0x305154u;
    SET_GPR_U32(ctx, 31, 0x30515Cu);
    ctx->pc = 0x305158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x305154u;
    // 0x305158: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3115A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3115A8u, 0x305154u, 0x30515Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30515Cu;
label_30515c:
    // 0x30515c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x30515cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_305160:
    // 0x305160: 0xc0c116e  jal         func_3045B8
label_305164:
    if (ctx->pc == 0x305164u) {
        ctx->pc = 0x305164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305160u;
        // 0x305164: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305168u;
        goto label_305168;
    }
    ctx->pc = 0x305160u;
    SET_GPR_U32(ctx, 31, 0x305168u);
    ctx->pc = 0x305164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x305160u;
    // 0x305164: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3045B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3045B8u, 0x305160u, 0x305168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305168u;
label_305168:
    // 0x305168: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x305168u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_30516c:
    // 0x30516c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x30516cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_305170:
    // 0x305170: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x305170u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_305174:
    // 0x305174: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x305174u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_305178:
    // 0x305178: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x305178u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30517c:
    // 0x30517c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x30517cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_305180:
    // 0x305180: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x305180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_305184:
    // 0x305184: 0x3e00008  jr          $ra
label_305188:
    if (ctx->pc == 0x305188u) {
        ctx->pc = 0x305188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305184u;
        // 0x305188: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30518Cu;
        goto label_30518c;
    }
    ctx->pc = 0x305184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x305188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305184u;
        // 0x305188: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30518Cu;
label_30518c:
    // 0x30518c: 0x0  nop
    ctx->pc = 0x30518cu;
    // NOP
}
