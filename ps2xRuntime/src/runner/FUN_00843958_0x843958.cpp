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

// Function: FUN_00843958
// Address: 0x843958 - 0x843a00
void FUN_00843958_0x843958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00843958_0x843958");
#endif

    switch (ctx->pc) {
        case 0x843988u: goto label_843988;
        case 0x843994u: goto label_843994;
        case 0x84399cu: goto label_84399c;
        case 0x8439ccu: goto label_8439cc;
        default: break;
    }

    ctx->pc = 0x843958u;

    // 0x843958: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x843958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x84395c: 0x8f825b90  lw          $v0, 0x5B90($gp)
    ctx->pc = 0x84395cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23440)));
    // 0x843960: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x843960u;
    {
        const bool branch_taken_0x843960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x843964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843960u;
        // 0x843964: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843960) {
            ctx->pc = 0x8439C0u;
            goto label_8439c0;
        }
    }
    ctx->pc = 0x843968u;
    // 0x843968: 0x8f825b78  lw          $v0, 0x5B78($gp)
    ctx->pc = 0x843968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23416)));
    // 0x84396c: 0x90430018  lbu         $v1, 0x18($v0)
    ctx->pc = 0x84396cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x843970: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x843970u;
    {
        const bool branch_taken_0x843970 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x843974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843970u;
        // 0x843974: 0x87825b48  lh          $v0, 0x5B48($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843970) {
            ctx->pc = 0x8439C0u;
            goto label_8439c0;
        }
    }
    ctx->pc = 0x843978u;
    // 0x843978: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x843978u;
    {
        const bool branch_taken_0x843978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x84397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843978u;
        // 0x84397c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843978) {
            ctx->pc = 0x8439C4u;
            goto label_8439c4;
        }
    }
    ctx->pc = 0x843980u;
    // 0x843980: 0xc211a72  jal         func_8469C8
    ctx->pc = 0x843980u;
    SET_GPR_U32(ctx, 31, 0x843988u);
    ctx->pc = 0x843984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843980u;
    // 0x843984: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8469C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8469C8u, 0x843980u, 0x843988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843988u;
label_843988:
    // 0x843988: 0x8f855ba0  lw          $a1, 0x5BA0($gp)
    ctx->pc = 0x843988u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23456)));
    // 0x84398c: 0xc211a72  jal         func_8469C8
    ctx->pc = 0x84398Cu;
    SET_GPR_U32(ctx, 31, 0x843994u);
    ctx->pc = 0x843990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84398Cu;
    // 0x843990: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8469C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8469C8u, 0x84398Cu, 0x843994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843994u;
label_843994:
    // 0x843994: 0xc211ac2  jal         func_846B08
    ctx->pc = 0x843994u;
    SET_GPR_U32(ctx, 31, 0x84399Cu);
    ctx->pc = 0x846B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846B08u, 0x843994u, 0x84399Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84399Cu;
label_84399c:
    // 0x84399c: 0x8f855b7c  lw          $a1, 0x5B7C($gp)
    ctx->pc = 0x84399cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23420)));
    // 0x8439a0: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x8439a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x8439a4: 0x8f845b98  lw          $a0, 0x5B98($gp)
    ctx->pc = 0x8439a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23448)));
    // 0x8439a8: 0x24633a00  addiu       $v1, $v1, 0x3A00
    ctx->pc = 0x8439a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14848));
    // 0x8439ac: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x8439acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x8439b0: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x8439b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8439b4: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x8439b4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    // 0x8439b8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x8439B8u;
    {
        const bool branch_taken_0x8439b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8439BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8439B8u;
        // 0x8439bc: 0xaf835b28  sw          $v1, 0x5B28($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23336), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8439b8) {
            ctx->pc = 0x8439F0u;
            goto label_8439f0;
        }
    }
    ctx->pc = 0x8439C0u;
label_8439c0:
    // 0x8439c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8439c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8439c4:
    // 0x8439c4: 0xc211a72  jal         func_8469C8
    ctx->pc = 0x8439C4u;
    SET_GPR_U32(ctx, 31, 0x8439CCu);
    ctx->pc = 0x8439C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8439C4u;
    // 0x8439c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8469C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8469C8u, 0x8439C4u, 0x8439CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8439CCu;
label_8439cc:
    // 0x8439cc: 0x8f855b7c  lw          $a1, 0x5B7C($gp)
    ctx->pc = 0x8439ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23420)));
    // 0x8439d0: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x8439d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x8439d4: 0x8f845b98  lw          $a0, 0x5B98($gp)
    ctx->pc = 0x8439d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23448)));
    // 0x8439d8: 0x24633a58  addiu       $v1, $v1, 0x3A58
    ctx->pc = 0x8439d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14936));
    // 0x8439dc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x8439dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x8439e0: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x8439e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8439e4: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x8439e4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    // 0x8439e8: 0xaf835b28  sw          $v1, 0x5B28($gp)
    ctx->pc = 0x8439e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23336), GPR_U32(ctx, 3));
    // 0x8439ec: 0xa7805b60  sh          $zero, 0x5B60($gp)
    ctx->pc = 0x8439ecu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23392), (uint16_t)GPR_U32(ctx, 0));
label_8439f0:
    // 0x8439f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8439f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8439f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8439f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8439f8: 0x3e00008  jr          $ra
    ctx->pc = 0x8439F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8439FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8439F8u;
        // 0x8439fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8439F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x843A00u;
}
