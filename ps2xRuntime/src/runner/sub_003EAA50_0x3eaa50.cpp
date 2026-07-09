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

// Function: sub_003EAA50
// Address: 0x3eaa50 - 0x3eacb0
void sub_003EAA50_0x3eaa50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EAA50_0x3eaa50");
#endif

    switch (ctx->pc) {
        case 0x3eaa8cu: goto label_3eaa8c;
        case 0x3eaa9cu: goto label_3eaa9c;
        case 0x3eaaacu: goto label_3eaaac;
        case 0x3eaad8u: goto label_3eaad8;
        case 0x3eaae4u: goto label_3eaae4;
        case 0x3eaaf4u: goto label_3eaaf4;
        case 0x3eab10u: goto label_3eab10;
        case 0x3eab1cu: goto label_3eab1c;
        case 0x3eab30u: goto label_3eab30;
        case 0x3eab3cu: goto label_3eab3c;
        case 0x3eab48u: goto label_3eab48;
        case 0x3eab74u: goto label_3eab74;
        case 0x3eab8cu: goto label_3eab8c;
        case 0x3eaba8u: goto label_3eaba8;
        case 0x3eabbcu: goto label_3eabbc;
        case 0x3eabe0u: goto label_3eabe0;
        case 0x3eabfcu: goto label_3eabfc;
        case 0x3eac10u: goto label_3eac10;
        case 0x3eac1cu: goto label_3eac1c;
        case 0x3eac3cu: goto label_3eac3c;
        case 0x3eac5cu: goto label_3eac5c;
        case 0x3eac80u: goto label_3eac80;
        default: break;
    }

    ctx->pc = 0x3eaa50u;

    // 0x3eaa50: 0x27bdfa80  addiu       $sp, $sp, -0x580
    ctx->pc = 0x3eaa50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965888));
    // 0x3eaa54: 0x7fb10560  sq          $s1, 0x560($sp)
    ctx->pc = 0x3eaa54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1376), GPR_VEC(ctx, 17));
    // 0x3eaa58: 0x7fb30540  sq          $s3, 0x540($sp)
    ctx->pc = 0x3eaa58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1344), GPR_VEC(ctx, 19));
    // 0x3eaa5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3eaa5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eaa60: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3eaa60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eaa64: 0x7fb40530  sq          $s4, 0x530($sp)
    ctx->pc = 0x3eaa64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1328), GPR_VEC(ctx, 20));
    // 0x3eaa68: 0x7fb50520  sq          $s5, 0x520($sp)
    ctx->pc = 0x3eaa68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1312), GPR_VEC(ctx, 21));
    // 0x3eaa6c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3eaa6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eaa70: 0x7fb60510  sq          $s6, 0x510($sp)
    ctx->pc = 0x3eaa70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1296), GPR_VEC(ctx, 22));
    // 0x3eaa74: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x3eaa74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eaa78: 0x7fb00570  sq          $s0, 0x570($sp)
    ctx->pc = 0x3eaa78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1392), GPR_VEC(ctx, 16));
    // 0x3eaa7c: 0x7fb20550  sq          $s2, 0x550($sp)
    ctx->pc = 0x3eaa7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1360), GPR_VEC(ctx, 18));
    // 0x3eaa80: 0xffbf0500  sd          $ra, 0x500($sp)
    ctx->pc = 0x3eaa80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1280), GPR_U64(ctx, 31));
    // 0x3eaa84: 0xc0fa7a4  jal         func_3E9E90
    ctx->pc = 0x3EAA84u;
    SET_GPR_U32(ctx, 31, 0x3EAA8Cu);
    ctx->pc = 0x3EAA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAA84u;
    // 0x3eaa88: 0x100b02d  daddu       $s6, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x3EAA84u, 0x3EAA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAA8Cu;
label_3eaa8c:
    // 0x3eaa8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3EAA8Cu;
    {
        const bool branch_taken_0x3eaa8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3eaa8c) {
            ctx->pc = 0x3EAAA4u;
            goto label_3eaaa4;
        }
    }
    ctx->pc = 0x3EAA94u;
    // 0x3eaa94: 0xc0fa642  jal         func_3E9908
    ctx->pc = 0x3EAA94u;
    SET_GPR_U32(ctx, 31, 0x3EAA9Cu);
    ctx->pc = 0x3EAA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAA94u;
    // 0x3eaa98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9908u, 0x3EAA94u, 0x3EAA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAA9Cu;
label_3eaa9c:
    // 0x3eaa9c: 0x14400079  bnez        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x3EAA9Cu;
    {
        const bool branch_taken_0x3eaa9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EAAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAA9Cu;
        // 0x3eaaa0: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eaa9c) {
            ctx->pc = 0x3EAC84u;
            goto label_3eac84;
        }
    }
    ctx->pc = 0x3EAAA4u;
label_3eaaa4:
    // 0x3eaaa4: 0xc0fa49a  jal         func_3E9268
    ctx->pc = 0x3EAAA4u;
    SET_GPR_U32(ctx, 31, 0x3EAAACu);
    ctx->pc = 0x3EAAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAAA4u;
    // 0x3eaaa8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9268u, 0x3EAAA4u, 0x3EAAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAAACu;
label_3eaaac:
    // 0x3eaaac: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3eaaacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3eaab0: 0x14430074  bne         $v0, $v1, . + 4 + (0x74 << 2)
    ctx->pc = 0x3EAAB0u;
    {
        const bool branch_taken_0x3eaab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3EAAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAAB0u;
        // 0x3eaab4: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eaab0) {
            ctx->pc = 0x3EAC84u;
            goto label_3eac84;
        }
    }
    ctx->pc = 0x3EAAB8u;
    // 0x3eaab8: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3eaab8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3eaabc: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3eaabcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3eaac0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3eaac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eaac4: 0x240503bc  addiu       $a1, $zero, 0x3BC
    ctx->pc = 0x3eaac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 956));
    // 0x3eaac8: 0x24c61488  addiu       $a2, $a2, 0x1488
    ctx->pc = 0x3eaac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5256));
    // 0x3eaacc: 0x24e71490  addiu       $a3, $a3, 0x1490
    ctx->pc = 0x3eaaccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5264));
    // 0x3eaad0: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3EAAD0u;
    SET_GPR_U32(ctx, 31, 0x3EAAD8u);
    ctx->pc = 0x3EAAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAAD0u;
    // 0x3eaad4: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3EAAD0u, 0x3EAAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAAD8u;
label_3eaad8:
    // 0x3eaad8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3eaad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eaadc: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x3EAADCu;
    SET_GPR_U32(ctx, 31, 0x3EAAE4u);
    ctx->pc = 0x3EAAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAADCu;
    // 0x3eaae0: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x3EAADCu, 0x3EAAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAAE4u;
label_3eaae4:
    // 0x3eaae4: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x3EAAE4u;
    {
        const bool branch_taken_0x3eaae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EAAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAAE4u;
        // 0x3eaae8: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eaae4) {
            ctx->pc = 0x3EAB94u;
            goto label_3eab94;
        }
    }
    ctx->pc = 0x3EAAECu;
    // 0x3eaaec: 0xc101404  jal         func_405010
    ctx->pc = 0x3EAAECu;
    SET_GPR_U32(ctx, 31, 0x3EAAF4u);
    ctx->pc = 0x3EAAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAAECu;
    // 0x3eaaf0: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405010u, 0x3EAAECu, 0x3EAAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAAF4u;
label_3eaaf4:
    // 0x3eaaf4: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x3eaaf4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3eaaf8: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x3eaaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x3eaafc: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3EAAFCu;
    {
        const bool branch_taken_0x3eaafc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EAB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAAFCu;
        // 0x3eab00: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eaafc) {
            ctx->pc = 0x3EAB24u;
            goto label_3eab24;
        }
    }
    ctx->pc = 0x3EAB04u;
    // 0x3eab04: 0x27b00490  addiu       $s0, $sp, 0x490
    ctx->pc = 0x3eab04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1168));
    // 0x3eab08: 0xc101404  jal         func_405010
    ctx->pc = 0x3EAB08u;
    SET_GPR_U32(ctx, 31, 0x3EAB10u);
    ctx->pc = 0x3EAB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAB08u;
    // 0x3eab0c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405010u, 0x3EAB08u, 0x3EAB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAB10u;
label_3eab10:
    // 0x3eab10: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x3eab10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3eab14: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x3EAB14u;
    SET_GPR_U32(ctx, 31, 0x3EAB1Cu);
    ctx->pc = 0x3EAB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAB14u;
    // 0x3eab18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x3EAB14u, 0x3EAB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAB1Cu;
label_3eab1c:
    // 0x3eab1c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3EAB1Cu;
    {
        const bool branch_taken_0x3eab1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EAB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAB1Cu;
        // 0x3eab20: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eab1c) {
            ctx->pc = 0x3EAB40u;
            goto label_3eab40;
        }
    }
    ctx->pc = 0x3EAB24u;
label_3eab24:
    // 0x3eab24: 0x27b00490  addiu       $s0, $sp, 0x490
    ctx->pc = 0x3eab24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1168));
    // 0x3eab28: 0xc101404  jal         func_405010
    ctx->pc = 0x3EAB28u;
    SET_GPR_U32(ctx, 31, 0x3EAB30u);
    ctx->pc = 0x3EAB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAB28u;
    // 0x3eab2c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405010u, 0x3EAB28u, 0x3EAB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAB30u;
label_3eab30:
    // 0x3eab30: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3eab30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eab34: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x3EAB34u;
    SET_GPR_U32(ctx, 31, 0x3EAB3Cu);
    ctx->pc = 0x3EAB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAB34u;
    // 0x3eab38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x3EAB34u, 0x3EAB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAB3Cu;
label_3eab3c:
    // 0x3eab3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3eab3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eab40:
    // 0x3eab40: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x3EAB40u;
    SET_GPR_U32(ctx, 31, 0x3EAB48u);
    ctx->pc = 0x3EAB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAB40u;
    // 0x3eab44: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x3EAB40u, 0x3EAB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAB48u;
label_3eab48:
    // 0x3eab48: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3EAB48u;
    {
        const bool branch_taken_0x3eab48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3eab48) {
            ctx->pc = 0x3EAB4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EAB48u;
            // 0x3eab4c: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EAB50u;
            goto label_3eab50;
        }
    }
    ctx->pc = 0x3EAB50u;
label_3eab50:
    // 0x3eab50: 0x27b003c0  addiu       $s0, $sp, 0x3C0
    ctx->pc = 0x3eab50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 960));
    // 0x3eab54: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3eab54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3eab58: 0x24c61498  addiu       $a2, $a2, 0x1498
    ctx->pc = 0x3eab58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5272));
    // 0x3eab5c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3eab5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eab60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3eab60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eab64: 0x240500c9  addiu       $a1, $zero, 0xC9
    ctx->pc = 0x3eab64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 201));
    // 0x3eab68: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3eab68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eab6c: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3EAB6Cu;
    SET_GPR_U32(ctx, 31, 0x3EAB74u);
    ctx->pc = 0x3EAB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAB6Cu;
    // 0x3eab70: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3EAB6Cu, 0x3EAB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAB74u;
label_3eab74:
    // 0x3eab74: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3eab74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3eab78: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3eab78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eab7c: 0x24c613d0  addiu       $a2, $a2, 0x13D0
    ctx->pc = 0x3eab7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5072));
    // 0x3eab80: 0x240503bc  addiu       $a1, $zero, 0x3BC
    ctx->pc = 0x3eab80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 956));
    // 0x3eab84: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3EAB84u;
    SET_GPR_U32(ctx, 31, 0x3EAB8Cu);
    ctx->pc = 0x3EAB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAB84u;
    // 0x3eab88: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3EAB84u, 0x3EAB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAB8Cu;
label_3eab8c:
    // 0x3eab8c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3EAB8Cu;
    {
        const bool branch_taken_0x3eab8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EAB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAB8Cu;
        // 0x3eab90: 0x8e2600b0  lw          $a2, 0xB0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eab8c) {
            ctx->pc = 0x3EABB0u;
            goto label_3eabb0;
        }
    }
    ctx->pc = 0x3EAB94u;
label_3eab94:
    // 0x3eab94: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3eab94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eab98: 0x24c613d0  addiu       $a2, $a2, 0x13D0
    ctx->pc = 0x3eab98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5072));
    // 0x3eab9c: 0x240503bc  addiu       $a1, $zero, 0x3BC
    ctx->pc = 0x3eab9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 956));
    // 0x3eaba0: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3EABA0u;
    SET_GPR_U32(ctx, 31, 0x3EABA8u);
    ctx->pc = 0x3EABA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EABA0u;
    // 0x3eaba4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3EABA0u, 0x3EABA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EABA8u;
label_3eaba8:
    // 0x3eaba8: 0x27b203c0  addiu       $s2, $sp, 0x3C0
    ctx->pc = 0x3eaba8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 960));
    // 0x3eabac: 0x8e2600b0  lw          $a2, 0xB0($s1)
    ctx->pc = 0x3eabacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
label_3eabb0:
    // 0x3eabb0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3eabb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eabb4: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3EABB4u;
    SET_GPR_U32(ctx, 31, 0x3EABBCu);
    ctx->pc = 0x3EABB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EABB4u;
    // 0x3eabb8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3EABB4u, 0x3EABBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EABBCu;
label_3eabbc:
    // 0x3eabbc: 0x8e2300b0  lw          $v1, 0xB0($s1)
    ctx->pc = 0x3eabbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x3eabc0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3eabc0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3eabc4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3eabc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eabc8: 0x24c61460  addiu       $a2, $a2, 0x1460
    ctx->pc = 0x3eabc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5216));
    // 0x3eabcc: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x3eabccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x3eabd0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3eabd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eabd4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x3eabd4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3eabd8: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3EABD8u;
    SET_GPR_U32(ctx, 31, 0x3EABE0u);
    ctx->pc = 0x3EABDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EABD8u;
    // 0x3eabdc: 0x240503bc  addiu       $a1, $zero, 0x3BC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 956));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3EABD8u, 0x3EABE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EABE0u;
label_3eabe0:
    // 0x3eabe0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3eabe0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3eabe4: 0x3c070003  lui         $a3, 0x3
    ctx->pc = 0x3eabe4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)3 << 16));
    // 0x3eabe8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3eabe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eabec: 0x24c614a0  addiu       $a2, $a2, 0x14A0
    ctx->pc = 0x3eabecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5280));
    // 0x3eabf0: 0x240503bc  addiu       $a1, $zero, 0x3BC
    ctx->pc = 0x3eabf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 956));
    // 0x3eabf4: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3EABF4u;
    SET_GPR_U32(ctx, 31, 0x3EABFCu);
    ctx->pc = 0x3EABF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EABF4u;
    // 0x3eabf8: 0x34e7f480  ori         $a3, $a3, 0xF480 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)62592);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3EABF4u, 0x3EABFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EABFCu;
label_3eabfc:
    // 0x3eabfc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3eabfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eac00: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3eac00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eac04: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x3eac04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eac08: 0xc0f9e4a  jal         func_3E7928
    ctx->pc = 0x3EAC08u;
    SET_GPR_U32(ctx, 31, 0x3EAC10u);
    ctx->pc = 0x3EAC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAC08u;
    // 0x3eac0c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E7928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E7928u, 0x3EAC08u, 0x3EAC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAC10u;
label_3eac10:
    // 0x3eac10: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3eac10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eac14: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x3EAC14u;
    SET_GPR_U32(ctx, 31, 0x3EAC1Cu);
    ctx->pc = 0x3EAC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAC14u;
    // 0x3eac18: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x3EAC14u, 0x3EAC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAC1Cu;
label_3eac1c:
    // 0x3eac1c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3EAC1Cu;
    {
        const bool branch_taken_0x3eac1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EAC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAC1Cu;
        // 0x3eac20: 0x3c06003e  lui         $a2, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eac1c) {
            ctx->pc = 0x3EAC44u;
            goto label_3eac44;
        }
    }
    ctx->pc = 0x3EAC24u;
    // 0x3eac24: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3eac24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3eac28: 0x8e2800b8  lw          $t0, 0xB8($s1)
    ctx->pc = 0x3eac28u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 184)));
    // 0x3eac2c: 0x24c67610  addiu       $a2, $a2, 0x7610
    ctx->pc = 0x3eac2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30224));
    // 0x3eac30: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3eac30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eac34: 0xc1018b4  jal         func_4062D0
    ctx->pc = 0x3EAC34u;
    SET_GPR_U32(ctx, 31, 0x3EAC3Cu);
    ctx->pc = 0x3EAC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAC34u;
    // 0x3eac38: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4062D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4062D0u, 0x3EAC34u, 0x3EAC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAC3Cu;
label_3eac3c:
    // 0x3eac3c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3EAC3Cu;
    {
        const bool branch_taken_0x3eac3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EAC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAC3Cu;
        // 0x3eac40: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eac3c) {
            ctx->pc = 0x3EAC60u;
            goto label_3eac60;
        }
    }
    ctx->pc = 0x3EAC44u;
label_3eac44:
    // 0x3eac44: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3eac44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3eac48: 0x8e2800b8  lw          $t0, 0xB8($s1)
    ctx->pc = 0x3eac48u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 184)));
    // 0x3eac4c: 0x24c67610  addiu       $a2, $a2, 0x7610
    ctx->pc = 0x3eac4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30224));
    // 0x3eac50: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3eac50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eac54: 0xc1018c4  jal         func_406310
    ctx->pc = 0x3EAC54u;
    SET_GPR_U32(ctx, 31, 0x3EAC5Cu);
    ctx->pc = 0x3EAC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAC54u;
    // 0x3eac58: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x406310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x406310u, 0x3EAC54u, 0x3EAC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAC5Cu;
label_3eac5c:
    // 0x3eac5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3eac5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eac60:
    // 0x3eac60: 0x12a00002  beqz        $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x3EAC60u;
    {
        const bool branch_taken_0x3eac60 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EAC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAC60u;
        // 0x3eac64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eac60) {
            ctx->pc = 0x3EAC6Cu;
            goto label_3eac6c;
        }
    }
    ctx->pc = 0x3EAC68u;
    // 0x3eac68: 0xae2200c4  sw          $v0, 0xC4($s1)
    ctx->pc = 0x3eac68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 2));
label_3eac6c:
    // 0x3eac6c: 0x8e2200c4  lw          $v0, 0xC4($s1)
    ctx->pc = 0x3eac6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
    // 0x3eac70: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EAC70u;
    {
        const bool branch_taken_0x3eac70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EAC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAC70u;
        // 0x3eac74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eac70) {
            ctx->pc = 0x3EAC80u;
            goto label_3eac80;
        }
    }
    ctx->pc = 0x3EAC78u;
    // 0x3eac78: 0xc0f9aac  jal         func_3E6AB0
    ctx->pc = 0x3EAC78u;
    SET_GPR_U32(ctx, 31, 0x3EAC80u);
    ctx->pc = 0x3EAC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAC78u;
    // 0x3eac7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6AB0u, 0x3EAC78u, 0x3EAC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAC80u;
label_3eac80:
    // 0x3eac80: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3eac80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3eac84:
    // 0x3eac84: 0x7bb00570  lq          $s0, 0x570($sp)
    ctx->pc = 0x3eac84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1392)));
    // 0x3eac88: 0x7bb10560  lq          $s1, 0x560($sp)
    ctx->pc = 0x3eac88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1376)));
    // 0x3eac8c: 0x7bb20550  lq          $s2, 0x550($sp)
    ctx->pc = 0x3eac8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1360)));
    // 0x3eac90: 0x7bb30540  lq          $s3, 0x540($sp)
    ctx->pc = 0x3eac90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1344)));
    // 0x3eac94: 0x7bb40530  lq          $s4, 0x530($sp)
    ctx->pc = 0x3eac94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1328)));
    // 0x3eac98: 0x7bb50520  lq          $s5, 0x520($sp)
    ctx->pc = 0x3eac98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1312)));
    // 0x3eac9c: 0x7bb60510  lq          $s6, 0x510($sp)
    ctx->pc = 0x3eac9cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1296)));
    // 0x3eaca0: 0xdfbf0500  ld          $ra, 0x500($sp)
    ctx->pc = 0x3eaca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1280)));
    // 0x3eaca4: 0x3e00008  jr          $ra
    ctx->pc = 0x3EACA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EACA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EACA4u;
        // 0x3eaca8: 0x27bd0580  addiu       $sp, $sp, 0x580 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1408));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EACA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EACACu;
    // 0x3eacac: 0x0  nop
    ctx->pc = 0x3eacacu;
    // NOP
}
