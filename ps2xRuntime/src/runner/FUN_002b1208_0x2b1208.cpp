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

// Function: FUN_002b1208
// Address: 0x2b1208 - 0x2b12a8
void FUN_002b1208_0x2b1208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b1208_0x2b1208");
#endif

    switch (ctx->pc) {
        case 0x2b125cu: goto label_2b125c;
        case 0x2b1278u: goto label_2b1278;
        default: break;
    }

    ctx->pc = 0x2b1208u;

    // 0x2b1208: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b1208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b120c: 0x8f820228  lw          $v0, 0x228($gp)
    ctx->pc = 0x2b120cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 552)));
    // 0x2b1210: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2b1210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2b1214: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2b1214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2b1218: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2b1218u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b121c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b121cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b1220: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2B1220u;
    {
        const bool branch_taken_0x2b1220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1220u;
        // 0x2b1224: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1220) {
            ctx->pc = 0x2B1294u;
            goto label_2b1294;
        }
    }
    ctx->pc = 0x2B1228u;
    // 0x2b1228: 0x97820228  lhu         $v0, 0x228($gp)
    ctx->pc = 0x2b1228u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 552)));
    // 0x2b122c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2b122cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2b1230: 0x24c662c8  addiu       $a2, $a2, 0x62C8
    ctx->pc = 0x2b1230u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25288));
    // 0x2b1234: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b1234u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b1238: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2b1238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2b123c: 0x24a51620  addiu       $a1, $a1, 0x1620
    ctx->pc = 0x2b123cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5664));
    // 0x2b1240: 0xa4c20004  sh          $v0, 0x4($a2)
    ctx->pc = 0x2b1240u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x8862CCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8862CCu, _value); } while (0);
    // 0x2b1244: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b1244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1248: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x2b1248u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x2b124c: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x2b124cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2b1250: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x2b1250u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1254: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B1254u;
    SET_GPR_U32(ctx, 31, 0x2B125Cu);
    ctx->pc = 0x2B1258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1254u;
    // 0x2b1258: 0x37aa0004  ori         $t2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B1254u, 0x2B125Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B125Cu;
label_2b125c:
    // 0x2b125c: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x2B125Cu;
    {
        const bool branch_taken_0x2b125c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b125c) {
            ctx->pc = 0x2B1260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B125Cu;
            // 0x2b1260: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B1298u;
            goto label_2b1298;
        }
    }
    ctx->pc = 0x2B1264u;
    // 0x2b1264: 0x5220000c  beql        $s1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2B1264u;
    {
        const bool branch_taken_0x2b1264 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b1264) {
            ctx->pc = 0x2B1268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B1264u;
            // 0x2b1268: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B1298u;
            goto label_2b1298;
        }
    }
    ctx->pc = 0x2B126Cu;
    // 0x2b126c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b126cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1270: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2b1270u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1274: 0x0  nop
    ctx->pc = 0x2b1274u;
    // NOP
label_2b1278:
    // 0x2b1278: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2b1278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b127c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2b127cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2b1280: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x2b1280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2b1284: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x2b1284u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x2b1288: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2b1288u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x2b128c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B128Cu;
    {
        const bool branch_taken_0x2b128c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B128Cu;
        // 0x2b1290: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b128c) {
            ctx->pc = 0x2B1278u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b1278;
        }
    }
    ctx->pc = 0x2B1294u;
label_2b1294:
    // 0x2b1294: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2b1294u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2b1298:
    // 0x2b1298: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2b1298u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b129c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b129cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b12a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B12A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B12A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B12A0u;
        // 0x2b12a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B12A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B12A8u;
}
